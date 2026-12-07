/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ViewModeFromSVID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  int v4; // edi
  const ITEMIDLIST *v5; // rax
  enum FOLDERVIEWMODE v6; // esi
  enum FOLDERVIEWMODE v8; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147467259;
  v8 = FVM_DETAILS;
  propBag = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&propBag);
  v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 144LL))(*((_QWORD *)this + 9));
  if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) < 0
    || PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) < 0
    || (v4 = ViewModeFromSVID(&value, (__int64)&v8), v6 = v8, v4 < 0) )
  {
    if ( !(unsigned int)IsOS_OS_SERVERADMINUI() )
    {
      goto LABEL_8;
    }
    v6 = FVM_DETAILS;
    v4 = 0;
  }
  *a2 = LogicalViewModeFromViewMode(v6);
LABEL_8:
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&propBag);
  return (unsigned int)v4;
}
