/*
 * XREFs of ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z
 *     IsEqualGUID
 */

__int64 __fastcall CExplorerBrowser::QueryObject(
        CExplorerBrowser *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v5; // r8
  void **v6; // r9
  _QWORD *v7; // r10
  _QWORD *v8; // r10
  _QWORD *v9; // r10
  _QWORD *v10; // r10
  unsigned int v11; // r11d
  char *v12; // rcx

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &SID_STopLevelBrowser)
    || IsEqualGUID(v7, &SID_SCommDlgBrowser)
    || IsEqualGUID(v8, &IID_IShellBrowser)
    || IsEqualGUID(v9, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f) )
  {
    v12 = (char *)this - 56;
    return (unsigned int)QISearch(v12, &stru_1806DFC70, v5, v6);
  }
  if ( IsEqualGUID(v10, &SID_SInPlaceBrowser)
    && (int)CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 56), 0) >= 0 )
  {
    return (unsigned int)QISearch(v12, &stru_1806DFC70, v5, v6);
  }
  return v11;
}
