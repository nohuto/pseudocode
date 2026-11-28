/*
 * XREFs of ReadConsoleOutputInternal @ 0x1800AD9E4
 * Callers:
 *     ReadConsoleOutputA @ 0x1800AD990 (ReadConsoleOutputA.c)
 *     ReadConsoleOutputW @ 0x1800AD9C0 (ReadConsoleOutputW.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180043040 (ConsoleCallServerGeneric.c)
 *     CopyRectangle @ 0x1800ADF10 (CopyRectangle.c)
 */

_BOOL8 __fastcall ReadConsoleOutputInternal(__int64 a1, __int64 a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  __int16 v8; // r14
  int v9; // ecx
  __int16 v10; // r10
  __int16 v11; // r8
  __int16 v12; // r11
  unsigned int v13; // r9d
  __int16 v14; // dx
  __int16 v15; // cx
  unsigned int v16; // edx
  int v17; // edi
  ULONG v19; // eax
  ULONG v20; // eax
  char v21; // [rsp+58h] [rbp-69h] BYREF
  __int64 v22; // [rsp+60h] [rbp-61h] BYREF
  PVOID P; // [rsp+68h] [rbp-59h]
  int v24; // [rsp+78h] [rbp-49h] BYREF
  __int64 v25; // [rsp+80h] [rbp-41h]
  char v26; // [rsp+88h] [rbp-39h]
  int v27; // [rsp+130h] [rbp+6Fh]
  __int16 v28; // [rsp+132h] [rbp+71h]

  v28 = HIWORD(a4);
  v8 = a4;
  v26 = a6;
  v9 = (__int16)a3 - (__int16)a4;
  v10 = *a5;
  v11 = a5[2] - *a5 + 1;
  if ( v11 > v9 )
    v11 = a3 - a4;
  v12 = a5[1];
  v13 = HIWORD(a4);
  v14 = a5[3] - v12 + 1;
  v15 = HIWORD(a3) - v13;
  LOWORD(v25) = *a5;
  WORD1(v25) = v12;
  if ( v14 <= SHIWORD(a3) - (__int16)v13 )
    v15 = v14;
  WORD2(v25) = v11 + v10 - 1;
  HIWORD(v25) = v15 + v12 - 1;
  v16 = 4 * v11 * v15;
  LODWORD(v22) = v16;
  if ( v16 <= 4 )
  {
    P = &v21;
  }
  else
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    if ( !P )
    {
      v19 = RtlNtStatusToDosError(-1073741801);
      RtlSetLastWin32Error(v19);
      return 0LL;
    }
  }
  v17 = ConsoleCallServerGeneric(
          NtCurrentPeb()->ProcessParameters->ConsoleHandle,
          a1,
          &v24,
          33554451,
          10,
          0LL,
          0,
          &v22,
          1u);
  if ( v17 >= 0 )
  {
    if ( (__int16)v25 > SWORD2(v25) || SWORD1(v25) > SHIWORD(v25) )
    {
      v17 = -1073741808;
    }
    else
    {
      HIWORD(v27) = WORD1(v25) - a5[1] + v28;
      LOWORD(v27) = v25 - *a5 + v8;
      v17 = CopyRectangle(P, a3, v27);
    }
  }
  if ( P != &v21 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v25;
  if ( v17 < 0 )
  {
    v20 = RtlNtStatusToDosError(v17);
    RtlSetLastWin32Error(v20);
  }
  return v17 >= 0;
}
