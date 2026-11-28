/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1802E9540
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802ED4F8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800428E8 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1802E8100 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG1@Z @ 0x1802EA008 (-IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV-$ComPtr@UIDynamicProgIdManager@FileAssociati.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1802EB2B0 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     _AppSupportsType @ 0x1802ED368 (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802ED5B0 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, WCHAR *a4)
{
  unsigned int v8; // esi
  _QWORD *v9; // r15
  _QWORD *v10; // r14
  const unsigned __int16 *FileNameW; // rax
  int v12; // edx
  BOOL v13; // eax
  GUID *v14; // rcx
  HKEY v15; // r14
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 *DynamicProgIdManager; // rax
  __int64 v20; // rdi
  int (__fastcall *v21)(__int64, __int64, _QWORD, GUID *, HKEY *); // rbx
  const struct _GUID *v23; // [rsp+20h] [rbp-40h]
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v26; // [rsp+40h] [rbp-20h] BYREF

  v8 = 0;
  *(_DWORD *)(a1 + 88) = a2;
  v9 = (_QWORD *)(a1 + 96);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              a3,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  v10 = (_QWORD *)(a1 + 120);
  FileNameW = PathFindFileNameW(a4);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              FileNameW,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  hKey = 0LL;
  v26 = 0LL;
  if ( a2 == 8 || a2 == 16 || a2 == 128 )
  {
    if ( a2 == 8 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v12) )
        return v8;
      OpenHKCRApplicationKey(*v10, 0LL);
    }
    else if ( (int)OpenHKCRApplicationKey(*v10, 3LL) >= 0 && a2 == 128 )
    {
      v17 = *v9;
      v18 = *v10;
      DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v24);
      LOBYTE(v17) = DynamicProgIdHelpers::IsAppEnabledForType(DynamicProgIdManager, v18, v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v24);
      v15 = hKey;
      if ( !(_BYTE)v17 || !(unsigned int)AppSupportsType(hKey, *v9) )
      {
        RegCloseKey(v15);
        v15 = 0LL;
      }
LABEL_21:
      if ( !v15 )
        return v8;
      goto LABEL_22;
    }
    v15 = hKey;
    goto LABEL_21;
  }
  if ( a2 == 256 )
  {
    v16 = OpenHKCRApplicationKey(*v10, 3LL);
    v15 = hKey;
    if ( v16 < 0 )
    {
LABEL_23:
      if ( !v15 )
        return v8;
      goto LABEL_24;
    }
LABEL_22:
    a4 = 0LL;
    v26 = CLSID_AssocApplicationElement;
    goto LABEL_23;
  }
  v13 = IsFileExt(a3);
  v14 = &CLSID_AssocFixedProgidElement;
  if ( !v13 )
    v14 = &CLSID_AssocProtocolElement;
  v26 = *v14;
  v15 = HKEY_CLASSES_ROOT;
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 80));
  if ( (int)AssocElementCreateAndInitForOpenWith(&v26, a3, v15, a4, v23, (void **)(a1 + 80)) >= 0 )
  {
    hKey = 0LL;
    v20 = *(_QWORD *)(a1 + 80);
    v21 = *(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)v20 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    LOBYTE(v8) = v21(v20, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey) >= 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
  }
  if ( v15 != HKEY_CLASSES_ROOT )
    RegCloseKey(v15);
  return v8;
}
