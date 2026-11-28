/*
 * XREFs of PartitionOverlapIo @ 0x1C000EAA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall PartitionOverlapIo(int a1, __int64 a2, ULONG a3, __int64 a4, _QWORD *a5)
{
  unsigned int v6; // ebx
  __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // ecx
  int v12; // ecx
  PIRP Irp; // rdi
  void *v15; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rdi
  __int64 v22; // rsi
  _QWORD *v23; // rax
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0;
  v24 = 0LL;
  v9 = a5[1];
  v10 = *(_QWORD *)(v9 + 184);
  v11 = a1 - 1;
  if ( !v11 )
    return (unsigned int)-1073741811;
  v12 = v11 - 1;
  if ( !v12 )
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*a5 + 8LL) + 76LL) + 1, 0);
    if ( !Irp )
      return (unsigned int)-1073741670;
    v15 = (void *)(a4
                 + *(_QWORD *)(*(_QWORD *)(v9 + 8) + 32LL)
                 + *(unsigned int *)(*(_QWORD *)(v9 + 8) + 44LL)
                 - *(_QWORD *)(v10 + 24));
    Mdl = IoAllocateMdl(v15, a3, 0, 0, Irp);
    *((_QWORD *)Irp + 1) = Mdl;
    if ( Mdl )
    {
      IoBuildPartialMdl(*(PMDL *)(v9 + 8), Mdl, v15, a3);
      *((_DWORD *)Irp + 4) |= *(_DWORD *)(v9 + 16) & 2;
      *((_QWORD *)Irp + 19) = *(_QWORD *)(v9 + 152);
      v18 = *(_QWORD *)(v9 + 192);
      *((_QWORD *)Irp + 23) -= 72LL;
      --*((_BYTE *)Irp + 67);
      v19 = *((_QWORD *)Irp + 23);
      *((_QWORD *)Irp + 24) = v18;
      *(_OWORD *)(v19 - 72) = *(_OWORD *)v10;
      *(_OWORD *)(v19 - 56) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)(v19 - 40) = *(_OWORD *)(v10 + 32);
      *(_QWORD *)(v19 - 24) = *(_QWORD *)(v10 + 48);
      *(_BYTE *)(v19 - 69) = 0;
      *(_DWORD *)(v19 - 64) = a3;
      *(_QWORD *)(v19 - 48) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
      if ( (unsigned __int8)IoIsActivityTracingEnabled() && (int)IoGetActivityIdIrp(v9, &v24) >= 0 )
        IoSetActivityIdIrp(Irp, &v24);
      v6 = IoPropagateIrpExtensionEx(v9, Irp, a4 - *(_QWORD *)(v19 - 48), 0xFFFFFFFFLL);
      if ( (v6 & 0x80000000) == 0 )
      {
        v20 = *((_QWORD *)Irp + 23);
        v21 = (_QWORD *)((char *)Irp + 168);
        *(_QWORD *)(v20 - 8) = v9;
        v22 = v9 + 168;
        *(_QWORD *)(v20 - 16) = PartitionChildIoCompletion;
        *(_BYTE *)(v20 - 69) = -32;
        v23 = *(_QWORD **)(v22 + 8);
        if ( *v23 != v22 )
          __fastfail(3u);
        *v21 = v22;
        v21[1] = v23;
        *v23 = v21;
        *(_QWORD *)(v22 + 8) = v21;
        return v6;
      }
    }
    else
    {
      v6 = -1073741670;
    }
    v17 = (struct _MDL *)*((_QWORD *)Irp + 1);
    if ( v17 )
      IoFreeMdl(v17);
    IoFreeIrp(Irp);
    return v6;
  }
  if ( v12 != 2 )
    return (unsigned int)-1073741811;
  return v6;
}
