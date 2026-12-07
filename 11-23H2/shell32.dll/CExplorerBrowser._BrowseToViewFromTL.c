/*
 * XREFs of ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??$SafeRelease@UIOleObject@@@@YAXPEAPEAUIOleObject@@@Z
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExplorerBrowser::_BrowseToViewFromTL(CExplorerBrowser *this, IStream *pstm, struct IBindCtx *a3)
{
  int PersistedFrame; // ebx
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+38h] [rbp-60h] BYREF
  ULONG v10; // [rsp+40h] [rbp-58h] BYREF
  IID rclsid; // [rsp+48h] [rbp-50h] BYREF
  int v12; // [rsp+58h] [rbp-40h]

  PersistedFrame = _GetPersistedFrame(pstm, &v10, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( PersistedFrame >= 0 )
  {
    if ( v12 )
    {
      SafeRelease<IOleObject>((__int64 *)this + 64);
      PersistedFrame = CoCreateInstance(
                         &rclsid,
                         0LL,
                         5u,
                         &GUID_00000112_0000_0000_c000_000000000046,
                         (LPVOID *)this + 64);
      if ( PersistedFrame < 0 )
      {
        goto LABEL_10;
      }
      PersistedFrame = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 64) + 176LL))(
                         *((_QWORD *)this + 64),
                         1LL,
                         &v9);
      if ( PersistedFrame < 0 )
      {
        goto LABEL_10;
      }
      if ( (v9 & 0x20000) == 0 )
      {
        PersistedFrame = -2147467263;
        goto LABEL_10;
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->AddRef)(pstm);
      if ( a3 )
      {
        ((void (__fastcall *)(struct IBindCtx *))a3->lpVtbl->AddRef)(a3);
      }
      *((_QWORD *)this + 65) = pstm;
      *((_QWORD *)this + 66) = a3;
    }
    PersistedFrame = CExplorerBrowser::_BrowseToView(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
LABEL_10:
    CoTaskMemFree(pv);
  }
  return (unsigned int)PersistedFrame;
}
