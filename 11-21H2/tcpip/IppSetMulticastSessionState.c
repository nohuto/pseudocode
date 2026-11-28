/*
 * XREFs of IppSetMulticastSessionState @ 0x1C00AEF80
 * Callers:
 *     IppUninitializeSessionState @ 0x1C006A8BC (IppUninitializeSessionState.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IppProcessJoinRequest @ 0x1C008CDAC (IppProcessJoinRequest.c)
 *     IppProcessLeaveRequest @ 0x1C017C3B0 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C017C478 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C00AF050 (IppModifyMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00AF24C (IppGetMulticastSessionStateSourceList.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppSetMulticastSessionState(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  unsigned int v5; // r15d
  char *v6; // rdi
  char *Pool2; // rsi
  __int64 v10; // rbp
  size_t v11; // rcx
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
  unsigned int v24; // ebp
  unsigned int v25; // r14d
  const void *v26; // r9
  unsigned int v27; // [rsp+80h] [rbp+8h]
  char *v28; // [rsp+80h] [rbp+8h]

  v5 = 0;
  v27 = 0;
  v6 = 0LL;
  Pool2 = 0LL;
  v10 = a2;
  v11 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 )
  {
    Pool2 = (char *)ExAllocatePool2(64LL, (unsigned int)(v12 * v13), 1735290953LL);
    if ( !Pool2 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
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
      v5 = a4;
      v20 = (char *)ExAllocatePool2(64LL, a4 * (unsigned int)v12, 1735290953LL);
      v6 = v20;
      if ( !v20 )
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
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
      v24 = 0;
      v11 = v12;
      do
      {
        v25 = 0;
        if ( v5 )
        {
          v26 = v23 + 2;
          while ( 1 )
          {
            v28 = &v6[v25 * (unsigned int)v12];
            if ( !memcmp(v26, v28, v11) )
              break;
            ++v25;
            v26 = v23 + 2;
            v11 = v12;
            if ( v25 >= v5 )
              goto LABEL_26;
          }
          --v5;
          memmove(v28, &v6[(unsigned int)v12 * v5], v12);
        }
        else
        {
LABEL_26:
          memmove(&Pool2[v24 * (unsigned int)v12], v23 + 2, v12);
          ++v24;
        }
        v23 = (_QWORD *)*v23;
        v11 = v12;
      }
      while ( v23 != v22 );
      v27 = v24;
      v10 = a2;
    }
    v16 = IppModifyMulticastSessionState(v11, v10, v27, Pool2, a3, v5, v6);
  }
  else
  {
    v14 = *(_DWORD *)(v10 + 48);
    IppGetMulticastSessionStateSourceList(v10, Pool2);
    v16 = IppModifyMulticastSessionState(v15, v10, v14, Pool2, a3, a4, Src);
  }
  v17 = v16;
LABEL_5:
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v17;
}
