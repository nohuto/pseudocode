/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1CAppPathReader@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QEAA_NXZ
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PathComparePaths
 *     SHGetItemFromDataObject
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  unsigned int DefaultAffectForSyncRoot; // edi
  IDataObject *v5; // rbx
  unsigned __int64 v6; // r14
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  const unsigned __int16 **v13; // rdx
  int v14; // esi
  int v16; // [rsp+28h] [rbp-E0h]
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
  LPCWSTR v27; // [rsp+A0h] [rbp-68h] BYREF
  int v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  int v30; // [rsp+B8h] [rbp-50h]
  char *v31; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  DefaultAffectForSyncRoot = 0;
  v5 = (IDataObject *)*((_QWORD *)this + 8);
  *(_QWORD *)&v17.tymed = v5;
  if ( v5 )
  {
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    goto LABEL_32;
  }
  pszPath = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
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
    {
      goto LABEL_14;
    }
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
          if ( (PathComparePaths((WCHAR *)&v8[v10 + 3], pszPath) & 0xA) != 0 )
          {
            break;
          }
          if ( ++v9 >= (int)v8[1] )
          {
            goto LABEL_12;
          }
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
        DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszPath2);
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        v30 = -1;
        v31 = 0LL;
        if ( PathIsRootW(pszPath) )
        {
          goto LABEL_24;
        }
        do
        {
          ++v6;
        }
        while ( pszPath[v6] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, pszPath, v6, v16, &v31) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram(&v27) )
        {
LABEL_24:
          DefaultAffectForSyncRoot = 4;
        }
        else if ( PathIsSameRootW(pszPath, pszPath2) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PhoneSourceIcon>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PhoneSourceIcon>::GetImpl'::`2'::impl) )
          {
            DefaultAffectForSyncRoot = CFSDropTarget::GetDefaultAffectForSyncRoot(this, v13, pszPath, pszPath2);
          }
          else
          {
            DefaultAffectForSyncRoot = 2;
          }
        }
        else
        {
          DefaultAffectForSyncRoot = 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v27);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  if ( DefaultAffectForSyncRoot )
  {
    v14 = a2 & 3;
    if ( DefaultAffectForSyncRoot == 2 )
    {
      if ( v14 == 1 )
      {
        DefaultAffectForSyncRoot = 1;
      }
      goto LABEL_35;
    }
    if ( DefaultAffectForSyncRoot != 1 )
    {
      goto LABEL_35;
    }
  }
  else
  {
LABEL_32:
    DefaultAffectForSyncRoot = 1;
    v14 = a2 & 3;
  }
  if ( v14 == 2 )
  {
    DefaultAffectForSyncRoot = 2;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return DefaultAffectForSyncRoot;
}
