/*
 * XREFs of GetObjectPathNoLock
 * Callers:
 *     FindNSObj
 *     GetObjectPath
 *     GetObjectPathNoLock
 * Callees:
 *     GetObjectPathNoLock
 *     RtlStringCchCatA
 *     RtlStringCchCatNA
 *     RtlStringCchCopyA
 */

char *__fastcall GetObjectPathNoLock(__int64 a1)
{
  char *v1; // rbx
  __int64 v3; // rdi
  char *Pool2; // rax
  __int64 ObjectPathNoLock; // rax
  char *v6; // rsi
  __int64 v7; // rdx
  char *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  char *v12; // rcx
  char *v13; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = -1LL;
    if ( !*(_QWORD *)(a1 + 16) )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'RTS_');
      v1 = Pool2;
      if ( !Pool2 )
      {
        return v1;
      }
      *Pool2 = 92;
      goto LABEL_19;
    }
    ObjectPathNoLock = GetObjectPathNoLock();
    v6 = (char *)ObjectPathNoLock;
    if ( ObjectPathNoLock )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( *(_BYTE *)(ObjectPathNoLock + v7) );
      v8 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + 9, 'RTS_');
      v1 = v8;
      if ( v8 )
      {
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( v6[v9] );
        RtlStringCchCopyA(v8, v9 + 1, v6);
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) )
        {
          v10 = -1LL;
          do
          {
            ++v10;
          }
          while ( v6[v10] );
          RtlStringCchCatA(v1, v10 + 9, ".");
        }
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( v6[v11] );
        RtlStringCchCatNA(v1, v11 + 9, (STRSAFE_PCNZCH)(a1 + 40), 4uLL);
      }
      ExFreePoolWithTag(v6, 'RTS_');
      if ( v1 )
      {
        do
        {
LABEL_19:
          ++v3;
        }
        while ( v1[v3] );
        if ( (int)v3 - 1LL >= 0 )
        {
          v12 = &v1[(int)v3 - 1];
          do
          {
            if ( *v12 != 95 )
            {
              break;
            }
            *v12-- = 0;
          }
          while ( v12 - v1 >= 0 );
        }
      }
    }
  }
  else
  {
    v13 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 1uLL, 'RTS_');
    v1 = v13;
    if ( v13 )
    {
      *v13 = 0;
    }
  }
  return v1;
}
