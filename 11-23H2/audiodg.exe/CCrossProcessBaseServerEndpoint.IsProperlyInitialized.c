/*
 * XREFs of ?IsProperlyInitialized@CCrossProcessBaseServerEndpoint@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCStandardEvent@@UICrossProcessEvent@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEvent@@$$QEAPEAX@Z
 *     ?reset@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCrossProcessBaseServerEndpoint::IsProperlyInitialized(CCrossProcessBaseServerEndpoint *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rax
  wil::details *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil::details *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 416);
  if ( *((_QWORD *)this + 52) )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)this + 54);
  if ( !v3 )
  {
    return 0LL;
  }
  _InterlockedExchange64((volatile __int64 *)this + 53, v3);
  v4 = (wil::details *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    v9 = v4;
    wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::reset(v1);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CStandardEvent,ICrossProcessEvent,void *>(v1, &v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        203LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\CPBaseEndpoint.h",
        (const char *)(unsigned int)v5);
      return v6;
    }
    *((_QWORD *)this + 54) = 0LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    213LL,
    (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\CPBaseEndpoint.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
