/*
 * XREFs of RtlpFlsDataCleanup
 * Callers:
 *     PspTlsDataCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     RtlpFlsHeapFree
 */

void __fastcall RtlpFlsDataCleanup(__int64 a1, void **a2, char a3)
{
  unsigned int v5; // ebp
  unsigned int v6; // edi
  int v7; // ecx
  char *v8; // r8
  char *v9; // r14
  void **v10; // rbx
  __int64 v11; // rdi
  int v12; // edx
  __int64 v13; // r8
  unsigned __int64 *v14; // rbx
  void (*v15)(void); // rax
  _QWORD *v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rcx

  if ( (a3 & 1) != 0 )
  {
    v5 = dword_140D0C500;
    if ( dword_140D0C500 )
    {
      v6 = 17;
      do
      {
        _BitScanReverse((unsigned int *)&v7, v6);
        v8 = (char *)a2[v7 - 4];
        if ( v8 )
        {
          v9 = &v8[16 * (v6 ^ (unsigned __int64)(unsigned int)(1 << v7))
                 + 8
                 + 8 * (v6 ^ (unsigned __int64)(unsigned int)(1 << v7))];
          if ( v9 )
          {
            if ( *(_QWORD *)v9 )
            {
              _BitScanReverse((unsigned int *)&v12, v6);
              v13 = *(&PspTlsContext + (unsigned int)(v12 - 4) + 1);
              if ( v13 )
              {
                v14 = (unsigned __int64 *)(v13
                                         + 8
                                         * ((v6 ^ (unsigned __int64)(unsigned int)(1 << v12))
                                          + 4 * (v6 ^ (unsigned __int64)(unsigned int)(1 << v12))
                                          + 1));
              }
              else
              {
                v14 = 0LL;
              }
              ExAcquirePushLockSharedEx(v14, 0);
              v15 = (void (*)(void))v14[1];
              if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL && *(_QWORD *)v9 )
              {
                v15();
                *(_QWORD *)v9 = 0LL;
                *((_DWORD *)a2 + 8) &= ~1u;
              }
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)v14, 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared((signed __int64 *)v14);
              }
              KeAbPostRelease((ULONG_PTR)v14);
              ExAcquirePushLockExclusiveEx(v14, 0);
              v16 = v9 + 8;
              *(_QWORD *)v9 = 0LL;
              v17 = *((_QWORD *)v9 + 1);
              if ( *(char **)(v17 + 8) != v9 + 8 || (v18 = (_QWORD *)*((_QWORD *)v9 + 2), (_QWORD *)*v18 != v16) )
              {
                __fastfail(3u);
              }
              *v18 = v17;
              *(_QWORD *)(v17 + 8) = v18;
              *((_QWORD *)v9 + 2) = v9 + 8;
              *v16 = v16;
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)v14);
              }
              KeAbPostRelease((ULONG_PTR)v14);
            }
          }
        }
        ++v6;
      }
      while ( v6 - 16 <= v5 );
    }
  }
  if ( (a3 & 2) != 0 )
  {
    v10 = a2;
    v11 = 4LL;
    do
    {
      if ( *v10 )
      {
        RtlpFlsHeapFree(*v10);
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    ExFreePoolWithTag(a2, 'kSLF');
  }
}
