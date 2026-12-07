/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
char __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  char v4; // bl
  __int128 v6; // [rsp+30h] [rbp-40h] BYREF
  struct IItem *v7; // [rsp+40h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  if ( (int)CListViewHost::_GetItem(this, a2->iItem, &v7) < 0 )
  {
    goto LABEL_9;
  }
  pvar.vt = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         &PKEY_NamespaceCLSID,
         &pvar,
         &v8) < 0 )
  {
    PropVariantClear(&pvar);
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  v4 = 1;
  if ( v8 != 1 || pvar.vt != 72 || (v6 = *(_OWORD *)pvar.hVal.QuadPart, !IsEqualGUID(&v6, &CLSID_DesktopSpotlight)) )
  {
    v4 = 0;
  }
  PropVariantClear(&pvar);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return v4;
}
