/*
 * XREFs of HalFixInterruptLine
 * Callers:
 *     HalpApicInitializeIoUnit
 * Callees:
 *     HalpInterruptFindLines
 */

__int64 __fastcall HalFixInterruptLine(int *a1, __int128 *a2)
{
  unsigned int v3; // ebx
  ULONG_PTR *Lines; // rax
  ULONG_PTR *v5; // r9
  ULONG_PTR v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // r8
  ULONG_PTR v10; // rcx
  __int128 v11; // xmm0
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v13 = 0;
  Lines = HalpInterruptFindLines(a1, (__int64)&v13);
  v5 = Lines;
  if ( Lines )
  {
    v6 = Lines[6];
    v7 = *a2;
    v8 = a2[1];
    v9 = 56LL * v13;
    ++HalpInterruptFixedLines;
    *(_BYTE *)(v6 + 16LL * v13) = 1;
    v10 = v5[5];
    *(_OWORD *)(v9 + v10) = v7;
    v11 = a2[2];
    *(_OWORD *)(v9 + v10 + 16) = v8;
    *(_QWORD *)&v8 = *((_QWORD *)a2 + 6);
    *(_OWORD *)(v9 + v10 + 32) = v11;
    *(_QWORD *)(v9 + v10 + 48) = v8;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v3;
}
