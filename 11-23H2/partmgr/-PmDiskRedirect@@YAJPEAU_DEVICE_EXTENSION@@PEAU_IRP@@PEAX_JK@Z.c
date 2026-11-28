/*
 * XREFs of ?PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x1C0029354
 * Callers:
 *     ?PmSplitAndRedirectWrite@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C00113AC (-PmSplitAndRedirectWrite@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmDiskRedirect(struct _DEVICE_EXTENSION *a1, struct _IRP *a2, char *a3, __int64 a4, ULONG Length)
{
  _IRP *Irp; // rax
  _IRP *v10; // rdi
  int v11; // ebx
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rcx

  Irp = IoMakeAssociatedIrp(a2, *(_BYTE *)(*((_QWORD *)a1 + 2) + 76LL) + 1);
  v10 = Irp;
  if ( Irp )
  {
    Mdl = IoAllocateMdl(a3, Length, 0, 0, Irp);
    v13 = Mdl;
    if ( Mdl )
    {
      IoBuildPartialMdl(*((PMDL *)a2 + 1), Mdl, a3, Length);
      v14 = *((_QWORD *)a2 + 23);
      v15 = *((_QWORD *)v10 + 23);
      *(_OWORD *)(v15 - 72) = *(_OWORD *)v14;
      *(_OWORD *)(v15 - 56) = *(_OWORD *)(v14 + 16);
      *(_OWORD *)(v15 - 40) = *(_OWORD *)(v14 + 32);
      *(_QWORD *)(v15 - 24) = *(_QWORD *)(v14 + 48);
      *(_DWORD *)(v15 - 64) = Length;
      *(_QWORD *)(v15 - 48) = a4;
      --*((_BYTE *)v10 + 67);
      *((_QWORD *)v10 + 23) -= 72LL;
      v11 = IoPropagateIrpExtensionEx(
              a2,
              v10,
              &a3[-*(unsigned int *)(*((_QWORD *)a2 + 1) + 44LL) - *(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL)],
              0xFFFFFFFFLL);
      if ( v11 >= 0 )
      {
        IoForwardIrpSynchronously(*((PDEVICE_OBJECT *)a1 + 2), v10);
        v11 = *((_DWORD *)v10 + 12);
        if ( v11 >= 0 )
          _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 14, *((_DWORD *)v10 + 14));
      }
      IoFreeMdl(v13);
    }
    else
    {
      v11 = -1073741670;
    }
    IoFreeIrp(v10);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v11;
}
