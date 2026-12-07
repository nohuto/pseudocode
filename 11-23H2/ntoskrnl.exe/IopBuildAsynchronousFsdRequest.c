/*
 * XREFs of IopBuildAsynchronousFsdRequest
 * Callers:
 *     IoBuildAsynchronousFsdRequest
 *     IopBuildSynchronousFsdRequest
 * Callees:
 *     ExAllocatePool2
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocateIrpExReturn
 *     IopAllocateMdl
 *     IopProbeAndLockPages
 *     IoSetDiskIoAttributionFromThread
 *     memmove
 *     PsGetIoPriorityThread
 */

IRP *__fastcall IopBuildAsynchronousFsdRequest(
        unsigned int a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        LARGE_INTEGER *a5,
        struct _IO_STATUS_BLOCK *a6)
{
  SIZE_T v6; // r13
  IRP *Irp; // rbx
  __int64 v11; // r9
  struct _IO_STACK_LOCATION *v12; // rdi
  int v13; // eax
  int v15; // eax
  __int64 v17; // rdx
  _SLIST_ENTRY *Mdl; // rcx
  struct _IRP *Pool2; // rax
  int v20; // eax

  v6 = a4;
  Irp = IopAllocateIrpExReturn(a2, *(_BYTE *)(a2 + 76), 0);
  if ( Irp )
  {
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    v12 = Irp->Tail.Overlay.CurrentStackLocation - 1;
    v12->MajorFunction = a1;
    if ( a1 <= 0x1B )
    {
      v13 = 138478080;
      if ( _bittest(&v13, a1) )
      {
LABEL_4:
        Irp->Flags = Irp->Flags & 0xFFF1FFFF | (((unsigned int)PsGetIoPriorityThread((__int64)Irp->Tail.Overlay.Thread)
                                               + 1) << 17);
        Irp->UserIosb = a6;
        return Irp;
      }
    }
    v15 = *(_DWORD *)(a2 + 48);
    if ( (v15 & 4) != 0 )
    {
      Pool2 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v6, 'BSoI');
      Irp->AssociatedIrp.MasterIrp = Pool2;
      if ( Pool2 )
      {
        if ( a1 == 4 )
        {
          memmove(Pool2, a3, v6);
          v20 = 48;
        }
        else
        {
          Irp->UserBuffer = a3;
          v20 = 112;
        }
        Irp->Flags = v20;
        LODWORD(v6) = a4;
        goto LABEL_8;
      }
    }
    else
    {
      if ( (v15 & 0x10) == 0 )
      {
        Irp->UserBuffer = a3;
LABEL_8:
        v12->Parameters.Read.Length = v6;
        if ( a5 )
        {
          v12->Parameters.Read.ByteOffset = *a5;
        }
        if ( *(_DWORD *)(a2 + 72) == 7
          || *(_DWORD *)(a2 + 72) == 8
          || *(_DWORD *)(a2 + 72) == 9
          || *(_DWORD *)(a2 + 72) == 36 )
        {
          IoSetDiskIoAttributionFromThread((__int64)Irp, Irp->Tail.Overlay.Thread);
        }
        goto LABEL_4;
      }
      Mdl = IopAllocateMdl((__int64)a3, v6, 0, v11, 0LL, 0);
      Irp->MdlAddress = (PMDL)Mdl;
      if ( Mdl )
      {
        IopProbeAndLockPages((unsigned __int64)Mdl, v17, a1 == 3, a2, v12->MajorFunction);
        goto LABEL_8;
      }
    }
    IoFreeIrp(Irp);
  }
  return 0LL;
}
