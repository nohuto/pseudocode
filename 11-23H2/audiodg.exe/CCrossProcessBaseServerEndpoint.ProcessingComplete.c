/*
 * XREFs of ?ProcessingComplete@CCrossProcessBaseServerEndpoint@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCStandardEvent@@UICrossProcessEvent@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEvent@@$$QEAPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     McTemplateU0pqp_EventWriteTransfer
 */

void __fastcall CCrossProcessBaseServerEndpoint::ProcessingComplete(CCrossProcessBaseServerEndpoint *this, __int64 a2)
{
  CCrossProcessBaseServerEndpoint *v2; // rbx
  char v3; // al
  int v4; // esi
  __int64 v5; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = this;
  if ( (*((_DWORD *)this + 42) & 0x40000) != 0 )
  {
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)this + 8) + 164LL), 0, 0);
    v4 = v3 & 1;
    if ( (v3 & 1) != 0 )
    {
      v5 = *((_QWORD *)this + 53);
      if ( v5 )
      {
        _InterlockedExchange64((volatile __int64 *)this + 52, v5);
        v8 = (wil::details *)*((_QWORD *)this + 52);
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::reset((__int64 *)this + 51);
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CStandardEvent,ICrossProcessEvent,void *>(
               (_QWORD *)v2 + 51,
               &v8);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            965LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v6);
        }
        *((_QWORD *)v2 + 53) = 0LL;
      }
    }
    this = (CCrossProcessBaseServerEndpoint *)*((_QWORD *)v2 + 52);
    if ( this && ((*((_BYTE *)v2 + 168) & 1) == 0 || v4) )
    {
      SetEvent(this);
    }
  }
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqp_EventWriteTransfer((__int64)this, a2, (__int64)v2 - 8, *((_DWORD *)v2 + 109), *((_QWORD *)v2 + 52));
  }
}
