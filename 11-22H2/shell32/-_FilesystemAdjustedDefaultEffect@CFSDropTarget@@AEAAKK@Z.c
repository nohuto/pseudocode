/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180028FDC
 * Callers:
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18002C3E0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18002C600 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800219D4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800292EC (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHGetItemFromDataObject @ 0x180029360 (SHGetItemFromDataObject.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1800293D4 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18002AF18 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18002B454 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x1801275C4 (-GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QEAA_NXZ @ 0x1801278C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  unsigned int DefaultAffectForSyncRoot; // edi
  IDataObject *v5; // rbx
  __int64 v6; // r14
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  int v9; // r15d
  __int64 v10; // r12
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // edx
  int v14; // esi
  STGMEDIUM v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _QWORD v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v19; // [rsp+70h] [rbp-98h]
  int v20; // [rsp+74h] [rbp-94h]
  __int64 v21; // [rsp+78h] [rbp-90h]
  void *ppv; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR pszPath; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h] BYREF
  int v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  int v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  DefaultAffectForSyncRoot = 0;
  v5 = (IDataObject *)*((_QWORD *)this + 8);
  *(_QWORD *)&v16.tymed = v5;
  if ( v5 )
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_32;
  pszPath = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  v6 = -1LL;
  v24 = -1LL;
  v25 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    LOWORD(v18[0]) = word_180824636;
    v18[1] = 0LL;
    v19 = 1;
    v20 = -1;
    LODWORD(v21) = 1;
    *(_OWORD *)&v16.hBitmap = 0LL;
    v17 = 0LL;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, HBITMAP *))v5->lpVtbl->GetData)(v5, v18, &v16.hBitmap) < 0 )
      goto LABEL_14;
    v7 = (unsigned int *)GlobalLock(v16.pUnkForRelease);
    v8 = v7;
    if ( v7 )
    {
      DefaultAffectForSyncRoot = *v7;
      v9 = 0;
      if ( (int)v7[1] > 0 )
      {
        while ( 1 )
        {
          v10 = 131LL * v9;
          if ( (PathComparePaths((LPCWCH)&v8[v10 + 3], pszPath) & 0xA) != 0 )
            break;
          if ( ++v9 >= (int)v8[1] )
            goto LABEL_12;
        }
        DefaultAffectForSyncRoot = v8[v10 + 2];
      }
LABEL_12:
      GlobalUnlock(v16.pUnkForRelease);
    }
    ReleaseStgMedium((LPSTGMEDIUM)&v16.hBitmap);
    if ( !DefaultAffectForSyncRoot )
    {
LABEL_14:
      DefaultAffectForSyncRoot = CFSDropTarget::_EffectFromFolder(this);
      if ( !DefaultAffectForSyncRoot )
      {
        DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszPath2);
        v26 = 0LL;
        v27 = -1;
        v28 = 0LL;
        v29 = -1;
        v30 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_24;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (_DWORD)pszPath, v6) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v26) )
        {
LABEL_24:
          DefaultAffectForSyncRoot = 4;
        }
        else if ( PathIsSameRootW(pszPath, pszPath2) )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PhoneSourceIcon>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PhoneSourceIcon>::GetImpl'::`2'::impl) )
            DefaultAffectForSyncRoot = CFSDropTarget::GetDefaultAffectForSyncRoot(this, v13, pszPath, pszPath2);
          else
            DefaultAffectForSyncRoot = 2;
        }
        else
        {
          DefaultAffectForSyncRoot = 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v26);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  if ( DefaultAffectForSyncRoot )
  {
    v14 = a2 & 3;
    if ( DefaultAffectForSyncRoot == 2 )
    {
      if ( v14 == 1 )
        DefaultAffectForSyncRoot = 1;
      goto LABEL_35;
    }
    if ( DefaultAffectForSyncRoot != 1 )
      goto LABEL_35;
  }
  else
  {
LABEL_32:
    DefaultAffectForSyncRoot = 1;
    v14 = a2 & 3;
  }
  if ( v14 == 2 )
    DefaultAffectForSyncRoot = 2;
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return DefaultAffectForSyncRoot;
}
