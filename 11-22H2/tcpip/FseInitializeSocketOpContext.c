/*
 * XREFs of FseInitializeSocketOpContext @ 0x1C01CF448
 * Callers:
 *     FseAllocateSocketOpContext @ 0x1C01CF0E4 (FseAllocateSocketOpContext.c)
 *     CreateMessageContext @ 0x1C01D0114 (CreateMessageContext.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall FseInitializeSocketOpContext(__int64 a1, void *a2, unsigned int a3, char a4, char *a5)
{
  __int64 v6; // r15
  unsigned int v8; // esi
  char v10; // r12
  PIRP Irp; // rax
  PVOID *v12; // rbx
  __int64 Pool2; // rax
  struct _MDL *Mdl; // rax
  _IRP *v15; // rcx
  struct _MDL *v16; // rcx

  v6 = a3;
  v8 = 0;
  v10 = 0;
  memset(a5, 0, 0x50uLL);
  *((_QWORD *)a5 + 4) = a1;
  a5[16] = a4;
  if ( !a4 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  Irp = IoAllocateIrp(1, 0);
  *((_QWORD *)a5 + 5) = Irp;
  if ( Irp )
  {
    if ( !(_DWORD)v6 )
      return v8;
    v12 = (PVOID *)(a5 + 48);
    if ( a2 )
    {
      *v12 = a2;
      *((_QWORD *)a5 + 9) = v6;
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, v6, 1951626054LL);
      *v12 = (PVOID)Pool2;
      a2 = (void *)Pool2;
      if ( !Pool2 )
        goto LABEL_11;
      v10 = 1;
    }
    Mdl = IoAllocateMdl(a2, v6, 0, 0, 0LL);
    *((_QWORD *)a5 + 7) = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      *((_QWORD *)a5 + 8) = v6;
      return v8;
    }
    goto LABEL_11;
  }
  v12 = (PVOID *)(a5 + 48);
LABEL_11:
  v15 = (_IRP *)*((_QWORD *)a5 + 5);
  v8 = -1073741670;
  if ( v15 )
  {
    IoFreeIrp(v15);
    *((_QWORD *)a5 + 5) = 0LL;
  }
  v16 = (struct _MDL *)*((_QWORD *)a5 + 7);
  if ( v16 )
  {
    IoFreeMdl(v16);
    *((_QWORD *)a5 + 7) = 0LL;
  }
  if ( *v12 )
  {
    if ( v10 )
      ExFreePoolWithTag(*v12, 0x74537346u);
    *v12 = 0LL;
  }
  return v8;
}
