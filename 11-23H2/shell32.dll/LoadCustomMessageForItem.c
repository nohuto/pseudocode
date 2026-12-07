/*
 * XREFs of ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z
 *     CommitLibraryChanges
 *     LaunchCFDForLibrary
 *     LibraryAddLocations
 *     ShowUnindexableLocationDialog
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LoadCustomMessageForItem(
        HINSTANCE hModule,
        struct IShellItem *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v11; // ebx
  __int64 v12; // r8
  const unsigned __int16 *v13; // rdi
  unsigned __int16 v15; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  _QWORD v20[3]; // [rsp+58h] [rbp-28h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v11 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, __int64 *))GetDisplayName)(a2, a3, &v17);
  if ( v11 >= 0 )
  {
    v13 = 0LL;
    memset(v20, 0, sizeof(v20));
    v11 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(hModule, a4, v12, (const unsigned __int16 **)&v16, &v15) )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v20,
              v16,
              v15);
      v13 = (const unsigned __int16 *)v20[0];
    }
    if ( v11 >= 0 )
    {
      v11 = StringCchPrintfW(a6, 260LL, v13, v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v11;
}
