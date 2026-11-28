/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18035CF44
 * Callers:
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x18035C760 (-Execute@DevicesFlowExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  const struct _GUID *v7; // rcx
  const struct _GUID *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  *a4 = 0LL;
  v5 = *((_QWORD *)this + 15);
  v6 = -2147024809;
  if ( v5 )
  {
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID **))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v9);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v9->Data1)(
             v9,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             a4);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v7->Data1 + 16LL))(v7);
    }
  }
  return (unsigned int)v6;
}
