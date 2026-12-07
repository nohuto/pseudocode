/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 * Callees:
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG1@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z
 *     __security_check_cookie
 *     _AppSupportsType
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, WCHAR *a4)
{
  BOOL v8; // r14d
  const unsigned __int16 **v9; // r12
  const unsigned __int16 **v10; // rsi
  const unsigned __int16 *FileNameW; // rax
  int v12; // eax
  HKEY v13; // rsi
  int v14; // eax
  GUID *v15; // rcx
  const WCHAR *v16; // rbx
  const WCHAR *v17; // rdi
  __int64 *DynamicProgIdManager; // rax
  __int64 *v19; // rbx
  __int64 v20; // r8
  int *v21; // r9
  __int64 v22; // rdi
  int (__fastcall *v23)(__int64, __int64, _QWORD, GUID *, HKEY *); // rbx
  const struct _GUID *v25; // [rsp+20h] [rbp-40h]
  __int64 v26; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v28; // [rsp+40h] [rbp-20h] BYREF

  v8 = 0;
  *(_DWORD *)(a1 + 88) = a2;
  v9 = (const unsigned __int16 **)(a1 + 96);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              a3,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
  {
    return v8;
  }
  v10 = (const unsigned __int16 **)(a1 + 120);
  FileNameW = PathFindFileNameW(a4);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              FileNameW,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
  {
    return v8;
  }
  hKey = 0LL;
  v28 = 0LL;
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
        if ( !_CreateHKCUApplicationKey(a4) )
        {
          return v8;
        }
        OpenHKCRApplicationKey(*v10, 0, &hKey);
      }
      else if ( (int)OpenHKCRApplicationKey(*v10, 3, &hKey) >= 0 && a2 == 128 )
      {
        v16 = *v9;
        v17 = *v10;
        DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v26);
        LOBYTE(v16) = DynamicProgIdHelpers::IsAppEnabledForType(DynamicProgIdManager, v17, v16);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
        v13 = hKey;
        if ( !(_BYTE)v16 || !AppSupportsType(hKey, *v9) )
        {
          RegCloseKey(v13);
          v13 = 0LL;
        }
LABEL_23:
        if ( !v13 )
        {
          return v8;
        }
        goto LABEL_24;
      }
      v13 = hKey;
      goto LABEL_23;
    case 256:
      v12 = OpenHKCRApplicationKey(*v10, 3, &hKey);
      v13 = hKey;
      if ( v12 < 0 )
      {
LABEL_25:
        if ( !v13 )
        {
          return v8;
        }
        goto LABEL_26;
      }
LABEL_24:
      a4 = 0LL;
      v28 = CLSID_AssocApplicationElement;
      goto LABEL_25;
  }
  v14 = IsFileExtension(a3);
  v15 = &CLSID_AssocFixedProgidElement;
  if ( !v14 )
  {
    v15 = &CLSID_AssocProtocolElement;
  }
  v28 = *v15;
  v13 = HKEY_CLASSES_ROOT;
LABEL_26:
  v19 = (__int64 *)(a1 + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 80));
  if ( (int)AssocElementCreateAndInitForOpenWith(&v28, a3, (__int64)v13, a4, v25, (void **)(a1 + 80)) >= 0 )
  {
    hKey = 0LL;
    v22 = *v19;
    v23 = *(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)*v19 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
    v8 = v23(v22, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey) >= 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
  }
  if ( v13 != HKEY_CLASSES_ROOT )
  {
    RegCloseKey(v13);
  }
  if ( v8 )
  {
    LODWORD(hKey) = 0;
    if ( (int)CAssocHandler::IsPublisherValid((CAssocHandler *)a1, (int *)&hKey, v20, v21) < 0 || !(_DWORD)hKey )
    {
      return 0;
    }
  }
  return v8;
}
