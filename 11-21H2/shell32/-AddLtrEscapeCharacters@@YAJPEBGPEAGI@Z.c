/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x18001EAB4
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18001E920 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(const WCHAR *lpsz, unsigned __int16 *a2)
{
  const WCHAR *v3; // rdi
  WCHAR v4; // ax
  LPWSTR v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int16 *v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  signed __int64 v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  bool v21; // zf
  __int64 v22; // rdx
  unsigned __int16 *v23; // r8
  __int64 v24; // rax
  char *v25; // rcx
  unsigned __int16 v26; // r9
  unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v3 = lpsz;
  v4 = *lpsz;
  if ( !*lpsz )
    return 0LL;
  while ( 1 )
  {
    if ( v4 == 92 )
    {
      v18 = 260LL;
      v19 = a2;
      do
      {
        if ( !*v19 )
          break;
        ++v19;
        --v18;
      }
      while ( v18 );
      v20 = (260 - v18) & -(__int64)(v18 != 0);
      v11 = v18 == 0 ? 0x80070057 : 0;
      if ( !v18 )
        goto LABEL_30;
      v22 = 260 - v20;
      v21 = v20 == 260;
      v23 = &a2[v20];
      if ( !v21 )
      {
        v24 = 2147483646LL;
        v25 = (char *)(&unk_1806B8868 - (_UNKNOWN *)v23);
        do
        {
          if ( !v24 )
            break;
          v26 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v25);
          if ( !v26 )
            break;
          *v23 = v26;
          --v24;
          ++v23;
          --v22;
        }
        while ( v22 );
      }
      v27 = v23 - 1;
      if ( v22 )
        v27 = v23;
      *v27 = 0;
      v11 = v22 == 0 ? 0x8007007A : 0;
      if ( !v22 )
      {
LABEL_30:
        v28 = 78LL;
        goto LABEL_31;
      }
      goto LABEL_16;
    }
    v5 = CharNextW(v3);
    v6 = 260LL;
    v7 = (char *)v5 - (char *)v3;
    v8 = a2;
    v9 = v7 >> 1;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v6;
    }
    while ( v6 );
    v10 = (260 - v6) & -(__int64)(v6 != 0);
    v11 = v6 == 0 ? 0x80070057 : 0;
    if ( !v6 )
      goto LABEL_33;
    if ( v9 > 0x7FFFFFFE )
      break;
    v12 = &a2[v10];
    v13 = 260 - v10;
    if ( v10 != 260 )
    {
      v14 = (char *)v3 - (char *)v12;
      do
      {
        if ( !v9 )
          break;
        v15 = *(unsigned __int16 *)((char *)v12 + v14);
        if ( !v15 )
          break;
        *v12 = v15;
        --v9;
        ++v12;
        --v13;
      }
      while ( v13 );
    }
    v16 = v12 - 1;
    if ( v13 )
      v16 = v12;
    *v16 = 0;
    v11 = v13 == 0 ? 0x8007007A : 0;
    if ( !v13 )
      goto LABEL_33;
LABEL_16:
    v3 = CharNextW(v3);
    v4 = *v3;
    if ( !*v3 )
      return 0LL;
  }
  v11 = -2147024809;
LABEL_33:
  v28 = 73LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\shell32\\pathcontrol.cpp",
    (const char *)v11,
    v29);
  return v11;
}
