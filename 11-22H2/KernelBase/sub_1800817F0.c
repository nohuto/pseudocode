/*
 * XREFs of sub_1800817F0 @ 0x1800817F0
 * Callers:
 *     sub_1800817F0 @ 0x1800817F0 (sub_1800817F0.c)
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 * Callees:
 *     sub_1800817F0 @ 0x1800817F0 (sub_1800817F0.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 *     sub_18017473C @ 0x18017473C (sub_18017473C.c)
 *     sub_180174900 @ 0x180174900 (sub_180174900.c)
 */

__int64 __fastcall sub_1800817F0(char *Src, char *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  signed __int64 v5; // rax
  char *v7; // rsi
  char *i; // rdi
  __int64 result; // rax
  char *j; // rbx
  unsigned int v11; // ebp
  char *v12; // rcx
  char *v13; // r14
  __int64 k; // r14
  char *v15; // rsi
  int v16; // [rsp+20h] [rbp-38h]
  char *v17; // [rsp+30h] [rbp-28h] BYREF
  void *Srca; // [rsp+38h] [rbp-20h]
  int v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  v5 = a2 - Src;
  v7 = a2;
  for ( i = Src; ; v5 = v7 - i )
  {
    result = v5 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( result <= 128 )
    {
      if ( i != v7 )
      {
        for ( j = i + 4; j != v7; j += 4 )
        {
          v11 = *(_DWORD *)j;
          v12 = j;
          if ( *(_DWORD *)j < *(_DWORD *)i )
          {
            result = (__int64)memmove(i + 4, i, j - i);
            *(_DWORD *)i = v11;
          }
          else
          {
            for ( result = (__int64)j; ; v12 = (char *)result )
            {
              result -= 4LL;
              if ( v11 >= *(_DWORD *)result )
                break;
              *(_DWORD *)v12 = *(_DWORD *)result;
            }
            *(_DWORD *)v12 = v11;
          }
        }
      }
      return result;
    }
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    sub_18017473C(&v17, i, v7, a4);
    v13 = (char *)Srca;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)((v17 - i) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)((v7 - (_BYTE *)Srca) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      sub_1800817F0(Srca);
      v7 = v17;
    }
    else
    {
      sub_1800817F0(i);
      i = v13;
    }
  }
  for ( k = (v7 - i) >> 3; k > 0; result = sub_180174900(i, k, (v7 - i) >> 2, &v19, v16) )
  {
    --k;
    LOBYTE(v16) = v4;
    v19 = *(_DWORD *)&i[4 * k];
  }
  if ( (v7 - i) >> 2 >= 2 )
  {
    v15 = v7 - 4;
    do
    {
      v19 = *(_DWORD *)v15;
      *(_DWORD *)v15 = *(_DWORD *)i;
      LOBYTE(v16) = v4;
      sub_180174900(i, 0LL, (v15 - i) >> 2, &v19, v16);
      v15 -= 4;
      result = (unsigned __int64)&v15[4LL - (_QWORD)i] & 0xFFFFFFFFFFFFFFFCuLL;
    }
    while ( result >= 8 );
  }
  return result;
}
