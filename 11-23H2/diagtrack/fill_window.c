/*
 * XREFs of fill_window @ 0x18014B994
 * Callers:
 *     deflate_huff @ 0x18014B81C (deflate_huff.c)
 *     deflate_fast @ 0x1802DC520 (deflate_fast.c)
 *     deflate_slow @ 0x1802DC8F0 (deflate_slow.c)
 *     deflate_stored @ 0x1802DCDA0 (deflate_stored.c)
 * Callees:
 *     read_buf @ 0x1800CE340 (read_buf.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int16 __fastcall fill_window(_QWORD **a1)
{
  _UNKNOWN **v1; // rax
  size_t v2; // rdi
  unsigned int v4; // r8d
  unsigned int v5; // esi
  __int64 v6; // r8
  _QWORD *v7; // rax
  _WORD *v8; // rdx
  unsigned int v9; // ecx
  __int16 v10; // ax
  int v11; // r8d
  _WORD *v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // r9d
  _QWORD *v15; // rdx
  int v16; // ecx
  int v17; // r8d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v1 = &retaddr;
  v2 = *((unsigned int *)a1 + 17);
  do
  {
    v4 = *((_DWORD *)a1 + 37);
    v5 = *((_DWORD *)a1 + 22) - *((_DWORD *)a1 + 39) - v4;
    if ( v4 >= *((_DWORD *)a1 + 17) + (int)v2 - 262 )
    {
      memcpy_0(a1[10], (char *)a1[10] + v2, v2);
      v6 = *((unsigned int *)a1 + 29);
      v7 = a1[13];
      *((_DWORD *)a1 + 38) -= v2;
      *((_DWORD *)a1 + 37) -= v2;
      *((_DWORD *)a1 + 33) -= v2;
      v8 = (_WORD *)v7 + v6;
      do
      {
        v9 = (unsigned __int16)*--v8;
        v10 = v9 - v2;
        if ( v9 < (unsigned int)v2 )
          v10 = 0;
        *v8 = v10;
        LODWORD(v6) = v6 - 1;
      }
      while ( (_DWORD)v6 );
      v11 = v2;
      v12 = (_WORD *)a1[12] + v2;
      do
      {
        v13 = (unsigned __int16)*--v12;
        LOWORD(v1) = v13 - v2;
        if ( v13 < (unsigned int)v2 )
          LOWORD(v1) = 0;
        *v12 = (_WORD)v1;
        --v11;
      }
      while ( v11 );
      v4 = *((_DWORD *)a1 + 37);
      v5 += v2;
    }
    if ( !*((_DWORD *)*a1 + 2) )
      break;
    LODWORD(v1) = read_buf(*a1, (char *)a1[10] + v4 + (unsigned __int64)*((unsigned int *)a1 + 39), v5);
    v14 = (_DWORD)v1 + *((_DWORD *)a1 + 39);
    *((_DWORD *)a1 + 39) = v14;
    if ( v14 >= 3 )
    {
      v1 = (_UNKNOWN **)*((unsigned int *)a1 + 37);
      v15 = a1[10];
      v16 = *((_DWORD *)a1 + 32);
      v17 = *((unsigned __int8 *)v15 + (_QWORD)v1);
      *((_DWORD *)a1 + 28) = v17;
      LODWORD(v1) = *((unsigned __int8 *)v15 + (unsigned int)((_DWORD)v1 + 1));
      *((_DWORD *)a1 + 28) = *((_DWORD *)a1 + 31) & ((unsigned int)v1 ^ (v17 << v16));
    }
    if ( v14 >= 0x106 )
      break;
    v1 = (_UNKNOWN **)*a1;
  }
  while ( *((_DWORD *)*a1 + 2) );
  return (__int16)v1;
}
