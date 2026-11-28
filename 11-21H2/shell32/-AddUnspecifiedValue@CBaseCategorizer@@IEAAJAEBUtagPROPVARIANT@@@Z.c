/*
 * XREFs of ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x18028948C
 * Callers:
 *     ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18028C9A0 (-OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPR.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAJPEBUtagPROPVARIANT@@PEAH@Z @ 0x1801F2F64 (-AppendItem@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAJPEBUtagPROPVARIANT@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x1801F34CC (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CBaseCategorizer::AddUnspecifiedValue(CBaseCategorizer *this, const struct tagPROPVARIANT *a2)
{
  HDSA *v2; // rdi
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  const PROPVARIANT *ItemPtr; // rax
  int appended; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HDSA *)((char *)this + 120);
  for ( i = 0; ; ++i )
  {
    v5 = *v2;
    v6 = *v2 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = (const PROPVARIANT *)DSA_GetItemPtr(v5, i);
    if ( !PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 0) )
      return 0;
  }
  appended = -2147024882;
  if ( v5 || CDSA_Base<GROUP_ITEM_ENTRY>::Create(v2, 8) )
  {
    memset(&pvarDest, 0, sizeof(pvarDest));
    appended = PropVariantCopy(&pvarDest, a2);
    if ( appended >= 0 )
    {
      appended = CDSA_Base<tagPROPVARIANT>::AppendItem(v2, &pvarDest);
      if ( appended >= 0 )
        memset(&pvarDest, 0, sizeof(pvarDest));
      PropVariantClear(&pvarDest);
    }
  }
  return (unsigned int)appended;
}
