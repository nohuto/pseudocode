/*
 * XREFs of ?IsFileSystemFolder@SyncRootTranslator@@CA_NPEAUIShellItem2@@@Z
 * Callers:
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SyncRootTranslator::IsFileSystemFolder(struct IShellItem2 *a1)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  bool v2; // bl
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  GUID v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = GUID_NULL;
  lpVtbl = a1->lpVtbl;
  v4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v4) < 0
    || (int)IUnknown_GetClassID(v4, (__int64)&v5) < 0 )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v4);
    return 0;
  }
  else
  {
    v2 = IsEqualGUID(&v5, &CLSID_ShellFSFolder);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v4);
    return v2;
  }
}
