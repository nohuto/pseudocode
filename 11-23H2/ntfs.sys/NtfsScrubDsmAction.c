/*
 * XREFs of NtfsScrubDsmAction
 * Callers:
 *     NtfsScrubDataInternal
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        _IRP *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int128 *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int128 v11; // xmm0
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r9d
  const EVENT_DESCRIPTOR *v19; // rdx
  NTSTATUS Status; // edi
  _QWORD *Information; // rax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  _IRP *v24; // rdx
  __int64 SystemBuffer_high; // r9
  unsigned __int64 *v26; // rcx
  int MdlAddress_high; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  char v32; // [rsp+40h] [rbp-48h]
  unsigned int v33; // [rsp+44h] [rbp-44h]
  _IRP *MasterIrp; // [rsp+48h] [rbp-40h]
  __int128 v35; // [rsp+50h] [rbp-38h]
  NTSTATUS v36; // [rsp+A8h] [rbp+20h] BYREF

  v33 = -1073741811;
  v36 = 0;
  MasterIrp = 0LL;
  v11 = *a5;
  v35 = *a5;
  v12 = a6;
  *a6 = 0LL;
  *a7 = 0;
  v13 = *((_QWORD *)&v35 + 1);
  while ( 1 )
  {
    v32 = 0;
    if ( !v13 )
    {
      goto LABEL_45;
    }
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_DWORD *)(a4 + 48) = 0;
    *(_DWORD *)(a4 + 44) = 0;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(_OWORD *)(a4 + 64) = v11;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
    v15[-1].Context = (PVOID)a4;
    v15[-1].Control = 0;
    v15[-1].Control = 64;
    v15[-1].Control = -64;
    v15[-1].Control = -32;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v32 = 1;
    a2->AssociatedIrp.MasterIrp = (_IRP *)(a4 + 32);
    CurrentStackLocation[-1].Parameters.Read.Length = 88;
    CurrentStackLocation[-1].Parameters.Create.Options = 48;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v16 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
            a2,
            *(_QWORD *)(a1 + 96),
            a3,
            0LL,
            &v36);
    v33 = v16;
    if ( v16 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = v16;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36360;
      goto LABEL_7;
    }
    Status = v36;
    if ( v36 == STATUS_PENDING )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      Status = a2->IoStatus.Status;
      v36 = Status;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    v33 = Status;
    if ( Status < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = Status;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36394;
LABEL_7:
      McTemplateU0pd_EtwWriteTransfer(v17, v19, a3, v18);
      goto LABEL_45;
    }
    Information = (_QWORD *)a2->IoStatus.Information;
    a6 = Information;
    v22 = -1;
    if ( (unsigned __int64)Information <= 0xFFFFFFFF )
    {
      v22 = (unsigned int)Information;
    }
    if ( v22 < 0x24 )
    {
      break;
    }
    v24 = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&v24->Type != 36 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_21;
      }
      v23 = 1216083;
      goto LABEL_20;
    }
    if ( *(_DWORD *)(&v24->Size + 1) != -2147483641 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_21;
      }
      v23 = 1216092;
      goto LABEL_20;
    }
    SystemBuffer_high = HIDWORD(v24->AssociatedIrp.SystemBuffer);
    if ( (int)SystemBuffer_high + LODWORD(v24->ThreadListEntry.Flink) > v22 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_21;
      }
      v23 = 1216101;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000429, v23);
      goto LABEL_21;
    }
    v26 = (unsigned __int64 *)((char *)v24 + SystemBuffer_high);
    MdlAddress_high = HIDWORD(v24->MdlAddress);
    if ( MdlAddress_high < 0 )
    {
      *(_DWORD *)(a4 + 120) = MdlAddress_high;
    }
    *(_QWORD *)(a4 + 128) += v26[1];
    *(_QWORD *)(a4 + 136) += v26[2];
    if ( ((__int64)v24->MdlAddress & 0x20000000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 160);
      v29 = 2LL * *(unsigned __int16 *)(v28 + 4);
      if ( LODWORD(v24->ThreadListEntry.Flink) >= 0x30 )
      {
        *(_QWORD *)(v28 + 16LL * *(unsigned __int16 *)(v28 + 4) + 8) = v26[3];
        *(_QWORD *)(v28 + 8 * v29 + 16) = v26[4];
        ++*(_WORD *)(v28 + 4);
        ++*a7;
      }
    }
    v30 = *v26;
    if ( !*v26 )
    {
      *v12 = *((_QWORD *)a5 + 1);
      goto LABEL_45;
    }
    if ( v30 > v13 )
    {
      *v26 = v13;
      v30 = v13;
    }
    *v12 += v30;
    v13 -= *v26;
    *((_QWORD *)&v35 + 1) = v13;
    *(_QWORD *)&v35 = *v26 + v35;
    if ( SHIDWORD(v24->MdlAddress) < 0
      || v26[2]
      || *(_WORD *)(*(_QWORD *)(a4 + 160) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 160) + 6LL) )
    {
      v13 = 0LL;
      *((_QWORD *)&v35 + 1) = 0LL;
    }
    a2->AssociatedIrp.MasterIrp = MasterIrp;
    v11 = v35;
  }
  if ( NtfsStatusDebugFlags )
  {
    v23 = 1216064;
    goto LABEL_20;
  }
LABEL_21:
  v33 = -1073740759;
LABEL_45:
  if ( v32 )
  {
    a2->AssociatedIrp.MasterIrp = MasterIrp;
  }
  if ( NtfsStatusDebugFlags
    && v33
    && v33 != 294
    && v33 - 298 > 1
    && v33 < 0xFFFFFFED
    && v33 != -1073741802
    && v33 + 2147483643 > 1
    && v33 != -1073741807
    && v33 != 259
    && v33 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v33, 0x128EE2u);
  }
  return v33;
}
