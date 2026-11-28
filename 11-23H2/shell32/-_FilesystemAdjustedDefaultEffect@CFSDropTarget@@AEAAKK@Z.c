/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18000BC00
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800583F0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800585E0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000BF10 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHGetItemFromDataObject @ 0x18000BF80 (SHGetItemFromDataObject.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18000BFF4 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18000DBA4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18000E0D4 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800245E8 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x180128BF4 (-GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QEAA_NXZ @ 0x180128EF0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
  int v11; // r9d
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // edx
  int v15; // esi
  STGMEDIUM v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  _QWORD v19[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v20; // [rsp+70h] [rbp-98h]
  int v21; // [rsp+74h] [rbp-94h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  void *ppv; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR pszPath; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+90h] [rbp-78h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h] BYREF
  int v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  int v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  DefaultAffectForSyncRoot = 0;
  v5 = (IDataObject *)*((_QWORD *)this + 8);
  *(_QWORD *)&v17.tymed = v5;
  if ( v5 )
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_32;
  pszPath = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  v6 = -1LL;
  v25 = -1LL;
  v26 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    LOWORD(v19[0]) = word_180824636;
    v19[1] = 0LL;
    v20 = 1;
    v21 = -1;
    LODWORD(v22) = 1;
    *(_OWORD *)&v17.hBitmap = 0LL;
    v18 = 0LL;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, HBITMAP *))v5->lpVtbl->GetData)(v5, v19, &v17.hBitmap) < 0 )
      goto LABEL_14;
    v7 = (unsigned int *)GlobalLock(v17.pUnkForRelease);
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
      GlobalUnlock(v17.pUnkForRelease);
    }
    ReleaseStgMedium((LPSTGMEDIUM)&v17.hBitmap);
    if ( !DefaultAffectForSyncRoot )
    {
LABEL_14:
      DefaultAffectForSyncRoot = CFSDropTarget::_EffectFromFolder(this);
      if ( !DefaultAffectForSyncRoot )
      {
        DisplayNameOfFolder(*((struct IShellFolder **)this + 5), 0x8000u, pszPath2, v11);
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        v30 = -1;
        v31 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_24;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, (_DWORD)pszPath, v6) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v27) )
        {
LABEL_24:
          DefaultAffectForSyncRoot = 4;
        }
        else if ( PathIsSameRootW(pszPath, pszPath2) )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PhoneSourceIcon>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PhoneSourceIcon>::GetImpl'::`2'::impl) )
            DefaultAffectForSyncRoot = CFSDropTarget::GetDefaultAffectForSyncRoot(this, v14, pszPath, pszPath2);
          else
            DefaultAffectForSyncRoot = 2;
        }
        else
        {
          DefaultAffectForSyncRoot = 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v27);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  if ( DefaultAffectForSyncRoot )
  {
    v15 = a2 & 3;
    if ( DefaultAffectForSyncRoot == 2 )
    {
      if ( v15 == 1 )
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
    v15 = a2 & 3;
  }
  if ( v15 == 2 )
    DefaultAffectForSyncRoot = 2;
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return DefaultAffectForSyncRoot;
}
