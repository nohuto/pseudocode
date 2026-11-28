/*
 * XREFs of IppSetMulticastSessionState @ 0x1C007AEEC
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     IppUninitializeSessionState @ 0x1C0050664 (IppUninitializeSessionState.c)
 *     IppProcessJoinRequest @ 0x1C007B110 (IppProcessJoinRequest.c)
 *     IppProcessLeaveRequest @ 0x1C018A940 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C018AA08 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C007AFC4 (IppModifyMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C007BF84 (IppGetMulticastSessionStateSourceList.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppSetMulticastSessionState(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  char *v5; // rsi
  unsigned int v6; // ebp
  char *v7; // rdi
  __int64 v10; // r15
  __int64 v11; // rcx
  size_t v12; // r13
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // r8
  char *v20; // rax
  __int64 v21; // r8
  _QWORD *v22; // r12
  _QWORD *v23; // rbx
  size_t v24; // r8
  unsigned int v25; // r14d
  __int64 Pool2; // [rsp+40h] [rbp-48h]
  char *v27; // [rsp+48h] [rbp-40h]
  unsigned int v28; // [rsp+90h] [rbp+8h]

  v5 = 0LL;
  v27 = 0LL;
  v6 = 0;
  v28 = 0;
  v7 = 0LL;
  Pool2 = 0LL;
  v10 = a2;
  v11 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 )
  {
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(v12 * v13), 1735290953LL);
    v5 = (char *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"multicast source delete list (IPNG)");
      return (unsigned int)-1073741670;
    }
  }
  if ( *(_DWORD *)(v10 + 24) == a3 )
  {
    if ( a4 )
    {
      v6 = a4;
      v20 = (char *)ExAllocatePool2(64LL, a4 * (unsigned int)v12, 1735290953LL);
      v7 = v20;
      if ( !v20 )
      {
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v21,
            L"multicast source add list (IPNG)");
        v17 = -1073741670;
        goto LABEL_5;
      }
      memmove(v20, Src, a4 * (unsigned int)v12);
    }
    v22 = (_QWORD *)(v10 + 32);
    v23 = *(_QWORD **)(v10 + 32);
    if ( v23 != (_QWORD *)(v10 + 32) )
    {
      v24 = v12;
      do
      {
        v25 = 0;
        if ( v6 )
        {
          do
          {
            v27 = &v7[v25 * (unsigned int)v12];
            if ( !memcmp(v23 + 2, v27, v12) )
              break;
            ++v25;
          }
          while ( v25 < v6 );
          v10 = a2;
          v24 = v12;
          v5 = (char *)Pool2;
          v22 = (_QWORD *)(a2 + 32);
        }
        if ( v25 >= v6 )
        {
          memmove(&v5[v28 * (unsigned int)v12], v23 + 2, v24);
          ++v28;
        }
        else
        {
          --v6;
          memmove(v27, &v7[(unsigned int)v12 * v6], v24);
        }
        v23 = (_QWORD *)*v23;
        v24 = v12;
      }
      while ( v23 != v22 );
    }
    v16 = IppModifyMulticastSessionState(v11, v10, v28, v5, a3, v6, v7);
  }
  else
  {
    v14 = *(_DWORD *)(v10 + 48);
    IppGetMulticastSessionStateSourceList(v10, v5);
    v16 = IppModifyMulticastSessionState(v15, v10, v14, v5, a3, a4, Src);
  }
  v17 = v16;
LABEL_5:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v17;
}
