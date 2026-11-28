/*
 * XREFs of SetExtensionProperty @ 0x180128110
 * Callers:
 *     SetProtocolProperty @ 0x18012A2F0 (SetProtocolProperty.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180037258 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     GetExtensionRegPath @ 0x1801270D4 (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x180127258 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180127298 (VerifyExtension.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18012EBF0 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18012EDA4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 */

__int64 __fastcall SetExtensionProperty(
        WCHAR *lpString1,
        WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  const WCHAR *NormalizedExtensionCategory; // r15
  int v10; // edx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int ExtensionRegPath; // eax
  int v15; // eax
  unsigned int v16; // r9d
  __int64 v17; // rdx
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *v20; // [rsp+28h] [rbp-D8h]
  unsigned int *v21; // [rsp+30h] [rbp-D0h]
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+60h] [rbp-A0h]
  _DWORD v27[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v27, 0, sizeof(v27)),
        v22 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v10,
                        &v22,
                        v27)) )
  {
    v12 = 125LL;
    goto LABEL_32;
  }
  if ( !a2
    || (v23 = 0,
        v22 = 0,
        v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v23,
                0LL,
                &v22,
                0LL),
        v11 != 122)
    && v11 )
  {
    v12 = 126LL;
    goto LABEL_32;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory) )
  {
    v12 = 127LL;
LABEL_32:
    v13 = -2147024809;
    goto LABEL_33;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v12 = 128LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13);
    return v13;
  }
  if ( !*a4 )
  {
    v12 = 129LL;
    goto LABEL_32;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v12 = 130LL;
    goto LABEL_33;
  }
  if ( !*a5 )
  {
    v12 = 131LL;
    goto LABEL_32;
  }
  if ( !a6 )
  {
    v13 = -2147467261;
    v12 = 132LL;
    goto LABEL_33;
  }
  v26 = 0;
  *(_OWORD *)P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4, (unsigned int *)P);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    v15 = Common::RegistryKey::Create(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P[1],
            0x20106u,
            v19,
            v20,
            v21);
    v13 = v15;
    if ( v15 >= 0 )
    {
      v15 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, a5, a6, v16);
      v13 = v15;
      if ( v15 >= 0 )
      {
        v13 = 0;
LABEL_26:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_28;
      }
      v17 = 139LL;
    }
    else
    {
      v17 = 138LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x87,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath);
LABEL_28:
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  return v13;
}
