/*
 * XREFs of NormBuffer__RecheckStartCombinations
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     Normalization__CanCombinableCharactersCombine
 *     Normalization__GetCharacterInfo
 *     NormBuffer__GetCurrentOutputChar
 */

char __fastcall NormBuffer__RecheckStartCombinations(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rbx
  unsigned __int16 *v3; // rax
  __int64 v4; // rdi
  char v5; // r15
  int CurrentOutputChar; // eax
  __int64 v7; // rsi
  int v8; // r14d
  int v9; // r14d
  char v10; // al
  unsigned __int16 *v11; // r8
  _WORD *v12; // rdx
  __int64 v13; // rax
  char v15; // [rsp+50h] [rbp+30h] BYREF
  char v16; // [rsp+58h] [rbp+38h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp+40h] BYREF

  v1 = *(_BYTE *)(a1 + 93) == 64;
  v2 = a1;
  v3 = *(unsigned __int16 **)(a1 + 80);
  v17 = v3;
  if ( v1 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    v5 = 0;
    if ( v3 != (unsigned __int16 *)v4 )
    {
      while ( 1 )
      {
        v15 = 0;
        v16 = 0;
        CurrentOutputChar = NormBuffer__GetCurrentOutputChar(a1, &v17);
        v7 = *(_QWORD *)(v2 + 112);
        v8 = CurrentOutputChar;
        LOBYTE(v3) = Normalization__GetCharacterInfo(v7, CurrentOutputChar, &v15, &v16);
        if ( v15 == v5 )
        {
          goto LABEL_16;
        }
        if ( v16 != -64 )
        {
          break;
        }
        LODWORD(v3) = Normalization__CanCombinableCharactersCombine(v7, *(_DWORD *)(v2 + 88), v8);
        v9 = (int)v3;
        if ( !(_DWORD)v3 )
        {
          break;
        }
        Normalization__GetCharacterInfo(v7, (int)v3, &v15, &v16);
        v10 = v15;
        *(_WORD *)(*(_QWORD *)(v2 + 80) - 2LL) = v9;
        v11 = v17;
        v4 = *(_QWORD *)(v2 + 40) - 2LL;
        *(_BYTE *)(v2 + 92) = v10;
        v12 = v11;
        *(_BYTE *)(v2 + 93) = v16;
        v3 = *(unsigned __int16 **)(v2 + 64);
        *(_DWORD *)(v2 + 88) = v9;
        *(_QWORD *)(v2 + 40) = v4;
        if ( v3 == (unsigned __int16 *)v4 )
        {
          if ( v11 >= v3 )
          {
            v13 = *(_QWORD *)(v2 + 24);
            *(_DWORD *)(v2 + 56) = 0;
            v3 = (unsigned __int16 *)(v13 - 2);
            *(_WORD *)(v2 + 72) = 0;
          }
          else
          {
            --v3;
          }
          *(_QWORD *)(v2 + 64) = v3;
        }
        if ( v11 != (unsigned __int16 *)v4 )
        {
          do
          {
            a1 = (__int64)(v12 + 1);
            LOWORD(v3) = v12[1];
            *v12 = (_WORD)v3;
            v12 = (_WORD *)a1;
            v4 = *(_QWORD *)(v2 + 40);
          }
          while ( a1 != v4 );
        }
        if ( *(_BYTE *)(v2 + 93) != 64 )
        {
          return (char)v3;
        }
LABEL_17:
        if ( v11 == (unsigned __int16 *)v4 )
        {
          return (char)v3;
        }
      }
      v5 = v15;
LABEL_16:
      v11 = ++v17;
      goto LABEL_17;
    }
  }
  return (char)v3;
}
