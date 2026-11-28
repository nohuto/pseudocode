/*
 * XREFs of GetExtensionProperty @ 0x18000B0D0
 * Callers:
 *     GetProtocolProperty @ 0x1801585F0 (GetProtocolProperty.c)
 * Callees:
 *     VerifyExtension @ 0x18000B2F4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18000B368 (GetNormalizedExtensionCategory.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18000B3AC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     GetExtensionRegPath @ 0x18000E32C (GetExtensionRegPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001EEB0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall GetExtensionProperty(
        LPCWCH lpString1,
        LPCWCH a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 *a7)
{
  const WCHAR *NormalizedExtensionCategory; // rbx
  int v11; // eax
  int ExtensionRegPath; // eax
  unsigned int v13; // ebx
  int StringValue; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  PVOID *bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h]
  PVOID P[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+58h] [rbp-A8h]
  _BYTE v24[240]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (const WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v24, 0, sizeof(v24)),
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(lpString1)) )
  {
    v16 = 159LL;
    goto LABEL_41;
  }
  if ( !a2
    || (v21 = 0,
        v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                0LL),
        v11 != 122)
    && v11 )
  {
    v16 = 160LL;
LABEL_41:
    v13 = -2147024809;
    goto LABEL_42;
  }
  if ( CompareStringOrdinal(NormalizedExtensionCategory, -1, L"windows.appUriHandler", -1, 1) == 2 )
  {
    if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
      return 2147942487LL;
  }
  else if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v16 = 169LL;
    goto LABEL_41;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v16 = 172LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13,
      bIgnoreCase);
    return v13;
  }
  if ( !*a4 )
  {
    v16 = 173LL;
    goto LABEL_41;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v16 = 174LL;
    goto LABEL_42;
  }
  if ( !*a5 )
  {
    v16 = 175LL;
    goto LABEL_41;
  }
  if ( !a6 )
  {
    v16 = 176LL;
    goto LABEL_41;
  }
  if ( !a7 )
  {
    v13 = -2147467261;
    v16 = 177LL;
    goto LABEL_42;
  }
  v23 = 0;
  bIgnoreCasea = P;
  *(_OWORD *)P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      (int)P);
    goto LABEL_23;
  }
  hKey = 0LL;
  StringValue = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P[1], 0x20119u);
  v13 = StringValue;
  if ( StringValue < 0 )
  {
    v17 = 183LL;
    goto LABEL_39;
  }
  StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, a5, a6, 0LL, a7, 0LL);
  v13 = StringValue;
  if ( StringValue < 0 )
  {
    if ( StringValue == -2147024894 )
    {
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      v13 = -2147024894;
LABEL_23:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
      return v13;
    }
    v17 = 185LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)StringValue,
      (int)bIgnoreCasea);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_23;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  return 0LL;
}
