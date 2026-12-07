/*
 * XREFs of IppQueueMulticastDiscoveryRecord
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents
 * Callees:
 *     IppIsSourceInMulticastDiscoveryReport
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 *v4; // rsi
  int v6; // ebx
  __int64 v7; // r8
  size_t v11; // r14
  _DWORD *Pool2; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbp
  __int64 v15; // rbx
  char *v16; // r15
  __int64 v17; // rcx
  char IsSourceInMulticastDiscoveryReport; // al
  __int64 *v20; // r8
  int v21; // ecx
  __int64 *v22; // rbp
  int v23; // eax
  __int64 *v24; // rbx
  __int64 *v25; // rax
  __int64 **v26; // rdx

  v4 = (__int64 *)(a1 + 104);
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 104);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  if ( v7 == a1 + 104 )
  {
    goto LABEL_13;
  }
  do
  {
    IsSourceInMulticastDiscoveryReport = IppIsSourceInMulticastDiscoveryReport(a2, a3, v7, a1);
    v7 = *v20;
    v21 = v6 + 1;
    if ( !IsSourceInMulticastDiscoveryReport )
    {
      v21 = v6;
    }
    v6 = v21;
  }
  while ( (__int64 *)v7 != v4 );
  if ( !v21 )
  {
LABEL_13:
    if ( (unsigned int)(a2 - 5) <= 1 )
    {
      return 3221226011LL;
    }
    if ( (unsigned int)(a2 - 1) <= 1 && !a3 )
    {
      goto LABEL_6;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v6 * v11) + 32LL, 'gnpI');
  v14 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = a2;
    Pool2[3] = v6;
    memmove(Pool2 + 4, **(const void ***)(a1 + 16), v11);
    **(_QWORD **)(a4 + 8) = v14;
    *(_QWORD *)(a4 + 8) = v14;
    v15 = *v4;
    v16 = (char *)v14 + v11 + 16;
    if ( (__int64 *)*v4 != v4 )
    {
      do
      {
        v22 = *(__int64 **)v15;
        if ( IppIsSourceInMulticastDiscoveryReport(a2, a3, v15, a1) )
        {
          memmove(v16, (const void *)(v15 + 32), v11);
          v16 += v11;
          if ( (unsigned int)(a2 - 5) <= 1 )
          {
            --*(_DWORD *)(v15 + 24);
          }
        }
        if ( (unsigned int)(a2 - 3) <= 1 )
        {
          v23 = *(_DWORD *)(v15 + 24);
          if ( v23 )
          {
            *(_DWORD *)(v15 + 24) = v23 - 1;
          }
        }
        v15 = (__int64)v22;
      }
      while ( v22 != v4 );
    }
LABEL_6:
    v17 = *v4;
    if ( (__int64 *)*v4 != v4 )
    {
      do
      {
        v24 = *(__int64 **)v17;
        if ( a2 == 1 || (v25 = *(__int64 **)v17, a2 == 2) )
        {
          v25 = *(__int64 **)v17;
          if ( !a3 && *(_BYTE *)(v17 + 28) == 1 )
          {
            *(_BYTE *)(v17 + 28) = 0;
            --*(_DWORD *)(a1 + 132);
            v25 = *(__int64 **)v17;
          }
        }
        if ( !*(_DWORD *)(v17 + 16) && !*(_DWORD *)(v17 + 20) && !*(_DWORD *)(v17 + 24) && !*(_BYTE *)(v17 + 28) )
        {
          if ( v25[1] != v17 || (v26 = *(__int64 ***)(v17 + 8), *v26 != (__int64 *)v17) )
          {
            __fastfail(3u);
          }
          *v26 = v25;
          v25[1] = (__int64)v26;
          ExFreePoolWithTag((PVOID)v17, 0);
        }
        v17 = (__int64)v24;
      }
      while ( v24 != v4 );
    }
    return 0LL;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v13,
      L"multicast discovery record (IPNG)");
  }
  return 3221225626LL;
}
