/*
 * XREFs of ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z @ 0x180683120
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1801DFC8E (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1806711E0 (-Release@IBDATA@@QEAAKXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::v_CallCBItem(
        CMenuSFToolbar *this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  const struct _ITEMID_CHILD *v5; // rbx
  struct IBDATA *v8; // rax
  CMenuSFToolbar *v9; // rsi
  const struct _ITEMID_CHILD **v10; // rcx

  v5 = 0LL;
  v8 = 0LL;
  if ( a3 == 50 )
  {
    if ( (*(_DWORD *)(a5 + 24) & 0x10000) != 0 )
    {
      v8 = *(struct IBDATA **)(a5 + 72);
      _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
    }
    v9 = (CMenuSFToolbar *)((char *)this - 376);
  }
  else
  {
    v9 = (CMenuSFToolbar *)((char *)this - 376);
    v8 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  }
  if ( v8 )
  {
    v10 = (const struct _ITEMID_CHILD **)*((_QWORD *)v8 + 3);
    if ( v10 )
      v5 = *v10;
    IBDATA::Release(v8);
  }
  return CMenuSFToolbar::CallCB(v9, v5, a3, a4, a5);
}
