/*
 * XREFs of ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDetailCategorizer::OnGetItemCategory(
        CDetailCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // ebx
  HRESULT v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-858h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-850h] BYREF
  WCHAR pwszText[1024]; // [rsp+50h] [rbp-838h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v6 = (*(__int64 (__fastcall **)(struct ICategorizableItem *, char *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         (char *)this + 24,
         &propvar);
  if ( v6 >= 0 )
  {
    v7 = PSFormatForDisplay((const PROPERTYKEY *const)((char *)this + 24), &propvar, PDFF_DEFAULT, pwszText, 0x400u);
    if ( ((int)(v7 + 0x80000000) < 0 || v7 == -2147024774) && pwszText[0] )
    {
      v6 = CDetailCategorizer::_AddCategory(this, (char *)pwszText, &propvar, &v9);
      if ( v6 >= 0 )
      {
        a4->lVal = v9;
      }
    }
    else
    {
      v6 = CBaseCategorizer::AddUnspecifiedValue(this, &propvar);
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v6;
}
