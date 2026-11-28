/*
 * XREFs of SetExtensionProperty @ 0x1800AA4B0
 * Callers:
 *     SetProtocolProperty @ 0x1800AA480 (SetProtocolProperty.c)
 * Callees:
 *     VerifyExtension @ 0x18000B2F4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18000B368 (GetNormalizedExtensionCategory.c)
 *     GetExtensionRegPath @ 0x18000E32C (GetExtensionRegPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001EEB0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800AA674 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800AAAD4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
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
  int ExtensionRegPath; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // r9d
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *v20; // [rsp+28h] [rbp-D8h]
  unsigned int *v21; // [rsp+30h] [rbp-D0h]
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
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
    v17 = 125LL;
    goto LABEL_33;
  }
  if ( !a2
    || (v24 = 0,
        v22 = 0,
        v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v24,
                0LL,
                &v22,
                0LL),
        v11 != 122)
    && v11 )
  {
    v17 = 126LL;
LABEL_33:
    v13 = -2147024809;
    goto LABEL_34;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory) )
  {
    v17 = 127LL;
    goto LABEL_33;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v17 = 128LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13);
    return v13;
  }
  if ( !*a4 )
  {
    v17 = 129LL;
    goto LABEL_33;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v17 = 130LL;
    goto LABEL_34;
  }
  if ( !*a5 )
  {
    v17 = 131LL;
    goto LABEL_33;
  }
  if ( !a6 )
  {
    v13 = -2147467261;
    v17 = 132LL;
    goto LABEL_34;
  }
  v26 = 0;
  *(_OWORD *)P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4, (__int64)P);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
LABEL_31:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    return v13;
  }
  hKey = 0LL;
  v14 = Common::RegistryKey::Create(
          (Common::RegistryKey *)&hKey,
          HKEY_LOCAL_MACHINE,
          (const unsigned __int16 *)P[1],
          0x20106u,
          v19,
          v20,
          v21);
  v13 = v14;
  if ( v14 < 0 )
  {
    v18 = 138LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v14);
    Common::RegistryKey::~RegistryKey(&hKey);
    goto LABEL_31;
  }
  v14 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, a5, a6, v15);
  v13 = v14;
  if ( v14 < 0 )
  {
    v18 = 139LL;
    goto LABEL_30;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  return 0LL;
}
