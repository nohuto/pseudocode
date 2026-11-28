/*
 * XREFs of GetWindowsLocaleDataByName @ 0x180096870
 * Callers:
 *     CreateTransientSpecificChain @ 0x18008F2E8 (CreateTransientSpecificChain.c)
 *     ValidateLocaleFile @ 0x180096138 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleDataByName(unsigned __int16 *a1, int *a2, const wchar_t **a3)
{
  int v3; // ebx
  int v4; // r11d
  __int64 v5; // rdi
  unsigned __int16 *v8; // r9
  int v9; // edx
  __int64 v10; // r14
  const wchar_t *v11; // rbp
  unsigned __int16 *i; // r10
  int v13; // ecx
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // r8
  int v16; // r8d
  int v18; // eax

  v3 = 0;
  v4 = (unsigned __int16)word_1803AFC8A - 1;
  v5 = qword_1803AFCA8;
  while ( 2 )
  {
    if ( v3 > v4 )
      return 0LL;
    v8 = a1;
    v9 = 85;
    v10 = (v4 + v3) / 2;
    v11 = &qword_1803AFCB0[*(unsigned __int16 *)(qword_1803AFCA8 + 8 * v10) + 1];
    for ( i = (unsigned __int16 *)v11; v9 > 0; ++i )
    {
      v14 = *v8;
      if ( !*v8 )
        break;
      v15 = *i;
      if ( !*i )
        goto LABEL_30;
      if ( (unsigned __int16)(v14 - 65) <= 0x19u )
        v14 |= 0x20u;
      if ( (unsigned __int16)(v15 - 65) <= 0x19u )
        v15 |= 0x20u;
      if ( v14 == 95 )
        v14 = 45;
      if ( v15 == 95 )
        v15 = 45;
      v16 = v14 - v15;
      if ( v16 )
        goto LABEL_31;
      --v9;
      ++v8;
    }
    if ( *v8 )
    {
LABEL_30:
      v16 = 1;
LABEL_31:
      if ( v16 >= 0 )
        v3 = v10 + 1;
      v18 = v10 - 1;
      if ( v16 >= 0 )
        v18 = v4;
      v4 = v18;
      continue;
    }
    break;
  }
  if ( *i )
  {
    v16 = -1;
    goto LABEL_31;
  }
  v13 = *(_DWORD *)(qword_1803AFCA8 + 8 * v10 + 4);
  if ( a2 )
  {
    *a2 = v13 & 0x7FFFFFFF;
    v5 = qword_1803AFCA8;
  }
  if ( a3 )
  {
    if ( v13 < 0 || (v13 & 0xF0000) != 0 || v13 == 1034 )
      *a3 = v11;
    else
      *a3 = 0LL;
    v5 = qword_1803AFCA8;
  }
  return qword_1803AFC98 + *(unsigned __int16 *)(v5 + 8 * v10 + 2) * (unsigned __int16)word_1803AFC90;
}
