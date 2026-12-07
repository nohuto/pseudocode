/*
 * XREFs of SepCaptureTokenSecurityOperations
 * Callers:
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlULongLongMult
 */

NTSTATUS __fastcall SepCaptureTokenSecurityOperations(_DWORD *a1, unsigned int a2, char a3, _QWORD *a4)
{
  unsigned int v5; // esi
  unsigned int v7; // ebx
  NTSTATUS result; // eax
  SIZE_T v9; // rcx
  _DWORD *Pool2; // rdx
  SIZE_T NumberOfBytes[2]; // [rsp+28h] [rbp-10h] BYREF

  v5 = a2;
  v7 = 0;
  NumberOfBytes[0] = 0LL;
  if ( !a3 )
  {
    *a4 = a1;
    return 0;
  }
  if ( *a1 == 1 )
  {
    v9 = 4LL;
    NumberOfBytes[0] = 4LL;
    v5 = 1;
  }
  else
  {
    if ( !a2 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    result = RtlULongLongMult(4uLL, a2, NumberOfBytes);
    if ( result < 0 )
    {
      return result;
    }
    v9 = NumberOfBytes[0];
  }
  if ( v9 )
  {
    if ( ((unsigned __int8)a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)a1 + v9 > 0x7FFFFFFF0000LL || (_DWORD *)((char *)a1 + v9) < a1 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'pOeS');
  NumberOfBytes[0] = (SIZE_T)Pool2;
  if ( Pool2 )
  {
    while ( v7 < v5 )
    {
      Pool2[v7] = a1[v7];
      ++v7;
    }
    *a4 = Pool2;
    return 0;
  }
  return STATUS_NO_MEMORY;
}
