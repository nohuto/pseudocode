/*
 * XREFs of RtlCreateAtomTableEx
 * Callers:
 *     RtlCreateAtomTable
 * Callees:
 *     memset
 *     RtlpAllocateAtom
 *     RtlpFreeAtom
 *     RtlpInitializeHandleTableForAtomTable
 *     RtlpInitializeLockAtomTable
 *     RtlULongLongMult
 */

NTSTATUS __fastcall RtlCreateAtomTableEx(unsigned int a1, int a2, _QWORD *a3)
{
  int v3; // ebx
  int v6; // ebp
  NTSTATUS result; // eax
  size_t v8; // rsi
  _QWORD *Atom; // rax
  _DWORD *v10; // rdi
  ULONGLONG v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v11 = 0LL;
  if ( *a3 )
  {
    return v3;
  }
  v6 = 37;
  if ( a1 > 1 )
  {
    v6 = a1;
  }
  result = RtlULongLongMult(0x30uLL, (unsigned int)(v6 - 1), &v11);
  if ( result >= 0 )
  {
    v8 = v11 + 40;
    if ( v11 + 40 < v11 )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
    Atom = RtlpAllocateAtom(v11 + 40, 0x546D7441u);
    v10 = Atom;
    if ( !Atom )
    {
      return STATUS_NO_MEMORY;
    }
    memset(Atom, 0, v8);
    v10[7] = v6;
    if ( RtlpInitializeHandleTableForAtomTable((__int64)v10) )
    {
      RtlpInitializeLockAtomTable((__int64)v10);
      *v10 = 1836020801;
      v10[1] = 1;
      v10[6] = a2;
      *a3 = v10;
    }
    else
    {
      v3 = -1073741801;
      RtlpFreeAtom((__int64)v10);
    }
    return v3;
  }
  return result;
}
