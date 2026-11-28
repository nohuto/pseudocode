/*
 * XREFs of GetExtensionProperty2 @ 0x180044380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     GetNormalizedExtensionCategory @ 0x180044C68 (GetNormalizedExtensionCategory.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180044CC0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     GetExtensionRegPath @ 0x180044EC8 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180045138 (VerifyExtension.c)
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionProperty2(
        _WORD *a1,
        void *a2,
        __int64 a3,
        _WORD *a4,
        LPCWSTR lpValue,
        int a6,
        PVOID pvData,
        DWORD *a8)
{
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int ExtensionRegPath; // eax
  unsigned int v17; // r14d
  unsigned int ValueW; // eax
  unsigned int v19; // edi
  int pdwType; // [rsp+20h] [rbp-E0h]
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v22; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  __int64 NormalizedExtensionCategory; // [rsp+68h] [rbp-98h]
  _BYTE v26[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v22 = a1;
  v10 = 0;
  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a3);
  v11 = NormalizedExtensionCategory;
  if ( !v22
    || (memset_0(v26, 0, sizeof(v26)),
        pcbData[0] = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        v22,
                        v12,
                        pcbData,
                        (__int64)v26)) )
  {
    v14 = 206LL;
    goto LABEL_7;
  }
  if ( !a2
    || (pcbData[1] = 0,
        pcbData[0] = 0,
        v13 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                0LL),
        v13 != 122)
    && v13 )
  {
    v14 = 207LL;
LABEL_7:
    v10 = -2147024809;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v10,
      pdwType);
    return v10;
  }
  if ( !(unsigned __int8)VerifyExtension(v11) )
  {
    v14 = 208LL;
    goto LABEL_7;
  }
  if ( !a4 )
  {
    v10 = -2147467261;
    v14 = 209LL;
    goto LABEL_8;
  }
  if ( !*a4 )
  {
    v14 = 210LL;
    goto LABEL_7;
  }
  if ( !lpValue )
  {
    v10 = -2147467261;
    v14 = 211LL;
    goto LABEL_8;
  }
  if ( !*lpValue )
  {
    v14 = 212LL;
    goto LABEL_7;
  }
  if ( !pvData )
  {
    if ( !a6 )
      goto LABEL_17;
LABEL_38:
    v14 = 213LL;
    goto LABEL_7;
  }
  if ( !a6 )
    goto LABEL_38;
LABEL_17:
  v24 = 0;
  *(_OWORD *)lpSubKey = 0LL;
  ExtensionRegPath = GetExtensionRegPath(v22, a2, NormalizedExtensionCategory, a4);
  v17 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    pcbData[0] = 2 * a6;
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey[1], lpValue, 2u, 0LL, pvData, pcbData);
    if ( ValueW == 234 )
    {
      if ( a8 )
        *a8 = pcbData[0] >> 1;
      v10 = -2147024662;
    }
    else
    {
      if ( ValueW )
      {
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xE5,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)ValueW);
        if ( lpSubKey[1] )
          Common::GlobalHeap::Free((void *)lpSubKey[1]);
        return v19;
      }
      if ( a8 )
        *a8 = pcbData[0] >> 1;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpSubKey);
    return v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD8,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath,
    (int)lpSubKey);
  if ( lpSubKey[1] )
    Common::GlobalHeap::Free((void *)lpSubKey[1]);
  return v17;
}
