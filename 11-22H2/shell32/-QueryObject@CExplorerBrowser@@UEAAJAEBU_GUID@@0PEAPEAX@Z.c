/*
 * XREFs of ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801AC4C0
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801AC5D0 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x180332FB0 (-_CanNavigate@CExplorerBrowser@@AEAAJI@Z.c)
 */

__int64 __fastcall CExplorerBrowser::QueryObject(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v5; // r8
  void **v6; // r9
  const GUID *v7; // r10
  const GUID *v8; // r10
  const GUID *v9; // r10
  const GUID *v10; // r10
  unsigned int v11; // r11d
  char *v12; // rcx

  *a4 = 0LL;
  if ( IsEqualGUID(a2, (const GUID *)&SID_STopLevelBrowser)
    || IsEqualGUID(v7, (const GUID *)&SID_SCommDlgBrowser)
    || IsEqualGUID(v8, &IID_IShellBrowser)
    || IsEqualGUID(v9, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f) )
  {
    v12 = (char *)this - 56;
    return (unsigned int)QISearch(v12, &stru_1806DFBB0, v5, v6);
  }
  if ( IsEqualGUID(v10, (const GUID *)&SID_SInPlaceBrowser)
    && (int)CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 56), 0) >= 0 )
  {
    return (unsigned int)QISearch(v12, &stru_1806DFBB0, v5, v6);
  }
  return v11;
}
