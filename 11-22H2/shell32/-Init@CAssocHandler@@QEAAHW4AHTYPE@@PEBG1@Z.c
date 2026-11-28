/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1801AE592
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1801AEFAA (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x18002BE14 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1801AEB3A (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18033B31C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG1@Z @ 0x18033CC38 (-IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV-$ComPtr@UIDynamicProgIdManager@FileAssociati.c)
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z @ 0x18033D884 (-IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z.c)
 *     _AppSupportsType @ 0x18033FF08 (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1803401BC (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  BOOL v8; // r14d
  _QWORD *v9; // r12
  _QWORD *v10; // rsi
  const unsigned __int16 *FileNameW; // rax
  int v12; // edx
  int v13; // eax
  HKEY v14; // rsi
  int v15; // eax
  GUID *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdi
  _QWORD *DynamicProgIdManager; // rax
  __int64 *v20; // rbx
  __int64 v21; // rdi
  int (__fastcall *v22)(__int64, __int64, _QWORD, GUID *, HKEY *); // rbx
  const struct _GUID *v24; // [rsp+20h] [rbp-40h]
  __int64 v25; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  GUID rguid2; // [rsp+40h] [rbp-20h] BYREF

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
  rguid2 = 0LL;
  switch ( a2 )
  {
    case 8:
    case 16:
      goto LABEL_14;
    case 32:
    case 64:
      break;
    case 128:
LABEL_14:
      if ( a2 == 8 )
      {
        if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v12) )
          return v8;
        OpenHKCRApplicationKey(*v10, 0LL, &hKey);
      }
      else if ( (int)OpenHKCRApplicationKey(*v10, 3LL, &hKey) >= 0 && a2 == 128 )
      {
        v17 = *v9;
        v18 = *v10;
        DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v25);
        LOBYTE(v17) = DynamicProgIdHelpers::IsAppEnabledForType(DynamicProgIdManager, v18, v17);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        v14 = hKey;
        if ( !(_BYTE)v17 || !(unsigned int)AppSupportsType(hKey, *v9) )
        {
          RegCloseKey(v14);
          v14 = 0LL;
        }
LABEL_23:
        if ( !v14 )
          return v8;
        goto LABEL_24;
      }
      v14 = hKey;
      goto LABEL_23;
    case 256:
      v13 = OpenHKCRApplicationKey(*v10, 3LL, &hKey);
      v14 = hKey;
      if ( v13 < 0 )
      {
LABEL_25:
        if ( !v14 )
          return v8;
        goto LABEL_26;
      }
LABEL_24:
      a4 = 0LL;
      rguid2 = CLSID_AssocApplicationElement;
      goto LABEL_25;
  }
  v15 = IsFileExtension(a3);
  v16 = &CLSID_AssocFixedProgidElement;
  if ( !v15 )
    v16 = &CLSID_AssocProtocolElement;
  rguid2 = *v16;
  v14 = HKEY_CLASSES_ROOT;
LABEL_26:
  v20 = (__int64 *)(a1 + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 80));
  if ( (int)AssocElementCreateAndInitForOpenWith(&rguid2, a3, v14, a4, v24, (void **)(a1 + 80)) >= 0 )
  {
    hKey = 0LL;
    v21 = *v20;
    v22 = *(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)*v20 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    v8 = v22(v21, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey) >= 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
  }
  if ( v14 != HKEY_CLASSES_ROOT )
    RegCloseKey(v14);
  if ( v8 )
  {
    LODWORD(hKey) = 0;
    if ( (int)CAssocHandler::IsPublisherValid((CAssocHandler *)a1, (int *)&hKey) < 0 || !(_DWORD)hKey )
      return 0;
  }
  return v8;
}
