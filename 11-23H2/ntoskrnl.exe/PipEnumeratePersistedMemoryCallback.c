/*
 * XREFs of PipEnumeratePersistedMemoryCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 */

__int64 __fastcall PipEnumeratePersistedMemoryCallback(__int64 a1, __int64 a2, __int64 *a3)
{
  char *v3; // r15
  int Metadata; // ebx
  ULONG_PTR v8; // r12
  const void **v9; // r13
  _DWORD *Pool2; // rax
  _WORD *v11; // rdi
  __int16 v12; // ax
  __int16 *v13; // r14
  char v14; // cl
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  char v19; // [rsp+B0h] [rbp+50h] BYREF
  __int16 v20; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0LL;
  v20 = 0;
  NumberOfBytes = 0LL;
  if ( a3[3] )
  {
    v8 = a3[1];
    v9 = (const void **)a3[2];
    v18 = *a3;
    v17 = a3[4];
    KsrQueryMetadata(a1, a2, 0LL, 0LL, (__int64)&NumberOfBytes);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'apnP');
    v11 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *Pool2 = 0;
    Metadata = KsrQueryMetadata(a1, a2, (__int64)Pool2, (unsigned int)NumberOfBytes, (__int64)&NumberOfBytes);
    if ( Metadata < 0 )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)NumberOfBytes >= 2 )
    {
      v12 = *v11;
      v13 = 0LL;
      v19 = 0;
      if ( v12 == 2 )
      {
        Metadata = PipMatchPersistentMemory(v8, v9, 0LL, (__int64)v11, 1, &v19);
        if ( Metadata >= 0 )
        {
          v14 = v19;
          if ( v19 )
          {
            v13 = &v20;
            v20 = v11[8];
            v3 = (char *)&NumberOfBytes + 4;
            HIDWORD(NumberOfBytes) = *((_DWORD *)v11 + 5);
            goto LABEL_14;
          }
        }
        goto LABEL_17;
      }
      if ( v12 == 1 )
      {
        Metadata = PipMatchPersistentMemoryV1(v8, (__int64)v11, 1, &v19);
        if ( Metadata >= 0 )
        {
          v14 = v19;
LABEL_14:
          if ( v14 )
          {
            Metadata = ((__int64 (__fastcall *)(__int64, ULONG_PTR, const void **, __int16 *, char *, __int64))a3[3])(
                         v18,
                         v8,
                         v9,
                         v13,
                         v3,
                         v17);
          }
        }
LABEL_17:
        ExFreePoolWithTag(v11, 'apnP');
        return (unsigned int)Metadata;
      }
    }
    Metadata = -1073741637;
    goto LABEL_17;
  }
  return (unsigned int)-1073741811;
}
