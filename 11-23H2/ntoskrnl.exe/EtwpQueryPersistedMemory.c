/*
 * XREFs of EtwpQueryPersistedMemory
 * Callers:
 *     EtwpSavePersistedLogger
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpQueryPersistedMemory(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  int v7; // eax
  int v8; // ebx
  PVOID Pool2; // rdi
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+20h] [rbp-28h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+54h] [rbp+Ch]

  v14 = HIDWORD(a1);
  v13 = 0;
  LODWORD(v11) = 0;
  v7 = KsrClaimPersistedMemory((__int64)EtwpKsrGuid, a2, 0LL, 0LL, v11, (__int64)&v13);
  v8 = v7;
  if ( v7 == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v13, 'KwtE');
    if ( Pool2 )
    {
      LODWORD(v12) = 0;
      v8 = KsrClaimPersistedMemory((__int64)EtwpKsrGuid, a2, (__int64)Pool2, v13, v12, (__int64)&v13);
      if ( v8 < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        *a4 = v13;
        *a3 = Pool2;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else if ( v7 >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v8;
}
