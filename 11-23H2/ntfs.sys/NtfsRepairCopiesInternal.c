/*
 * XREFs of NtfsRepairCopiesInternal
 * Callers:
 *     NtfsRepairCopies
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0piiii_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     McTemplateU0pw_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCallStorageDriver
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        char a5,
        __int64 a6,
        _IRP *a7,
        ULONG a8,
        __int64 a9,
        __int64 a10,
        _KEVENT *Object)
{
  __int64 v14; // rcx
  __int64 Status; // rcx
  int v17; // eax
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // rax
  char v21; // al
  _WORD *v22; // rbx
  __int64 v23; // r9
  __int64 v24; // r15
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  unsigned __int64 v29; // rdi
  __int64 v30; // rbx
  char v31; // cl
  __int64 v32; // r12
  __int64 v33; // rcx
  __int64 v34; // r8
  char v35; // cl
  __int64 v36; // rdx
  _MDL *v37; // rax
  ULONG v38; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v43; // rax
  int v44; // eax
  __int64 v45; // rbx
  char v47; // [rsp+50h] [rbp-108h]
  char v48; // [rsp+51h] [rbp-107h]
  char v49; // [rsp+52h] [rbp-106h]
  unsigned int v50; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int64 v51; // [rsp+58h] [rbp-100h]
  __int64 v52; // [rsp+60h] [rbp-F8h]
  int v53[2]; // [rsp+68h] [rbp-F0h] BYREF
  _BYTE *v54; // [rsp+70h] [rbp-E8h]
  _IRP *MasterIrp; // [rsp+78h] [rbp-E0h]
  __int64 v56; // [rsp+80h] [rbp-D8h]
  int v57[2]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+90h] [rbp-C8h]
  __int64 v59; // [rsp+98h] [rbp-C0h]
  const signed __int32 *v60; // [rsp+A0h] [rbp-B8h]
  _MDL *v61; // [rsp+A8h] [rbp-B0h]
  __int64 v62; // [rsp+B0h] [rbp-A8h]
  __int64 v63; // [rsp+B8h] [rbp-A0h]
  __int64 v64[19]; // [rsp+C0h] [rbp-98h] BYREF
  PVOID Context; // [rsp+160h] [rbp+8h]
  PIRP Irp; // [rsp+168h] [rbp+10h]
  unsigned __int32 v67; // [rsp+1A0h] [rbp+48h]
  const signed __int32 *v68; // [rsp+1A8h] [rbp+50h]

  Irp = (PIRP)a2;
  Context = (PVOID)a1;
  v56 = a2;
  v62 = a1;
  v50 = 0;
  memset(v64, 0, 0x58uLL);
  v49 = 0;
  v47 = 0;
  *(_QWORD *)v53 = 0LL;
  *(_QWORD *)v57 = 0LL;
  MasterIrp = 0LL;
  v52 = *(_QWORD *)(a6 + 8);
  v14 = v52;
  v51 = *(unsigned int *)(a6 + 16);
  *(_QWORD *)a10 = 16LL;
  *(_QWORD *)(a10 + 8) = v14;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 176), a4, 8);
  v48 = 1;
  v17 = *(_DWORD *)(a4 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v67 = -1073741202;
  }
  else
  {
    v67 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( NtfsStatusDebugFlags && v67 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v67, 0x1290AEu);
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1290B2u);
    }
    v67 = -1073741533;
  }
  if ( _bittest((const signed __int32 *)(a4 + 496), 0x1Au) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x1290BBu);
    }
    v67 = -1073741431;
  }
  if ( (v67 & 0x80000000) != 0 )
  {
    goto LABEL_144;
  }
  v18 = *(_QWORD *)(a4 + 184);
  v58 = v18;
  v63 = v18;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 0x1290CFu);
    }
    v67 = -1073741528;
    goto LABEL_144;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1290D5u);
    }
    v67 = -1073741816;
    goto LABEL_144;
  }
  v19 = (__int64)Context;
  v67 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          Irp,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v67 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( NtfsStatusDebugFlags
      && (((v67 - 294) & 0xFFFFFFFA) != 0 || v67 == 295)
      && v67 < 0xFFFFFFED
      && v67 != -1073741802
      && v67 + 2147483643 > 1
      && v67 != -1073741807 )
    {
      if ( v67 == 259 )
      {
        goto LABEL_36;
      }
      if ( v67 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v67, 0x1290EBu);
      }
    }
    if ( v67 != 259 )
    {
LABEL_144:
      v19 = (__int64)Context;
      goto LABEL_145;
    }
LABEL_36:
    v48 = 0;
    goto LABEL_144;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v20 = *(_QWORD *)(a4 + 568)) != 0 && *(_BYTE *)(v20 + 16)
        || (Status = *(_QWORD *)(a4 + 184), (*(_DWORD *)(Status + 4) & 0x2000000) != 0)
        || _bittest((const signed __int32 *)(a4 + 496), 0x1Au)
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(Status + 40) )
      {
        v21 = 2;
      }
      else
      {
        v21 = 1;
      }
    }
    else
    {
      v21 = 0;
    }
    *(_BYTE *)(a4 + 5) = v21;
  }
  v22 = (_WORD *)(a4 + 256);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
  {
    v49 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)Context,
            *(_QWORD *)(a4 + 176),
            (int *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(unsigned int *)(a4 + 248),
            (PCUNICODE_STRING)(a4 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v64) )
    {
      if ( *(_DWORD *)(a4 + 248) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)Context,
          2,
          0x14D0012912ELL,
          v23,
          (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
          *(_QWORD *)(a4 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D0012912ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000102, 0x12912Eu);
        }
        NtfsRaiseStatusInternal(
          (__int64)Context,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a4 + 176) + 8LL),
          *(_QWORD *)(a4 + 176),
          1216814LL);
      }
      if ( (!Context || !_bittest((const signed __int32 *)Context + 4, 0x14u))
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pw_EtwWriteTransfer(Status, &fsctrl_c37174, a4, *v22 >> 1, *(_QWORD *)(a4 + 264));
      }
LABEL_59:
      v67 = -1073741807;
      goto LABEL_144;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v64[0]);
  }
  if ( (*(_DWORD *)(a4 + 192) & 8) != 0 )
  {
    if ( (!Context || !_bittest((const signed __int32 *)Context + 4, 0x14u))
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pw_EtwWriteTransfer(Status, &fsctrl_c37200, a4, *v22 >> 1, *(_QWORD *)(a4 + 264));
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000047A, 0x129157u);
    }
    v67 = -1073740678;
    goto LABEL_144;
  }
  FsRtlAcquireHeaderMutex(a4 + 112, a4 + 152);
  v24 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 112, a4 + 152);
  if ( v52 >= v24 )
  {
    goto LABEL_59;
  }
  v25 = v51;
  if ( v51 + v52 > v24 )
  {
    v25 = v24 - v52;
    v51 = v24 - v52;
  }
  v26 = (unsigned int)(*(_DWORD *)(v18 + 364) - 1);
  v27 = (unsigned int)v52 & (unsigned int)v26;
  v28 = v26 + v27 + v25;
  Status = ~v26;
  v29 = Status & v28;
  v51 = v29;
  v30 = v52 - v27;
  v52 = v30;
  *(_QWORD *)(a10 + 8) = v30;
  if ( !v29 )
  {
    v67 = -1073741807;
    goto LABEL_144;
  }
  v54 = (_BYTE *)(v18 + 488);
  v31 = *(_BYTE *)(v18 + 488);
  v32 = v30 >> v31;
  v59 = v30 >> v31;
  NtfsPreloadAllocationInternal((__int64)Context, a4, 0, v30 >> v31, (__int64)(v29 + v30 - 1) >> v31, 0LL);
  v56 += 56LL;
  while ( 1 )
  {
    if ( !v29 )
    {
      goto LABEL_139;
    }
    if ( a5 )
    {
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        if ( (!Context || !_bittest((const signed __int32 *)Context + 4, 0x14u))
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(Status, &fsctrl_c37302);
        }
        Irp->IoStatus.Information = 0LL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x1291BDu);
        }
        v67 = -1073741749;
        goto LABEL_144;
      }
      v19 = (__int64)Context;
      v58 = v63;
      v32 = v59;
      v30 = v52;
      v29 = v51;
    }
    if ( Irp->Cancel )
    {
      if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(Status, &fsctrl_c37328);
      }
      *(_DWORD *)(a10 + 4) = -1073741536;
      goto LABEL_139;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v32, (LONGLONG *)v57, (LONGLONG *)v53, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v33, &fsctrl_c37359, a4, v32);
        }
        *(_DWORD *)(a10 + 4) = -1073741807;
        v51 = 0LL;
        goto LABEL_139;
      }
      v34 = *(_QWORD *)v57;
      if ( *(_QWORD *)v57 != -1LL )
      {
        goto LABEL_105;
      }
      LOBYTE(v33) = *v54;
      if ( *(_QWORD *)v53 << *v54 > v29 )
      {
        break;
      }
      if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v33, &fsctrl_c37428, a4, v32, *(_QWORD *)v53);
      }
      v32 += *(_QWORD *)v53;
      v59 = v32;
      v41 = *(_QWORD *)v53 << *v54;
      v29 -= (unsigned int)v41;
      v51 = v29;
      v30 += v41;
      v52 = v30;
      *(_QWORD *)(a10 + 8) = v30;
    }
    if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v33, &fsctrl_c37396, a4, v32);
      v34 = *(_QWORD *)v57;
    }
    *(_DWORD *)(a10 + 4) = 0;
    v30 += v29;
    v52 = v30;
    *(_QWORD *)(a10 + 8) = v30;
    v29 = 0LL;
    v51 = 0LL;
LABEL_105:
    if ( !v29 )
    {
      goto LABEL_139;
    }
    v35 = *v54;
    v36 = (unsigned int)v30 & *(_DWORD *)(v58 + 480);
    v60 = (const signed __int32 *)(v36 + (v34 << *v54));
    v37 = (_MDL *)((*(_QWORD *)v53 << v35) - v36);
    if ( (unsigned __int64)v37 > v29 )
    {
      v37 = (_MDL *)v29;
    }
    v61 = v37;
    *(_DWORD *)&a7->Type = 28;
    *(_DWORD *)(&a7->Size + 1) = -2147483642;
    LODWORD(a7->MdlAddress) = 0;
    HIDWORD(a7->MdlAddress) = 32;
    v38 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7->Flags = v38;
    *(&a7->Flags + 1) = ((v38 + 7) & 0xFFFFFFF8) + 32;
    a7->AssociatedIrp.IrpCount = 16;
    HIDWORD(a7->ThreadListEntry.Flink) = *(_DWORD *)(a6 + 20);
    LODWORD(a7->ThreadListEntry.Flink) = *(_DWORD *)(a6 + 24);
    memmove(&a7->ThreadListEntry.Blink, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v39 = *(&a7->Flags + 1);
    *(_QWORD *)((char *)&a7->Type + v39) = v60;
    *(PMDL *)((char *)&a7->MdlAddress + v39) = v61;
    if ( v19 )
    {
      v40 = v19 + 16;
      v68 = (const signed __int32 *)(v19 + 16);
      if ( !_bittest((const signed __int32 *)(v19 + 16), 0x14u) )
      {
        goto LABEL_117;
      }
    }
    else
    {
      v40 = v62 + 16;
LABEL_117:
      v60 = (const signed __int32 *)v40;
      v68 = (const signed __int32 *)v40;
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0piiii_EtwWriteTransfer(v40, &fsctrl_c37525, a4);
        v68 = v60;
      }
    }
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    v43 = Irp->Tail.Overlay.CurrentStackLocation;
    v43[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
    v43[-1].Context = Object;
    v43[-1].Control = 0;
    v43[-1].Control = 64;
    v43[-1].Control = -64;
    v43[-1].Control = -32;
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    v47 = 1;
    Irp->AssociatedIrp.MasterIrp = a7;
    CurrentStackLocation[-1].Parameters.Create.Options = a8;
    CurrentStackLocation[-1].Parameters.Read.Length = 56;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v44 = NtfsCallStorageDriver(v19, *(_DEVICE_OBJECT **)(v58 + 224), Irp, v58, a4, 0LL, (NTSTATUS *)&v50);
    v67 = v44;
    if ( v44 < 0 )
    {
      break;
    }
    if ( v50 == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      Status = (unsigned int)Irp->IoStatus.Status;
      v50 = Irp->IoStatus.Status;
    }
    else
    {
      KeClearEvent(Object);
      Status = v50;
    }
    Irp->AssociatedIrp.MasterIrp = MasterIrp;
    v47 = 0;
    if ( (int)Status < 0 )
    {
      if ( v19 )
      {
        if ( !_bittest(v68, 0x14u) )
        {
          Status = v50;
          goto LABEL_132;
        }
      }
      else
      {
LABEL_132:
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(Status, &fsctrl_c37647, a4, Status);
        }
      }
      *(_DWORD *)(a10 + 4) = v50;
      goto LABEL_139;
    }
    if ( Irp->IoStatus.Information >= 0x24 && ((__int64)a7->MdlAddress & 0x20000000) != 0 )
    {
      *(_DWORD *)(a10 + 4) = -1073741823;
LABEL_139:
      v45 = v56;
      if ( !v19 || (Status = v56, !_bittest((const signed __int32 *)(v62 + 16), 0x14u)) )
      {
        Status = v56;
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v56, &fsctrl_c37693, a4, *(_DWORD *)(a10 + 4));
          Status = v45;
        }
      }
      *(_QWORD *)Status = 16LL;
      v67 = 0;
      goto LABEL_144;
    }
    LOBYTE(Status) = *v54;
    v32 += (__int64)v61 >> *v54;
    v59 = v32;
    v29 -= (unsigned int)v61;
    v51 = v29;
    v30 += (unsigned int)v61;
    v52 = v30;
    *(_QWORD *)(a10 + 8) = v30;
  }
  if ( !v19 || (Status = (__int64)v68, !_bittest(v68, 0x14u)) )
  {
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(Status, &fsctrl_c37604, a4, v44);
    }
  }
  Irp->IoStatus.Information = 0LL;
LABEL_145:
  if ( v47 )
  {
    Status = (__int64)MasterIrp;
    Irp->AssociatedIrp.MasterIrp = MasterIrp;
  }
  if ( v49 )
  {
    NtfsCleanupAttributeContext(Status, v64);
  }
  if ( v48 )
  {
    NtfsReleaseFcbEx(v19, *(_QWORD *)(a4 + 176), 0);
  }
  if ( NtfsStatusDebugFlags
    && v67
    && v67 != 294
    && v67 - 298 > 1
    && v67 < 0xFFFFFFED
    && v67 != -1073741802
    && v67 + 2147483643 > 1
    && v67 != -1073741807
    && v67 != 259
    && v67 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v67, 0x129366u);
  }
  return v67;
}
