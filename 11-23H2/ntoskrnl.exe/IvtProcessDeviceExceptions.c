/*
 * XREFs of IvtProcessDeviceExceptions
 * Callers:
 *     IvtInitializeIommu
 * Callees:
 *     HalpIommuGetExceptionList
 *     HalpIvtpInitializeReservedDomain
 *     IvtAllocateTranslationStructures
 *     IvtUpdateTranslationStructures
 *     memset
 */

__int64 __fastcall IvtProcessDeviceExceptions(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned int *v4; // rcx
  int v5; // edi
  unsigned int v6; // ebx
  __int64 *ExceptionList; // r14
  __int64 j; // rbx
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-59h]
  int v15; // [rsp+28h] [rbp-51h]
  int v16; // [rsp+38h] [rbp-41h]
  _DWORD v17[28]; // [rsp+50h] [rbp-29h] BYREF
  __int64 i; // [rsp+E0h] [rbp+67h] BYREF
  __int64 *v19; // [rsp+E8h] [rbp+6Fh] BYREF

  memset(v17, 0, sizeof(v17));
  v4 = *(unsigned int **)(a1 + 352);
  v5 = 0;
  v19 = 0LL;
  v6 = 0;
  for ( i = 0LL; v6 < *v4; ++v6 )
  {
    v5 = HalpIvtpInitializeReservedDomain(a1, (int *)&v4[4 * v6 + 2], v2, v3);
    if ( v5 < 0 )
    {
      break;
    }
    v4 = *(unsigned int **)(a1 + 352);
  }
  if ( v5 >= 0 )
  {
    ExceptionList = HalpIommuGetExceptionList();
    for ( j = *ExceptionList; (__int64 *)j != ExceptionList; j = *(_QWORD *)j )
    {
      if ( *(_DWORD *)(j + 16) == *(_DWORD *)(a1 + 252) )
      {
        memset(&v17[2], 0, 0x68uLL);
        v9 = *(_QWORD *)(j + 24);
        v17[1] = 0;
        v17[0] = 1;
        result = IvtAllocateTranslationStructures(a1, v9, v10, v11, (__int64 *)&v19);
        v5 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        i = *(unsigned int *)(j + 24);
        IvtUpdateTranslationStructures(a1, (int *)&i, v13, v19, v14, v15, (__int64)v17, v16, 1);
      }
    }
  }
  return (unsigned int)v5;
}
