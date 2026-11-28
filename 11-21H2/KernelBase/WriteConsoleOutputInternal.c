/*
 * XREFs of WriteConsoleOutputInternal @ 0x1800B3794
 * Callers:
 *     WriteConsoleOutputW @ 0x1800B3770 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x18013D5D0 (WriteConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180034C9C (ConsoleCallServerGeneric.c)
 *     CopyRectangle @ 0x1800B39C4 (CopyRectangle.c)
 */

_BOOL8 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, unsigned int a4, __int16 *a5, int a6)
{
  int v8; // ecx
  __int16 v9; // r8
  __int16 v10; // si
  __int16 v11; // cx
  unsigned int v12; // edx
  int v13; // r10d
  __int16 v14; // r15
  unsigned int v15; // ecx
  char *v16; // r14
  NTSTATUS v17; // ebx
  NTSTATUS v18; // eax
  NTSTATUS v20; // ecx
  ULONG v21; // eax
  ULONG v22; // eax
  char v23; // [rsp+58h] [rbp-79h] BYREF
  __int64 v24; // [rsp+60h] [rbp-71h] BYREF
  PVOID P; // [rsp+68h] [rbp-69h]
  int v26; // [rsp+78h] [rbp-59h] BYREF
  __int64 v27; // [rsp+80h] [rbp-51h]
  char v28; // [rsp+88h] [rbp-49h]

  v28 = a6;
  v8 = (__int16)a3;
  v9 = *a5;
  v10 = a5[2] - *a5 + 1;
  LOWORD(a6) = v10;
  if ( v10 > v8 - (__int16)a4 )
  {
    v10 = a3 - a4;
    LOWORD(a6) = a3 - a4;
  }
  v11 = a5[1];
  v12 = HIWORD(a4);
  LOWORD(a4) = a5[3] - v11 + 1;
  v13 = SHIWORD(a3) - SHIWORD(a4);
  HIWORD(a6) = a4;
  if ( (__int16)a4 > v13 )
    HIWORD(a6) = HIWORD(a3) - v12;
  v14 = HIWORD(a3) - v12;
  if ( (__int16)a4 <= v13 )
    v14 = a5[3] - v11 + 1;
  if ( v10 <= 0 || v14 <= 0 )
  {
    v20 = -1073741811;
    goto LABEL_21;
  }
  WORD1(v27) = a5[1];
  LOWORD(v27) = v9;
  HIWORD(v27) = v14 + v11 - 1;
  WORD2(v27) = v10 + v9 - 1;
  v15 = 4 * v10 * v14;
  LODWORD(v24) = v15;
  if ( v15 <= 4 )
  {
    v16 = &v23;
    P = &v23;
    goto LABEL_11;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  v16 = (char *)P;
  if ( !P )
  {
    v20 = -1073741801;
LABEL_21:
    v22 = RtlNtStatusToDosError(v20);
    RtlSetLastWin32Error(v22);
    return 0LL;
  }
LABEL_11:
  v17 = CopyRectangle(a2, a6, 0);
  if ( v17 >= 0 )
  {
    v18 = ConsoleCallServerGeneric(
            NtCurrentPeb()->ProcessParameters->ConsoleHandle,
            a1,
            &v26,
            33554449,
            10,
            &v24,
            1u,
            0LL,
            0);
    v16 = (char *)P;
    v17 = v18;
  }
  if ( v16 != &v23 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v27;
  if ( v17 < 0 )
  {
    v21 = RtlNtStatusToDosError(v17);
    RtlSetLastWin32Error(v21);
  }
  return v17 >= 0;
}
