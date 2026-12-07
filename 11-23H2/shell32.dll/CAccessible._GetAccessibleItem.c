/*
 * XREFs of ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z
 * Callers:
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
 * Callees:
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?Release@CAccessible@@UEAAKXZ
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
  {
    v8 = CAccessible::CAccessible(v7, this[12], a2);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    if ( (int)CAccessible::InitAcc(v8) >= 0 )
    {
      v6 = QISearch(v8, &stru_1806E37A0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a3);
    }
    CAccessible::Release(v8);
  }
  return v6;
}
