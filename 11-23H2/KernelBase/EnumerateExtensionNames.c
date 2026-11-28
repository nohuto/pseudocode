/*
 * XREFs of EnumerateExtensionNames @ 0x1800A7D70
 * Callers:
 *     <none>
 * Callees:
 *     VerifyExtension @ 0x18000B2F4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18000B368 (GetNormalizedExtensionCategory.c)
 *     GetExtensionRegPath @ 0x18000E32C (GetExtensionRegPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800A8D00 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        unsigned int a1,
        WCHAR *lpString1,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  const WCHAR *NormalizedExtensionCategory; // rbx
  int v10; // edx
  int ExtensionRegPath; // eax
  unsigned int v12; // ebx
  int v13; // eax
  struct _FILETIME *v14; // r9
  int v16; // eax
  PVOID v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  PVOID v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
  _DWORD v27[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a4);
  if ( !lpString1
    || (memset_0(v27, 0, sizeof(v27)),
        v22 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v10,
                        &v22,
                        v27)) )
  {
    v20 = 344LL;
    goto LABEL_30;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory) )
  {
    v20 = 345LL;
LABEL_30:
    v12 = -2147024809;
    goto LABEL_31;
  }
  if ( !(_DWORD)a5 )
  {
    v20 = 346LL;
    goto LABEL_30;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v20 = 347LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12);
    return v12;
  }
  v26 = 0;
  *(_OWORD *)P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a3, NormalizedExtensionCategory, 0LL, (__int64)P);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
    goto LABEL_10;
  }
  hKey = 0LL;
  v13 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P[1]);
  v12 = v13;
  if ( v13 < 0 )
  {
    if ( v13 == -2147024894 )
    {
      Common::RegistryKey::~RegistryKey(&hKey);
      v12 = -2147024894;
LABEL_10:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
      return v12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v13);
LABEL_28:
    Common::RegistryKey::~RegistryKey(&hKey);
    goto LABEL_10;
  }
  v24 = 0;
  *(_OWORD *)v23 = 0LL;
  v16 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, a1, (struct Common::StringBuffer *)v23, v14);
  v17 = v23[1];
  v12 = v16;
  if ( v16 >= 0 )
  {
    v18 = StringCchCopyW((char *)a6, (unsigned int)a5, (char *)v23[1]);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v18);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v23);
      Common::RegistryKey::~RegistryKey(&hKey);
      v12 = v19;
      goto LABEL_10;
    }
  }
  else if ( v16 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v16);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v23);
    goto LABEL_28;
  }
  if ( v17 )
    Common::GlobalHeap::Free(v17);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  return v12;
}
