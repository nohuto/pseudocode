/*
 * XREFs of HvlAddSecurePagesCallbackRoutine
 * Callers:
 *     HvlAddSecureHvPagesCallbackRoutine
 *     HvlAddSecureSkPagesCallbackRoutine
 * Callees:
 *     HvlpAddCrashdumpAreaPages
 *     HvlpEndSecurePageListIteration
 *     HvlpStartSecurePageListIteration
 *     IoIsPartialDumpRetry
 *     VslGetSecurePageList
 */

char __fastcall HvlAddSecurePagesCallbackRoutine(int a1, int a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // si
  __int128 *v7; // rax
  char v8; // bp
  _QWORD *v9; // r9
  char v10; // dl
  int v11; // ebx
  int v12; // ebx
  int v14; // [rsp+58h] [rbp+10h] BYREF
  LONGLONG *v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = a2;
  v15 = 0LL;
  v4 = a1 | 4;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  LOBYTE(v7) = IoIsPartialDumpRetry();
  v8 = (char)v7;
  if ( *v9 )
  {
    if ( BYTE3(HvlpCrashdumpIterationState) == v4 )
    {
      goto LABEL_6;
    }
    HvlpEndSecurePageListIteration(1, 0LL, 0LL);
    *(_QWORD *)a4 = 0LL;
  }
  HvlpCrashdumpIterationState = 0LL;
  xmmword_140C5F490 = 0LL;
  xmmword_140C5F4A0 = 0LL;
  LODWORD(v7) = HvlpStartSecurePageListIteration(1, v4, 0LL, 0LL, 0, &v15);
  if ( (int)v7 < 0 )
  {
    return (char)v7;
  }
  *((_QWORD *)&xmmword_140C5F4A0 + 1) = v15;
  v7 = &HvlpCrashdumpIterationState;
  BYTE3(HvlpCrashdumpIterationState) = v4;
  LOBYTE(HvlpCrashdumpIterationState) = 1;
  *(_QWORD *)a4 = &HvlpCrashdumpIterationState;
LABEL_6:
  if ( (_BYTE)HvlpCrashdumpIterationState )
  {
    if ( BYTE1(HvlpCrashdumpIterationState) || (LOBYTE(v7) = HvlpAddCrashdumpAreaPages(a4, 1), !(_BYTE)v7) )
    {
      if ( BYTE2(HvlpCrashdumpIterationState) || (LOBYTE(v7) = HvlpAddCrashdumpAreaPages(a4, 0), !(_BYTE)v7) )
      {
        if ( !v8 || a1 == 2 || a1 == 8 || (a1 == 1 || a1 == 16) && *(_DWORD *)(a4 + 12) == 395 )
        {
          while ( (_DWORD)xmmword_140C5F4A0 )
          {
LABEL_22:
            *(_QWORD *)(a4 + 24) = (**((_QWORD **)&xmmword_140C5F490 + 1) >> 40) + 1LL;
            LOBYTE(v7) = -1;
            *(_QWORD *)(a4 + 16) = **((_QWORD **)&xmmword_140C5F490 + 1) & 0xFFFFFFFFFFLL;
            *((_QWORD *)&xmmword_140C5F490 + 1) += 8LL;
            LODWORD(xmmword_140C5F4A0) = xmmword_140C5F4A0 - 1;
            if ( *(_QWORD *)(a4 + 24) )
            {
              *(_DWORD *)(a4 + 8) = -2147483646;
              v11 = a1 - 1;
              if ( v11 && ((v12 = v11 - 1) == 0 || v12 == 6) )
              {
                *(_DWORD *)(a4 + 8) = -2147483614;
              }
              else
              {
                *(_DWORD *)(a4 + 8) = -2147483630;
              }
              return (char)v7;
            }
          }
          while ( 1 )
          {
            LOBYTE(v14) = 0;
            if ( (int)VslGetSecurePageList(0, 0LL, 0LL, &v14) < 0 )
            {
              break;
            }
            LODWORD(xmmword_140C5F4A0) = *(unsigned __int16 *)(*((_QWORD *)&xmmword_140C5F4A0 + 1) + 8LL);
            *((_QWORD *)&xmmword_140C5F490 + 1) = *((_QWORD *)&xmmword_140C5F4A0 + 1) + 16LL;
            if ( (_WORD)xmmword_140C5F4A0 )
            {
              goto LABEL_22;
            }
          }
        }
        LOBYTE(v7) = (unsigned __int8)HvlpEndSecurePageListIteration(1, 0LL, 0LL);
        LOBYTE(HvlpCrashdumpIterationState) = 0;
      }
      else
      {
        BYTE2(HvlpCrashdumpIterationState) = 1;
      }
    }
    else
    {
      BYTE1(HvlpCrashdumpIterationState) = v10;
    }
  }
  return (char)v7;
}
