/*
 * XREFs of sub_18003DC1C @ 0x18003DC1C
 * Callers:
 *     sub_18003DAD0 @ 0x18003DAD0 (sub_18003DAD0.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18003DC1C(_WORD *a1, int a2)
{
  unsigned __int16 v3; // dx
  int v4; // r15d
  int v5; // esi
  __int64 v6; // r8
  int v7; // r14d
  __int64 i; // rdi
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  char *v14; // [rsp+28h] [rbp-D8h]
  _WORD v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v16; // [rsp+38h] [rbp-C8h]
  char v17; // [rsp+40h] [rbp-C0h] BYREF

  if ( a2 > 12 )
    return 0LL;
  if ( !a2 )
    return 1LL;
  if ( *a1 == 46 )
    return a2 == 1 || a2 == 2 && a1[1] == 46;
  v16 = a1;
  v13 = 17039360;
  v15[1] = 2 * a2;
  v15[0] = 2 * a2;
  v14 = &v17;
  if ( (int)((__int64 (__fastcall *)(int *, _WORD *, _QWORD))off_180380E90)(&v13, v15, 0LL) >= 0 )
  {
    v3 = v13;
    v4 = 0;
    v5 = 0;
    if ( (_WORD)v13 )
    {
      v6 = qword_180383BC8;
      v7 = a2 - 1;
      for ( i = 0LL; ; ++i )
      {
        v9 = (unsigned __int8)v14[i];
        if ( dword_180381014 == 65001 )
          goto LABEL_10;
        if ( !v6 )
          break;
        v10 = *(_QWORD *)(v6 + 48);
        if ( !v10 || !*(_WORD *)(v10 + 2 * v9) )
          goto LABEL_10;
        if ( !v4 && i >= 7 || v5 == v3 - 1 )
          return 0LL;
        ++v5;
        --v7;
        ++i;
LABEL_14:
        ++v5;
        --v7;
        if ( v5 >= v3 )
          return 1LL;
      }
      RtlSetLastWin32Error(2u);
      v3 = v13;
      v6 = qword_180383BC8;
LABEL_10:
      if ( (unsigned __int8)v9 > 0x7Fu )
        return 0LL;
      v11 = dword_1802CBC70[v9 >> 5];
      if ( _bittest(&v11, v9 & 0x1F) )
        return 0LL;
      if ( (_BYTE)v9 == 46 )
      {
        if ( v4 || v7 > 3 )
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
