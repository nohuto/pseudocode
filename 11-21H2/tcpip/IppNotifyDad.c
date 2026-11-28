/*
 * XREFs of IppNotifyDad @ 0x1C017E6F8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppNotifyDad(_BYTE *a1, unsigned int a2, int a3, _BYTE *a4, size_t Size)
{
  __int64 v6; // r12
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  char *Pool2; // rdi
  __int64 v12; // r8
  const wchar_t *v13; // r9
  struct _IO_WORKITEM *WorkItem; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v6 = a2;
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
  if ( (unsigned int)(v10 - LastDadTickTime) >= 0x258 || !LastDadTickTime )
  {
    LastDadTickTime = v10;
    if ( !(_DWORD)v10 )
      LastDadTickTime = -1;
    Pool2 = (char *)ExAllocatePool2(64LL, 72LL, 1735290953LL);
    if ( !Pool2 )
    {
      if ( byte_1C0219083 >= 0 )
        return;
      v13 = L"DAD notify context (IPNG)";
      goto LABEL_8;
    }
    WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
    if ( WorkItem )
    {
      if ( (_DWORD)v6 )
      {
        v15 = v6;
        v16 = Pool2 - a1;
        do
        {
          a1[v16 + 8] = *a1;
          ++a1;
          --v15;
        }
        while ( v15 );
      }
      if ( (_DWORD)Size )
      {
        if ( a4 )
        {
          v17 = (unsigned int)Size;
          v18 = Pool2 - a4;
          do
          {
            a4[v18 + 24] = *a4;
            ++a4;
            --v17;
          }
          while ( v17 );
        }
        else
        {
          memset(Pool2 + 24, 0, (unsigned int)Size);
        }
      }
      *(_QWORD *)Pool2 = WorkItem;
      *((_DWORD *)Pool2 + 15) = v6;
      *((_DWORD *)Pool2 + 16) = Size;
      *((_DWORD *)Pool2 + 17) = -1073737625;
      *((_DWORD *)Pool2 + 14) = a3;
      IoQueueWorkItem(WorkItem, IppNotifyDadWorker, DelayedWorkQueue, Pool2);
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      if ( byte_1C0219083 < 0 )
      {
        v13 = L"DAD notify workitem (IPNG)";
LABEL_8:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, v13);
      }
    }
  }
}
