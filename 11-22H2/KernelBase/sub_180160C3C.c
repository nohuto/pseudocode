/*
 * XREFs of sub_180160C3C @ 0x180160C3C
 * Callers:
 *     FormatApplicationUserModelIdA_0 @ 0x180161324 (FormatApplicationUserModelIdA_0.c)
 * Callees:
 *     sub_180160FD4 @ 0x180160FD4 (sub_180160FD4.c)
 *     sub_180161088 @ 0x180161088 (sub_180161088.c)
 */

char __fastcall sub_180160C3C(_BYTE *a1, __int64 a2, unsigned int *a3)
{
  _BYTE *v4; // rdi
  _BYTE *v5; // r10
  unsigned int v6; // r11d
  char v7; // bl
  char v8; // r8
  _BYTE *v9; // r9
  __int64 v10; // r10
  int v11; // r11d

  *a3 = 0;
  v4 = a1;
  v5 = a1;
  if ( *a1 == 95 )
    return 0;
  v6 = 0;
  v7 = 1;
  do
  {
    if ( v6 >= 0x32 )
      return 0;
    if ( !*v5 )
      return 0;
    LOBYTE(a1) = *v5;
    if ( !(unsigned __int8)sub_180160FD4(a1) )
      return 0;
    v5 = (_BYTE *)(v10 + 1);
    *v9 = v8;
    v6 = v11 + 1;
    *a3 = v6;
  }
  while ( *v5 != 95 );
  if ( v6 < 3 || (unsigned __int8)sub_180161088((unsigned int)((_DWORD)v5 - (_DWORD)v4), v4) )
    return 0;
  return v7;
}
