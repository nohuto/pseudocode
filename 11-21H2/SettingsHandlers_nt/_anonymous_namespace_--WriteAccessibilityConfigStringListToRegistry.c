/*
 * XREFs of _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801FD30C
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801FC5B4 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_S @ 0x1801E48E8 (WPP_SF_S.c)
 *     WPP_SF_SSd @ 0x1801E4950 (WPP_SF_SSd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F61F8 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F62F8 (--1_Trace@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        BYTE *lpData)
{
  HKEY v8; // rbx
  int v9; // eax
  int v10; // r8d
  const wchar_t *v11; // rsi
  _UNKNOWN **v12; // rdx
  _QWORD *v13; // rcx
  USHORT v14; // dx
  __int64 v15; // rax
  unsigned int v16; // edi
  __int64 cbData; // [rsp+28h] [rbp-38h]
  HKEY phkResult; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+38h] [rbp-28h] BYREF
  HKEY v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+58h] [rbp-8h]
  int v24; // [rsp+90h] [rbp+30h] BYREF

  v24 = 0;
  _Trace::_Trace(
    (_Trace *)v20,
    (const WCHAR *)L"`anonymous-namespace'::WriteAccessibilityConfigStringListToRegistry",
    &v24);
  v8 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  phkResult = 0LL;
  v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20006u, &phkResult);
  if ( !v9 )
  {
    v9 = 0;
    v8 = phkResult;
    v21 = phkResult;
  }
  v11 = L"HKLM";
  if ( hKey != HKEY_LOCAL_MACHINE )
    v11 = L"HKCU";
  if ( v9 )
  {
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    v24 = v9;
    v12 = &WPP_GLOBAL_Control;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v14 = 22;
LABEL_20:
      LODWORD(cbData) = v9;
      WPP_SF_SSd(v13[2], v14, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, (const WCHAR *)v11, lpSubKey, cbData);
    }
  }
  else
  {
    if ( !lpData )
      ATL::AtlThrowImpl(-2147467259);
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&lpData[2 * v15] );
    v9 = RegSetValueExW(v8, lpValueName, 0, 1u, lpData, 2 * v15 + 2);
    if ( v9 )
    {
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      v24 = v9;
      v12 = &WPP_GLOBAL_Control;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v14 = 23;
        goto LABEL_20;
      }
    }
    else
    {
      v12 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
          (const WCHAR *)lpData);
    }
  }
  v16 = v24;
  if ( v8 )
    RegCloseKey(v8);
  _Trace::~_Trace((_Trace *)v20, (__int64)v12, v10);
  return v16;
}
