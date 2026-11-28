/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x180156710
 * Callers:
 *     GetProtocolAumid @ 0x1801585C0 (GetProtocolAumid.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     VerifyExtension @ 0x18000B2F4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18000B368 (GetNormalizedExtensionCategory.c)
 *     GetExtensionRegPath @ 0x18000E32C (GetExtensionRegPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002BF94 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800A8D00 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        WCHAR *lpString1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v6; // r12
  const WCHAR *v8; // r15
  int v9; // edx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int ExtensionRegPath; // eax
  int v13; // eax
  struct _FILETIME *v14; // r9
  int v15; // edi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  struct _FILETIME *v19; // r9
  int v20; // r15d
  struct _FILETIME *v21; // r9
  int v22; // edi
  int v23; // eax
  int StringValue; // eax
  WCHAR *v25; // rbx
  struct _FILETIME *v26; // r9
  DWORD v27; // edx
  DWORD v28; // edx
  __int64 v29; // rdx
  HKEY v31; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v32; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v36[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+68h] [rbp-98h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+80h] [rbp-80h]
  LPCWCH lpString1a[2]; // [rsp+88h] [rbp-78h] BYREF
  int v41; // [rsp+98h] [rbp-68h]
  const wchar_t *NormalizedExtensionCategory; // [rsp+A0h] [rbp-60h]
  PVOID v43[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v44; // [rsp+B8h] [rbp-48h]
  _DWORD v45[60]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v6 = a4;
  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a2);
  v8 = NormalizedExtensionCategory;
  if ( !lpString1
    || (memset_0(v45, 0, sizeof(v45)),
        v34 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v9,
                        (unsigned int *)&v34,
                        v45)) )
  {
    v10 = 253LL;
    goto LABEL_81;
  }
  if ( !VerifyExtension(v8) )
  {
    v10 = 254LL;
LABEL_81:
    v11 = -2147024809;
    goto LABEL_82;
  }
  if ( !a3 )
  {
    v11 = -2147467261;
    v10 = 255LL;
LABEL_82:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v11);
    return v11;
  }
  if ( !*a3 )
  {
    v10 = 256LL;
    goto LABEL_81;
  }
  if ( !(_DWORD)v6 )
  {
    v10 = 257LL;
    goto LABEL_81;
  }
  if ( !a5 )
  {
    v11 = -2147467261;
    v10 = 258LL;
    goto LABEL_82;
  }
  v44 = 0;
  *(_OWORD *)v43 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, 0LL, 0LL, 0LL, (__int64)v43);
  v11 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
    goto LABEL_77;
  }
  v31 = 0LL;
  v13 = Common::RegistryKey::Open(&v31, HKEY_LOCAL_MACHINE, (PCWSTR)v43[1]);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v13);
LABEL_76:
    Common::RegistryKey::~RegistryKey(&v31);
    goto LABEL_77;
  }
  v37 = 0;
  v15 = 1;
  v34 = 1;
  *(_OWORD *)v36 = 0LL;
  v16 = Common::RegistryKey::EnumKey(&v31, 0, (struct Common::StringBuffer *)v36, v14);
  v11 = v16;
  if ( v16 < 0 )
  {
    if ( v16 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v16);
LABEL_75:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v36);
      goto LABEL_76;
    }
LABEL_65:
    if ( v36[1] )
      Common::GlobalHeap::Free(v36[1]);
    if ( (unsigned __int64)v31 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v31);
    if ( v43[1] )
      Common::GlobalHeap::Free(v43[1]);
    return 2147943568LL;
  }
  while ( 1 )
  {
    v33 = 0LL;
    v17 = Common::RegistryKey::OpenSubKey(&v31, (const unsigned __int16 *)v36[1], 131353LL, &v33);
    v11 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_74;
    }
    v32 = 0LL;
    v18 = Common::RegistryKey::OpenSubKey(&v33, v8, 131353LL, &v32);
    v11 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x117,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_46;
    }
    v39 = 0;
    v20 = 1;
    *(_OWORD *)P = 0LL;
    v11 = Common::RegistryKey::EnumKey(&v32, 0, (struct Common::StringBuffer *)P, v19);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)v11);
LABEL_45:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
LABEL_46:
      Common::RegistryKey::~RegistryKey(&v32);
LABEL_74:
      Common::RegistryKey::~RegistryKey(&v33);
      goto LABEL_75;
    }
    if ( (v11 & 0x80000000) == 0 )
      break;
LABEL_34:
    v28 = v15++;
    v34 = v15;
    v11 = Common::RegistryKey::EnumKey(&v31, v28, (struct Common::StringBuffer *)v36, v21);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)v11);
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      if ( (unsigned __int64)v32 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v32);
      if ( (unsigned __int64)v33 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v33);
      goto LABEL_75;
    }
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( (unsigned __int64)v32 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v32);
    if ( (unsigned __int64)v33 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v33);
    if ( (v11 & 0x80000000) != 0 )
      goto LABEL_65;
    v8 = NormalizedExtensionCategory;
  }
  while ( 1 )
  {
    v22 = 0;
    hKey = 0LL;
    v23 = Common::RegistryKey::OpenSubKey(&v32, (const unsigned __int16 *)P[1], 131353LL, &hKey);
    v11 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_54;
    }
    v41 = 0;
    *(_OWORD *)lpString1a = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    &hKey,
                    L"ACID",
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)lpString1a,
                    0LL);
    v11 = StringValue;
    if ( StringValue < 0 )
    {
      v29 = 293LL;
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)StringValue);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1a);
LABEL_54:
      Common::RegistryKey::~RegistryKey(&hKey);
      goto LABEL_45;
    }
    v25 = (WCHAR *)lpString1a[1];
    if ( CompareStringOrdinal(lpString1a[1], -1, a3, -1, 1) == 2 )
    {
      StringValue = StringCchCopyW((char *)a5, v6, (char *)v36[1]);
      v11 = StringValue;
      if ( StringValue >= 0 )
      {
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpString1a);
        Common::RegistryKey::~RegistryKey(&hKey);
        goto LABEL_56;
      }
      v29 = 298LL;
      goto LABEL_53;
    }
    v27 = v20++;
    v22 = Common::RegistryKey::EnumKey(&v32, v27, (struct Common::StringBuffer *)P, v26);
    if ( (int)(v22 + 0x80000000) >= 0 && v22 != -2147024637 )
      break;
    if ( v25 )
      Common::GlobalHeap::Free(v25);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v22 < 0 )
    {
      v15 = v34;
      goto LABEL_34;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)v22);
  if ( v25 )
    Common::GlobalHeap::Free(v25);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_56:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
  Common::RegistryKey::~RegistryKey(&v32);
  Common::RegistryKey::~RegistryKey(&v33);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v36);
  Common::RegistryKey::~RegistryKey(&v31);
  v11 = v22;
LABEL_77:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v43);
  return v11;
}
