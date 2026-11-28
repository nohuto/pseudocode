/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x180029AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  int v2; // eax
  int v3; // ebx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v3 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v2 >= 0);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v3 = CMarshaledInterface::_Unmarshal(
             (CFrameTask *)((char *)this + 80),
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v5,
             1);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 32LL))(v5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v3;
}
