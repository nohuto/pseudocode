/*
 * XREFs of EnumerateExtensionNames @ 0x180127310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800CDFFA (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     GetExtensionRegPath @ 0x1801270D4 (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x180127258 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180127298 (VerifyExtension.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        DWORD a1,
        WCHAR *lpString1,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  const WCHAR *NormalizedExtensionCategory; // rbx
  int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int ExtensionRegPath; // eax
  int v14; // eax
  struct _FILETIME *v15; // r9
  int v16; // eax
  PVOID v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  PVOID v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
  _DWORD v27[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a4);
  if ( !lpString1
    || (memset_0(v27, 0, sizeof(v27)),
        v21 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v10,
                        &v21,
                        v27)) )
  {
    v11 = 344LL;
    goto LABEL_25;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory) )
  {
    v11 = 345LL;
LABEL_25:
    v12 = -2147024809;
    goto LABEL_26;
  }
  if ( !(_DWORD)a5 )
  {
    v11 = 346LL;
    goto LABEL_25;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v11 = 347LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12);
    return v12;
  }
  v24 = 0;
  *(_OWORD *)v23 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a3, NormalizedExtensionCategory, 0LL, (unsigned int *)v23);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    v14 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v23[1]);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v26 = 0;
      *(_OWORD *)P = 0LL;
      v16 = Common::RegistryKey::EnumKey(&hKey, a1, (struct Common::StringBuffer *)P, v15);
      v17 = P[1];
      v12 = v16;
      if ( v16 >= 0 )
      {
        v18 = StringCchCopyW((char *)a6, (unsigned int)a5, (char *)P[1]);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16A,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v18);
          v12 = v19;
        }
      }
      else if ( v16 != -2147024637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v16);
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v14);
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( v23[1] )
    Common::GlobalHeap::Free(v23[1]);
  return v12;
}
