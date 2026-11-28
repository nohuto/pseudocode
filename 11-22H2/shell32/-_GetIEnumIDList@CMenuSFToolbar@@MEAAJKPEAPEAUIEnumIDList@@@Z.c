/*
 * XREFs of ?_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180681A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetIEnumIDList(CMenuSFToolbar *this, int a2, IUnknown **a3)
{
  int v5; // edi

  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, IUnknown **))(**((_QWORD **)this + 27) + 32LL))(
         *((_QWORD *)this + 27),
         0LL,
         a2 | 0x1000u,
         a3);
  if ( v5 >= 0 )
    IUnknown_SetSite(*a3, (IUnknown *)(((unsigned __int64)this + 384) & -(__int64)(this != 0LL)));
  return (unsigned int)v5;
}
