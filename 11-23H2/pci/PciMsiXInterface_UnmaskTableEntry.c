/*
 * XREFs of PciMsiXInterface_UnmaskTableEntry @ 0x1C0027960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciMsiXInterface_UnmaskTableEntry(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v5; // rcx
  _DWORD *v6; // roff
  __int64 v7; // rdx
  __int128 *v8; // rdi
  _DWORD *v9; // rdx
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  __int128 *v12; // rsi
  _DWORD *v13; // rdi
  __int64 i; // rcx
  __int128 v15; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(_DWORD *)a1 == 1147757392;
  v15 = 0LL;
  if ( !v2 || *(_DWORD *)(a1 + 904) != 3 || a2 >= *(_DWORD *)(a1 + 1044) )
    return 3221225485LL;
  if ( !*(_QWORD *)(a1 + 920) )
    return 3221225860LL;
  v5 = a2;
  v6 = (_DWORD *)(*(_QWORD *)(a1 + 936) + 4LL * a2);
  *v6 &= ~0x80000000;
  v7 = *(_QWORD *)(a1 + 920);
  v8 = &v15;
  v9 = (_DWORD *)(16 * v5 + v7);
  v10 = 4LL;
  v11 = v9;
  while ( v10 )
  {
    *(_DWORD *)v8 = *v11++;
    v8 = (__int128 *)((char *)v8 + 4);
    --v10;
  }
  HIDWORD(v15) &= ~1u;
  v12 = &v15;
  v13 = v9;
  for ( i = 4LL; i; --i )
  {
    *v13 = *(_DWORD *)v12;
    v12 = (__int128 *)((char *)v12 + 4);
    ++v13;
  }
  _InterlockedOr((volatile signed __int32 *)&v15, 0);
  return 0LL;
}
