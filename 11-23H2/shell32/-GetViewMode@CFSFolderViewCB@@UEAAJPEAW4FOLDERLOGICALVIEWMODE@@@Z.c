/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18056E970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800A8864 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1802950F0 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ViewModeFromSVID @ 0x1802A6F18 (ViewModeFromSVID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  int v4; // edi
  const ITEMIDLIST *v5; // rax
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147467259;
  propBag = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&propBag);
  v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 144LL))(*((_QWORD *)this + 9));
  if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) < 0
    || PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) < 0
    || (v4 = ViewModeFromSVID(&value), v4 < 0) )
  {
    if ( !(unsigned int)IsOS_OS_SERVERADMINUI() )
      goto LABEL_8;
    v4 = 0;
  }
  *a2 = LogicalViewModeFromViewMode(FVM_DETAILS);
LABEL_8:
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&propBag);
  return (unsigned int)v4;
}
