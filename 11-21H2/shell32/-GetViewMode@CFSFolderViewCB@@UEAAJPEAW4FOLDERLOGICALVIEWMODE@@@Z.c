/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18003AC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18003AD38 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18005F200 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ViewModeFromSVID @ 0x1802646A0 (ViewModeFromSVID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  int v4; // edi
  const ITEMIDLIST *v5; // rax
  enum FOLDERVIEWMODE v7; // esi
  int v8; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147467259;
  v8 = 4;
  propBag = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&propBag);
  v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 144LL))(*((_QWORD *)this + 8));
  if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0
    && PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0 )
  {
    v4 = ViewModeFromSVID(&value, &v8);
    v7 = v8;
    if ( v4 >= 0 )
      goto LABEL_8;
  }
  if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
  {
    v7 = FVM_DETAILS;
    v4 = 0;
LABEL_8:
    *a2 = LogicalViewModeFromViewMode(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&propBag);
  return (unsigned int)v4;
}
