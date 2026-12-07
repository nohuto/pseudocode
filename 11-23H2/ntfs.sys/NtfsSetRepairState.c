/*
 * XREFs of NtfsSetRepairState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateRepairConfigurationFlags
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  _IRP *MasterIrp; // rax
  CSHORT Type; // r14
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // r8d
  KIRQL v12; // r13
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // r15d
  unsigned __int16 *v19; // rdi
  __int64 v21; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v22[10]; // [rsp+78h] [rbp-50h] BYREF
  signed int v23; // [rsp+D8h] [rbp+10h]
  __int64 v24; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+20h] BYREF

  v23 = 0;
  v24 = 0LL;
  v22[0] = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 2 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E0D66u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018088;
LABEL_74:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
      return v5;
    }
    return v5;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x2E0D75u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018102;
      goto LABEL_74;
    }
    return v5;
  }
  Type = MasterIrp->Type;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v24,
    v22,
    (__int64)&v21,
    (__int64)&v25,
    0);
  if ( !v25 || !_bittest16((const signed __int16 *)(v25 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v19 = (unsigned __int16 *)(v25 + 16);
      if ( !v25 )
      {
        v19 = 0LL;
      }
      v22[2] = *(_QWORD *)(v24 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v19 >> 1, &selfheal_c3458, KeGetCurrentThread());
    }
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x2E0D91u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018130;
      goto LABEL_74;
    }
    return v5;
  }
  if ( (Type & 6) == 0 )
  {
    if ( (Type & 0x19) != Type
      || (Type & 0x11) == 0x11
      || (Type & 7) == 5
      || (Type & 1) == 0 && (Type & 0xE) != 0
      || (Type & 1) != 0 && (dword_1C00A81B8 & 0x4000) != 0 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E0DBCu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018173;
        goto LABEL_74;
      }
      return v5;
    }
    v9 = v24;
    NtfsAcquireSharedVcb(a1, v24, 1);
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0DCAu);
      }
      v23 = -1073741202;
      goto LABEL_31;
    }
    if ( (v10 & 0x2000000) != 0 && Type )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_30:
        v23 = -1073741662;
LABEL_31:
        v9 = v24;
        goto LABEL_52;
      }
      v11 = 3018194;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v11);
      goto LABEL_30;
    }
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5616));
    v13 = *(_DWORD *)(v9 + 5644);
    if ( (Type & 0x10) != 0 )
    {
      *(_DWORD *)(v9 + 5644) = v13 | 0x200;
      dword_1C00A81B8 |= 0x10000u;
    }
    else
    {
      *(_DWORD *)(v9 + 5644) = v13 & 0xFFFFFDFF;
    }
    if ( (Type & 1) != 0 )
    {
      v14 = *(_DWORD *)(v9 + 5644) | 2;
      *(_DWORD *)(v9 + 5644) = v14;
      if ( (Type & 2) != 0 )
      {
        v15 = v14 | 0x20;
        *(_DWORD *)(v9 + 5644) = v15;
        if ( (Type & 4) != 0 )
        {
          v16 = v15 | 0x100;
        }
        else
        {
          v16 = v15 & 0xFFFFFEFF;
        }
      }
      else
      {
        v16 = v14 & 0xFFFFFEDF;
      }
      *(_DWORD *)(v9 + 5644) = v16;
    }
    else
    {
      *(_DWORD *)(v9 + 5644) &= 0xFFFFFEDD;
      v16 = *(_DWORD *)(v9 + 5644);
    }
    if ( (Type & 8) != 0 )
    {
      v17 = v16 | 8;
    }
    else
    {
      v17 = v16 & 0xFFFFFFF7;
    }
    *(_DWORD *)(v9 + 5644) = v17;
    if ( v13 == v17 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5616), v12);
    }
    else
    {
      v18 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v9, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5616), v12);
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_30;
        }
        v11 = 3018280;
        goto LABEL_29;
      }
      NtfsUpdateRepairConfigurationFlags((_LIST_ENTRY *)a1, v18, 1);
      NtfsUpdateRepairConfigurationFlags((_LIST_ENTRY *)a1, ~(_BYTE)v18 & 0x1F, 0);
    }
LABEL_52:
    NtfsReleaseVcb(a1, v9);
    if ( NtfsStatusDebugFlags && v23 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x2E0E3Fu);
    }
    v5 = v23;
    NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0LL, v23 >= 0);
    return v5;
  }
  v5 = -1073741822;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000002, 0x2E0D9Du);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 3018142;
    goto LABEL_74;
  }
  return v5;
}
