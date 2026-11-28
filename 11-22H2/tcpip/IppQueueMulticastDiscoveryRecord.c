/*
 * XREFs of IppQueueMulticastDiscoveryRecord @ 0x1C00A9F94
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A9B5C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppIsSourceInMulticastDiscoveryReport @ 0x1C019909C (IppIsSourceInMulticastDiscoveryReport.c)
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rsi
  int v6; // ebx
  _QWORD *v7; // r8
  unsigned int v9; // edi
  size_t v11; // r14
  _DWORD *Pool2; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbp
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  char *v17; // r15
  _QWORD *v18; // rcx
  char IsSourceInMulticastDiscoveryReport; // al
  _QWORD *v21; // r8
  int v22; // ecx
  _QWORD *v23; // rbp
  int v24; // eax
  _QWORD *v25; // rbx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx

  v4 = (_QWORD *)(a1 + 104);
  v6 = 0;
  v7 = *(_QWORD **)(a1 + 104);
  v9 = a2;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  if ( v7 == (_QWORD *)(a1 + 104) )
    goto LABEL_13;
  do
  {
    LOBYTE(a2) = a3;
    IsSourceInMulticastDiscoveryReport = IppIsSourceInMulticastDiscoveryReport(v9, a2, v7, a1);
    v7 = (_QWORD *)*v21;
    v22 = v6 + 1;
    if ( !IsSourceInMulticastDiscoveryReport )
      v22 = v6;
    v6 = v22;
  }
  while ( v7 != v4 );
  if ( !v22 )
  {
LABEL_13:
    if ( v9 - 5 <= 1 )
      return 3221226011LL;
    if ( v9 - 1 <= 1 && !a3 )
      goto LABEL_6;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, (unsigned int)(v6 * v11) + 32LL, 1735290953LL);
  v14 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = v9;
    Pool2[3] = v6;
    memmove(Pool2 + 4, **(const void ***)(a1 + 16), v11);
    **(_QWORD **)(a4 + 8) = v14;
    *(_QWORD *)(a4 + 8) = v14;
    v16 = (_QWORD *)*v4;
    v17 = (char *)v14 + v11 + 16;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v23 = (_QWORD *)*v16;
        LOBYTE(v15) = a3;
        if ( (unsigned __int8)IppIsSourceInMulticastDiscoveryReport(v9, v15, v16, a1) )
        {
          memmove(v17, v16 + 4, v11);
          v17 += v11;
          if ( v9 - 5 <= 1 )
            --*((_DWORD *)v16 + 6);
        }
        if ( v9 - 3 <= 1 )
        {
          v24 = *((_DWORD *)v16 + 6);
          if ( v24 )
            *((_DWORD *)v16 + 6) = v24 - 1;
        }
        v16 = v23;
      }
      while ( v23 != v4 );
    }
LABEL_6:
    v18 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v25 = (_QWORD *)*v18;
        if ( v9 == 1 || (v26 = (_QWORD *)*v18, v9 == 2) )
        {
          v26 = (_QWORD *)*v18;
          if ( !a3 && *((_BYTE *)v18 + 28) == 1 )
          {
            *((_BYTE *)v18 + 28) = 0;
            --*(_DWORD *)(a1 + 132);
            v26 = (_QWORD *)*v18;
          }
        }
        if ( !*((_DWORD *)v18 + 4) && !*((_DWORD *)v18 + 5) && !*((_DWORD *)v18 + 6) && !*((_BYTE *)v18 + 28) )
        {
          if ( (_QWORD *)v26[1] != v18 || (v27 = (_QWORD *)v18[1], (_QWORD *)*v27 != v18) )
            __fastfail(3u);
          *v27 = v26;
          v26[1] = v27;
          ExFreePoolWithTag(v18, 0);
        }
        v18 = v25;
      }
      while ( v25 != v4 );
    }
    return 0LL;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v13,
      L"multicast discovery record (IPNG)");
  return 3221225626LL;
}
