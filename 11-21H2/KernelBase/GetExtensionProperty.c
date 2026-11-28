/*
 * XREFs of GetExtensionProperty @ 0x180127B70
 * Callers:
 *     GetProtocolProperty @ 0x18012A2B0 (GetProtocolProperty.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001DB68 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180037258 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     GetExtensionRegPath @ 0x1801270D4 (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x180127258 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180127298 (VerifyExtension.c)
 */

__int64 __fastcall GetExtensionProperty(
        WCHAR *lpString1,
        WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 *a7)
{
  const WCHAR *NormalizedExtensionCategory; // rbx
  int v11; // edx
  int v12; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int ExtensionRegPath; // eax
  int StringValue; // eax
  __int64 v18; // rdx
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  _DWORD v24[60]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v24, 0, sizeof(v24)),
        v19 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v11,
                        &v19,
                        v24)) )
  {
    v14 = 159LL;
    goto LABEL_37;
  }
  if ( !a2
    || (v20 = 0,
        v19 = 0,
        v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v20,
                0LL,
                &v19,
                0LL),
        v12 != 122)
    && v12 )
  {
    v14 = 160LL;
    goto LABEL_37;
  }
  if ( CompareStringOrdinal(NormalizedExtensionCategory, -1, L"windows.appUriHandler", -1, 1) == 2 )
  {
    if ( !VerifyExtension(NormalizedExtensionCategory) )
      return 2147942487LL;
  }
  else if ( !VerifyExtension(NormalizedExtensionCategory) )
  {
    v14 = 169LL;
LABEL_37:
    v15 = -2147024809;
    goto LABEL_38;
  }
  if ( a4 )
  {
    if ( !*a4 )
    {
      v14 = 173LL;
      goto LABEL_37;
    }
    if ( !a5 )
    {
      v15 = -2147467261;
      v14 = 174LL;
      goto LABEL_38;
    }
    if ( !*a5 )
    {
      v14 = 175LL;
      goto LABEL_37;
    }
    if ( !a6 )
    {
      v14 = 176LL;
      goto LABEL_37;
    }
    if ( !a7 )
    {
      v15 = -2147467261;
      v14 = 177LL;
      goto LABEL_38;
    }
    v23 = 0;
    *(_OWORD *)P = 0LL;
    ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4, (unsigned int *)P);
    v15 = ExtensionRegPath;
    if ( ExtensionRegPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)ExtensionRegPath);
LABEL_33:
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      return v15;
    }
    hKey = 0LL;
    StringValue = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P[1]);
    v15 = StringValue;
    if ( StringValue >= 0 )
    {
      StringValue = Common::RegistryKey::GetStringValue(&hKey, a5, a6, 0LL, a7, 0LL);
      v15 = StringValue;
      if ( StringValue >= 0 )
      {
        v15 = 0;
LABEL_31:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_33;
      }
      v18 = 185LL;
    }
    else
    {
      v18 = 183LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)StringValue);
    goto LABEL_31;
  }
  v15 = -2147467261;
  v14 = 172LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)v15);
  return v15;
}
