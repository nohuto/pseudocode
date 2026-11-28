/*
 * XREFs of IsShortName_U @ 0x180089A4C
 * Callers:
 *     FindLFNorSFN_U @ 0x1800898F0 (FindLFNorSFN_U.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsShortName_U(_WORD *a1, int a2)
{
  unsigned __int16 v3; // r8
  int v4; // r15d
  int v5; // esi
  int v6; // ecx
  __int64 v7; // r9
  int v8; // r14d
  __int64 i; // rdi
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  char *v15; // [rsp+28h] [rbp-D8h]
  _WORD v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v17; // [rsp+38h] [rbp-C8h]
  char v18; // [rsp+40h] [rbp-C0h] BYREF

  if ( a2 > 12 )
    return 0LL;
  if ( !a2 )
    return 1LL;
  if ( *a1 == 46 )
    return a2 == 1 || a2 == 2 && a1[1] == 46;
  v17 = a1;
  v14 = 17039360;
  v16[1] = 2 * a2;
  v16[0] = 2 * a2;
  v15 = &v18;
  if ( (int)((__int64 (__fastcall *)(int *, _WORD *, _QWORD))pfnUnicodeStringToEightBitString)(&v14, v16, 0LL) >= 0 )
  {
    v3 = v14;
    v4 = 0;
    v5 = 0;
    v6 = (unsigned __int16)v14;
    if ( (_WORD)v14 )
    {
      v7 = gpACPHashN;
      v8 = a2 - 1;
      for ( i = 0LL; ; ++i )
      {
        v10 = (unsigned __int8)v15[i];
        if ( gAnsiCodePage == 65001 )
          goto LABEL_10;
        if ( !v7 )
          break;
        v11 = *(_QWORD *)(v7 + 48);
        if ( !v11 || !*(_WORD *)(v11 + 2 * v10) )
          goto LABEL_10;
        if ( !v4 && i >= 7 || v5 == v6 - 1 )
          return 0LL;
        ++v5;
        --v8;
        ++i;
LABEL_14:
        ++v5;
        v6 = v3;
        --v8;
        if ( v5 >= v3 )
          return 1LL;
      }
      SetLastError_0(2u);
      v3 = v14;
      v7 = gpACPHashN;
LABEL_10:
      if ( (unsigned __int8)v10 > 0x7Fu )
        return 0LL;
      v12 = IllegalMask[v10 >> 5];
      if ( _bittest(&v12, v10 & 0x1F) )
        return 0LL;
      if ( (_BYTE)v10 == 46 )
      {
        if ( v4 || v8 > 3 )
          return 0LL;
        v4 = 1;
      }
      if ( i >= 8 && !v4 )
        return 0LL;
      goto LABEL_14;
    }
    return 1LL;
  }
  return 0LL;
}
