/*
 * XREFs of GetExtensionProperty2 @ 0x180007CB0
 * Callers:
 *     <none>
 * Callees:
 *     VerifyExtension @ 0x18000B2F4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18000B368 (GetNormalizedExtensionCategory.c)
 *     GetExtensionRegPath @ 0x18000E32C (GetExtensionRegPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18001EEB0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall GetExtensionProperty2(
        LPCWCH lpString1,
        LPCWCH a2,
        __int64 a3,
        _WORD *a4,
        LPCWSTR lpValue,
        int a6,
        PVOID pvData,
        DWORD *a8)
{
  const WCHAR *NormalizedExtensionCategory; // r13
  int v12; // eax
  int ExtensionRegPath; // eax
  unsigned int v14; // ebx
  unsigned int ValueW; // eax
  __int64 v17; // rdx
  int pdwType; // [rsp+20h] [rbp-E0h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-E0h]
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v21; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+60h] [rbp-A0h]
  _BYTE v24[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v21 = lpString1;
  NormalizedExtensionCategory = (const WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v24, 0, sizeof(v24)),
        pcbData[0] = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(lpString1)) )
  {
    v17 = 206LL;
    goto LABEL_37;
  }
  if ( !a2
    || (pcbData[1] = 0,
        pcbData[0] = 0,
        v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                0LL),
        v12 != 122)
    && v12 )
  {
    v17 = 207LL;
LABEL_37:
    v14 = -2147024809;
    goto LABEL_38;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v17 = 208LL;
    goto LABEL_37;
  }
  if ( !a4 )
  {
    v14 = -2147467261;
    v17 = 209LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v14,
      pdwType);
    return v14;
  }
  if ( !*a4 )
  {
    v17 = 210LL;
    goto LABEL_37;
  }
  if ( !lpValue )
  {
    v14 = -2147467261;
    v17 = 211LL;
    goto LABEL_38;
  }
  if ( !*lpValue )
  {
    v17 = 212LL;
    goto LABEL_37;
  }
  if ( !pvData )
  {
    if ( !a6 )
      goto LABEL_12;
LABEL_29:
    v17 = 213LL;
    goto LABEL_37;
  }
  if ( !a6 )
    goto LABEL_29;
LABEL_12:
  v23 = 0;
  *(_OWORD *)lpSubKey = 0LL;
  ExtensionRegPath = GetExtensionRegPath(v21, a2, NormalizedExtensionCategory, a4);
  v14 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      (int)lpSubKey);
    goto LABEL_16;
  }
  pcbData[0] = 2 * a6;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey[1], lpValue, 2u, 0LL, pvData, pcbData);
  if ( ValueW == 234 )
  {
    if ( a8 )
      *a8 = pcbData[0] >> 1;
    v14 = -2147024662;
    goto LABEL_16;
  }
  if ( ValueW )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xE5,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)ValueW,
            pdwTypea);
LABEL_16:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpSubKey);
    return v14;
  }
  if ( a8 )
    *a8 = pcbData[0] >> 1;
  if ( lpSubKey[1] )
    Common::GlobalHeap::Free((PVOID)lpSubKey[1]);
  return 0LL;
}
