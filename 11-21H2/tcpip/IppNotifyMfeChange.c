/*
 * XREFs of IppNotifyMfeChange @ 0x1C018DB6C
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C006B4E8 (IppMfeSetTimeOut.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopyMfeKey @ 0x1C018CC94 (IppCopyMfeKey.c)
 */

__int64 __fastcall IppNotifyMfeChange(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, _QWORD **a7)
{
  __int64 v7; // rbp
  unsigned int v12; // r10d
  PIO_WORKITEM *Pool2; // rbx
  __int64 v14; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  struct _IO_WORKITEM *v18; // r15
  int v19; // esi
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // edi
  char *v24; // rax
  _DWORD *v25; // rbp
  _QWORD *v26; // rdi
  unsigned int v27; // eax

  v7 = *(_QWORD *)(a1 + 40);
  if ( !RoReferenceEx((volatile signed __int32 *)(v7 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(v7 + 19528) + 49LL) )
  {
LABEL_6:
    IppDereferenceNsiClientContext(v7);
    return 3221225473LL;
  }
  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, v12 + 16LL, 1735290953LL);
  if ( !Pool2 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"Mfe work item context (IPNG)");
    goto LABEL_6;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  v18 = WorkItem;
  if ( !WorkItem )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"Mfe work item (IPNG)");
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_6;
  }
  *Pool2 = WorkItem;
  Pool2[1] = (PIO_WORKITEM)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  *((_DWORD *)Pool2 + 4) = a2;
  if ( !a2 )
    goto LABEL_15;
  v19 = a2 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
LABEL_15:
      *((_DWORD *)Pool2 + 5) = *(_DWORD *)(a4 + 8);
      v20 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v21 = *(_QWORD *)(v20 + 8);
      v22 = *(unsigned int *)(v20 + 16);
      v23 = *(_DWORD *)(v21 + 40) - v22;
      if ( v23 >= 0x100 )
        v23 = 256;
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      {
        v24 = *(char **)(v21 + 24);
      }
      else
      {
        v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
        v22 = *(unsigned int *)(v20 + 16);
      }
      *((_DWORD *)Pool2 + 7) = v23;
      memmove(Pool2 + 4, &v24[v22], v23);
    }
  }
  else
  {
    v25 = Pool2 + 3;
    *((_DWORD *)Pool2 + 5) = a6;
    v26 = *a7;
    while ( v26 != a7 )
    {
      v27 = IppCopyMfeKey((__int64)v26, v25);
      v26 = (_QWORD *)*v26;
      v25 = (_DWORD *)((char *)v25 + v27);
    }
  }
  IoQueueWorkItem(v18, IppNotifyMfeChangeWorker, DelayedWorkQueue, Pool2);
  return 0LL;
}
