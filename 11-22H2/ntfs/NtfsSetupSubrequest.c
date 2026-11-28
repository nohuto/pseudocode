/*
 * XREFs of NtfsSetupSubrequest @ 0x1C001AD30
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0022168 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004E874 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsAdvanceMdl @ 0x1C004F24C (NtfsAdvanceMdl.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int16 v4; // r14
  char v5; // r15
  __int64 v7; // r12
  __int64 v9; // rbx
  __int64 Irp; // rsi
  int v11; // r15d
  int v12; // ecx
  __int64 v13; // rbx
  char v14; // r9
  char v15; // r8
  __int64 v16; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  struct _MDL *Mdl; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // ecx
  int v26; // r8d
  void *v27; // rdx
  PVOID VirtualAddress; // [rsp+80h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v31; // [rsp+A0h] [rbp+28h]
  __int64 v32; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v34; // [rsp+B8h] [rbp+40h]
  __int64 v35; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v29 = va_arg(va1, _QWORD);
  v31 = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v34 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  v4 = v34;
  v5 = *(_BYTE *)(a1 + 12) & 1;
  v7 = *(_QWORD *)(a2 + 184);
  v9 = (unsigned int)v32;
  if ( *(_DWORD *)(a2 + 24) || (**(_DWORD **)(a1 + 200) & 0x4000) == 0 && ((_DWORD)v32 || (v34 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            *(_QWORD *)(v7 + 40),
            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL) + 76LL) + 1));
    if ( Irp )
    {
      v18 = *(_QWORD *)(a2 + 8);
      if ( v18 )
        v19 = *(_QWORD *)(v18 + 32) + *(unsigned int *)(v18 + 44);
      else
        v19 = *(_QWORD *)(a2 + 112);
      VirtualAddress = (PVOID)(v9 + v19);
      Mdl = IoAllocateMdl((PVOID)(v9 + v19), Length, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        v11 = Length;
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, VirtualAddress, Length);
        --*(_BYTE *)(Irp + 67);
        v21 = *(_QWORD *)(Irp + 184) - 72LL;
        *(_QWORD *)(Irp + 184) = v21;
        *(_BYTE *)v21 = *(_BYTE *)(a1 + 28);
        *(_DWORD *)(v21 + 8) = v11;
        *(_QWORD *)(v21 + 24) = v29;
        *(_DWORD *)(v21 + 20) = *(_DWORD *)(v7 + 20);
        v22 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL);
        v23 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v23 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v23 - 8) = v22;
        *(_BYTE *)(v23 - 69) = -32;
        goto LABEL_8;
      }
      IoFreeIrp((PIRP)Irp);
    }
    if ( !v5 )
      return 0LL;
    **(_DWORD **)(a1 + 200) |= 0x4000u;
    if ( (v4 & 0x200) != 0 )
      return 0LL;
  }
  Irp = a2;
  if ( (_DWORD)v9 )
    NtfsAdvanceMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v9);
  v11 = Length;
LABEL_8:
  v12 = *(_DWORD *)(a3 + 192);
  v13 = *(_QWORD *)(Irp + 184);
  if ( v12 >= 0 )
    goto LABEL_9;
  if ( *(_DWORD *)(a3 + 248) != 128 )
    goto LABEL_9;
  v24 = *(_QWORD *)(a3 + 488);
  if ( !v24 || (v35 & 6) != 0 )
    goto LABEL_9;
  if ( (v12 & 0x6000000) != 0
    && ((v12 & 0x2000000) == 0 || *(_QWORD *)(a3 + 616) <= v29)
    && ((v12 & 0x4000000) == 0 || *(_QWORD *)(a3 + 616) > v29) )
  {
    goto LABEL_9;
  }
  if ( !qword_1C00A8260 )
    goto LABEL_9;
  if ( (int)qword_1C00A8260(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 364LL),
              v24,
              Irp) < 0 )
  {
    if ( Irp != a2 )
      IoFreeIrp((PIRP)Irp);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
    {
      v27 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_44:
      McTemplateK0ixqzr2_EtwWriteTransfer(
        v25,
        (_DWORD)v27,
        v26,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 440LL),
        *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL));
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
  {
    v27 = &EFS_OFFLOADING_READ_FILE;
    goto LABEL_44;
  }
LABEL_9:
  v14 = *(_BYTE *)(a1 + 28);
  v15 = v4 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) == 0 )
    v15 = v4;
  *(_BYTE *)(v13 - 72) = v14;
  *(_BYTE *)(v13 - 70) = v15;
  *(_DWORD *)(v13 - 64) = v11;
  if ( (**(_DWORD **)(a1 + 200) & 0x1000) != 0 )
    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL) + 40LL) + v31;
  else
    v16 = v31;
  *(_QWORD *)(v13 - 48) = v16;
  *(_DWORD *)(v13 - 52) = *(_DWORD *)(v7 + 20);
  if ( v14 == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v13 - 70) = v15 | 1;
    *(_DWORD *)(v13 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  return Irp;
}
