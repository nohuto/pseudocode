/*
 * XREFs of ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802D79FC
 * Callers:
 *     ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802DAEE0 (-OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPR.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAJPEBUtagPROPVARIANT@@PEAH@Z @ 0x18019EAC4 (-AppendItem@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAJPEBUtagPROPVARIANT@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18019EBDC (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CBaseCategorizer::AddUnspecifiedValue(CBaseCategorizer *this, const struct tagPROPVARIANT *a2)
{
  HDSA *v3; // rdi
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  const PROPVARIANT *ItemPtr; // rax
  int appended; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-28h] BYREF

  v3 = (HDSA *)((char *)this + 120);
  for ( i = 0; ; ++i )
  {
    v5 = *v3;
    if ( *v3 )
    {
      v6 = *(_DWORD *)v5;
    }
    else
    {
      v6 = 0;
      v5 = 0LL;
    }
    if ( i >= v6 )
      break;
    ItemPtr = (const PROPVARIANT *)DSA_GetItemPtr(v5, i);
    if ( !PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 0) )
      return 0;
  }
  appended = -2147024882;
  if ( *v3 || CDSA_Base<GROUP_ITEM_ENTRY>::Create(v3, 8) )
  {
    memset(&pvarDest, 0, sizeof(pvarDest));
    appended = PropVariantCopy(&pvarDest, a2);
    if ( appended >= 0 )
    {
      appended = CDSA_Base<tagPROPVARIANT>::AppendItem(v3, &pvarDest);
      if ( appended >= 0 )
        memset(&pvarDest, 0, sizeof(pvarDest));
      PropVariantClear(&pvarDest);
    }
  }
  return (unsigned int)appended;
}
