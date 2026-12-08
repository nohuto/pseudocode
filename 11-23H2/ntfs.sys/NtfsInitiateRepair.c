/*
 * XREFs of NtfsInitiateRepair
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeCorruptionReference
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSpotFixCorruption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, _IRP *a2)
{
  char v4; // r13
  ULONG Length; // r12d
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 Options; // r9
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  _DWORD **v12; // r15
  unsigned __int16 *v13; // rdi
  __int64 v14; // rdi
  int v15; // eax
  KIRQL v16; // al
  _DWORD *v17; // r13
  _IRP *MasterIrp; // r14
  unsigned int v19; // edi
  int fixed; // [rsp+70h] [rbp-A8h]
  __int64 v21; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-98h] BYREF
  const signed __int16 *v23; // [rsp+88h] [rbp-90h] BYREF
  __int64 v24; // [rsp+90h] [rbp-88h] BYREF
  __int64 v25; // [rsp+98h] [rbp-80h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-68h]
  __int64 v28; // [rsp+B8h] [rbp-60h]
  _OWORD v29[2]; // [rsp+C0h] [rbp-58h] BYREF

  v27 = a1;
  v21 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v4 = 0;
  Length = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)Options < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E105Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 3018843;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  if ( (_DWORD)Options == 8 && CurrentStackLocation->Parameters.Read.Length )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E1065u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 3018854;
    goto LABEL_61;
  }
  if ( (unsigned int)(Options - 9) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E1072u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 3018867;
    goto LABEL_61;
  }
  if ( (_DWORD)Options == 8 )
  {
    v22 = *(_QWORD *)a2->AssociatedIrp.MasterIrp;
    fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 0x16D002E1086LL, Options, &v22, 0LL, 0);
    if ( fixed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)fixed < 0xFFFFFFED
        && fixed != -1073741802
        && (unsigned int)(fixed + 2147483643) > 1
        && fixed != -1073741807
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, fixed, 0x2E108Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, fixed, a2 != 0LL, 0);
      v9 = fixed;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || (unsigned int)(fixed + 2147483643) <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return v9;
      }
      v10 = 3018895;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    v4 = 1;
    v12 = (_DWORD **)(a1 + 360);
  }
  else
  {
    LODWORD(v22) = 0;
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length - 1 <= 0x1E )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E10A1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v8 = 3018914;
      goto LABEL_61;
    }
    fixed = NtfsInitializeCorruptionReference((__int64)&v26, &a2->AssociatedIrp.MasterIrp->Type, 0, Options, 1);
    if ( fixed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)fixed < 0xFFFFFFED
        && fixed != -1073741802
        && (unsigned int)(fixed + 2147483643) > 1
        && fixed != -1073741807
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, fixed, 0x2E10B1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, fixed, a2 != 0LL, 0);
      v9 = fixed;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || (unsigned int)(fixed + 2147483643) <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return v9;
      }
      v10 = 3018930;
      goto LABEL_33;
    }
    if ( !NtfsIsCorruptionRecordWellFormed(v26, (_DWORD *)&v26 + 3, &v22) )
    {
      NtfsUninitializeCorruptionReference((__int64)&v26);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E10BBu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v8 = 3018940;
      goto LABEL_61;
    }
    v12 = (_DWORD **)(a1 + 360);
    *(_OWORD *)(a1 + 360) = v26;
  }
  NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, (__int64)&v21, &v25, (__int64)&v24, (__int64)&v23, 0);
  v13 = (unsigned __int16 *)v23;
  if ( !v23 || !_bittest16(v23 + 52, 9u) )
  {
    NtfsUninitializeCorruptionReference((__int64)v12);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v13 )
      {
        v13 += 8;
      }
      v28 = *(_QWORD *)(v21 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v13 >> 1, &selfheal_c4301, KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x2E10DCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E10DDu);
    }
    return v19;
  }
  v14 = v21;
  NtfsAcquireSharedVcb(a1, v21, 1);
  v15 = *(_DWORD *)(v14 + 4);
  if ( (v15 & 1) != 0 )
  {
    if ( (v15 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2E10F2u);
      }
      fixed = -1073741662;
    }
    else
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 5616));
      if ( !v4 || ((*(_DWORD *)(v14 + 5644) & 3) != 0 || *(_DWORD *)(v14 + 5640)) && (dword_1C00A81B8 & 0x4000) == 0 )
      {
        v17 = *v12;
        KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 5616), v16);
        if ( (*((_BYTE *)v17 + 2) & 4) != 0 && *((_WORD *)v17 + 12) >= 3u )
        {
          NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v12);
        }
        NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E112BLL);
        if ( *(_QWORD *)(a1 + 376) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E1156u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, 0LL, 3019094LL);
        }
        memset(v29, 0, sizeof(v29));
        if ( Length )
        {
          MasterIrp = a2->AssociatedIrp.MasterIrp;
        }
        else
        {
          MasterIrp = (_IRP *)v29;
        }
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_OWORD *)&MasterIrp->Flags = 0LL;
        if ( (*((_BYTE *)v17 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), v12, &MasterIrp->Flags);
          MasterIrp->AssociatedIrp.IrpCount = 1073743879;
        }
        else
        {
          MasterIrp->AssociatedIrp.IrpCount = -1073739768;
        }
        *(_QWORD *)&MasterIrp->Type |= 0x40uLL;
        a2->IoStatus.Information = Length != 0 ? 0x20 : 0;
        goto LABEL_93;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 5616), v16);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E10FEu);
      }
      fixed = -1073739776;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E10EAu);
    }
    fixed = -1073741202;
  }
  v14 = v21;
LABEL_93:
  NtfsReleaseVcb(a1, v14);
  NtfsUninitializeCorruptionReference((__int64)v12);
  v19 = fixed;
  if ( NtfsStatusDebugFlags
    && fixed
    && fixed != 294
    && (unsigned int)(fixed - 298) > 1
    && (unsigned int)fixed < 0xFFFFFFED
    && fixed != -1073741802
    && (unsigned int)(fixed + 2147483643) > 1
    && fixed != -1073741807
    && fixed != 259
    && fixed != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, fixed, 0x2E1163u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, fixed, a2 != 0LL, fixed >= 0);
  return v19;
}
