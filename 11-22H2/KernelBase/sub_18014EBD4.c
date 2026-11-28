/*
 * XREFs of sub_18014EBD4 @ 0x18014EBD4
 * Callers:
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014EBD4(_BYTE *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v6; // r11
  _BYTE *v7; // rax
  unsigned int v8; // edx
  __int64 v9; // r8
  _BYTE *v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  char v14; // al
  _BYTE *v15; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v6 = a2;
  v7 = a1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = v6 == 0 ? 0x80070057 : 0;
  v9 = (a2 - v6) & -(__int64)(v6 != 0);
  if ( !v6 )
    return v8;
  if ( a4 > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v10 = &a1[v9];
  v11 = a2 - v9;
  if ( a2 != v9 )
  {
    v12 = a4;
    v13 = a3 - (_QWORD)v10;
    do
    {
      if ( !v12 )
        break;
      v14 = v10[v13];
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v15 = v10 - 1;
  if ( v11 )
    v15 = v10;
  v8 = v11 == 0 ? 0x8007007A : 0;
  *v15 = 0;
  return v8;
}
