/*
 * XREFs of ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805CA6E4
 * Callers:
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805CAA30 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x1805CB200 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1805CB890 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@H@Z @ 0x1805C9BE4 (--0CAccessible@@QEAA@PEAUIMenuBand@@H@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x1805C9FD8 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805CA540 (-Release@CAccessible@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccessible::_GetAccessibleItem(struct IMenuBand **this, int a2, struct IDispatch **a3)
{
  unsigned int v6; // edi
  CAccessible *v7; // rax
  CAccessible *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CAccessible *)operator new(0x88uLL);
  if ( v7 )
    v8 = CAccessible::CAccessible(v7, this[12], a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( (int)CAccessible::InitAcc(v8) >= 0 )
      v6 = QISearch(v8, &stru_180630F20, &GUID_00020400_0000_0000_c000_000000000046, (void **)a3);
    CAccessible::Release(v8);
  }
  return v6;
}
