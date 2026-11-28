/*
 * XREFs of PathReplaceGreedy @ 0x18004B940
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x18004B2B4 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall PathReplaceGreedy(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // ax
  int v4; // r15d
  unsigned __int16 v6; // r8
  unsigned __int16 *v7; // rbx
  unsigned __int16 v9; // r10
  unsigned __int16 *v10; // r11
  unsigned __int16 v11; // di
  unsigned __int16 v12; // si
  __int64 v13; // rcx
  WCHAR v14; // bx
  int v15; // ecx
  int v16; // r10d
  int i; // r9d
  __int64 v18; // rcx
  int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  _WORD v28[4]; // [rsp+10h] [rbp-10h] BYREF
  unsigned __int16 *v29; // [rsp+18h] [rbp-8h]
  unsigned __int16 v30; // [rsp+20h] [rbp+0h]
  unsigned __int16 *v31; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v32; // [rsp+30h] [rbp+10h]

  v3 = *(_WORD *)a1;
  v4 = 0;
  v32 = a2;
  v6 = *a3;
  v7 = a2;
  v30 = 0;
  v31 = 0LL;
  v9 = 0;
  v10 = 0LL;
  if ( v6 < v3 )
    return 0LL;
  v11 = 0;
  if ( (v6 & 0xFFFE) != 0 )
  {
    do
    {
      v12 = 0;
      if ( (v3 & 0xFFFE) != 0 )
      {
        do
        {
          v13 = v11 + (unsigned int)v12;
          if ( (unsigned int)v13 >= *a3 >> 1 )
            break;
          v14 = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v13));
          if ( v14 != RtlUpcaseUnicodeChar(*(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * v12)) )
            break;
          ++v12;
        }
        while ( v12 < (unsigned __int16)(*(_WORD *)a1 >> 1) );
        v10 = v31;
        v9 = v30;
      }
      v3 = *(_WORD *)a1;
      if ( v12 == *(_WORD *)a1 >> 1 )
      {
        v27 = v11 + (unsigned int)v12;
        if ( (_DWORD)v27 == *a3 >> 1 || *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v27) == 92 )
        {
          v29 = v10;
          ++v9;
          v28[0] = v11;
          v28[1] = v11 + v12;
          v10 = v28;
          v3 = *(_WORD *)a1;
          v30 = v9;
          v31 = v28;
        }
      }
      v6 = *a3;
      ++v11;
    }
    while ( v11 < (unsigned __int16)(*a3 >> 1) );
    v7 = v32;
  }
  if ( !v10 )
    return 0LL;
  v15 = *v7;
  if ( (unsigned __int16)v15 <= v3 || v6 + v9 * (v15 - (unsigned int)v3) <= a3[1] )
  {
    v16 = (a3[1] >> 1) - 1;
    for ( i = (v6 >> 1) - 1; i >= 0; --i )
    {
      if ( v10 && i < v10[1] )
      {
        v23 = *v7;
        v24 = 0;
        if ( (*v7 & 0xFFFE) != 0 )
        {
          do
          {
            v25 = v24++;
            v26 = v16--;
            *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v26) = *(_WORD *)(*((_QWORD *)v7 + 1)
                                                                 + 2 * (((unsigned __int64)v23 >> 1) - v25)
                                                                 - 2);
            v23 = *v7;
          }
          while ( v24 < (unsigned __int16)(*v7 >> 1) );
        }
        i = *v10;
        v10 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
      }
      else
      {
        v18 = v16--;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v18) = *(_WORD *)(*((_QWORD *)a3 + 1) + 2LL * i);
      }
    }
    v19 = v16 + 1;
    if ( v16 + 1 < a3[1] >> 1 )
    {
      v20 = 2LL * v19;
      do
      {
        v20 += 2LL;
        v21 = v4;
        ++v19;
        ++v4;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v21) = *(_WORD *)(v20 + *((_QWORD *)a3 + 1) - 2);
      }
      while ( v19 < a3[1] >> 1 );
    }
    *a3 = 2 * v4;
    return 0LL;
  }
  return 2147483653LL;
}
