/*
 * XREFs of NtfsSetRepairState @ 0x1C005D11C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002F9F8 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E0DC (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  unsigned int v8; // r8d
  __int16 *v9; // rax
  __int16 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  int v14; // eax
  unsigned int v15; // r8d
  KIRQL v16; // r13
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // r15d
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int16 *v25; // rdi
  __int64 v27; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v28[10]; // [rsp+78h] [rbp-50h] BYREF
  signed int v29; // [rsp+D8h] [rbp+10h]
  __int64 v30; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+20h] BYREF

  v29 = 0;
  v30 = 0LL;
  v28[0] = 0LL;
  v27 = 0LL;
  v31 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v6 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0D66u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018088;
LABEL_74:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v9 = (__int16 *)*((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0D75u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018102;
      goto LABEL_74;
    }
    return v7;
  }
  v10 = *v9;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v30, v28, (__int64)&v27, (__int64)&v31, 0);
  if ( !v31 || !_bittest16((const signed __int16 *)(v31 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v25 = (unsigned __int16 *)(v31 + 16);
      if ( !v31 )
        v25 = 0LL;
      v28[2] = *(_QWORD *)(v30 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v25 >> 1, &selfheal_c3458, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E0D91u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018130;
      goto LABEL_74;
    }
    return v7;
  }
  if ( (v10 & 6) == 0 )
  {
    if ( (v10 & 0x19) != v10
      || (v10 & 0x11) == 0x11
      || (v10 & 7) == 5
      || (v10 & 1) == 0 && (v10 & 0xE) != 0
      || (v10 & 1) != 0 && (dword_1C00A81B8 & 0x4000) != 0 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0DBCu);
      LOBYTE(v12) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018173;
        goto LABEL_74;
      }
      return v7;
    }
    LOBYTE(v11) = 1;
    v13 = v30;
    NtfsAcquireSharedVcb(a1, v30, v11);
    v14 = *(_DWORD *)(v13 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0DCAu);
      v29 = -1073741202;
      goto LABEL_31;
    }
    if ( (v14 & 0x2000000) != 0 && v10 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_30:
        v29 = -1073741662;
LABEL_31:
        v13 = v30;
        goto LABEL_52;
      }
      v15 = 3018194;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v15);
      goto LABEL_30;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5616));
    v17 = *(_DWORD *)(v13 + 5644);
    if ( (v10 & 0x10) != 0 )
    {
      *(_DWORD *)(v13 + 5644) = v17 | 0x200;
      dword_1C00A81B8 |= 0x10000u;
    }
    else
    {
      *(_DWORD *)(v13 + 5644) = v17 & 0xFFFFFDFF;
    }
    if ( (v10 & 1) != 0 )
    {
      v18 = *(_DWORD *)(v13 + 5644) | 2;
      *(_DWORD *)(v13 + 5644) = v18;
      if ( (v10 & 2) != 0 )
      {
        v19 = v18 | 0x20;
        *(_DWORD *)(v13 + 5644) = v19;
        if ( (v10 & 4) != 0 )
          v20 = v19 | 0x100;
        else
          v20 = v19 & 0xFFFFFEFF;
      }
      else
      {
        v20 = v18 & 0xFFFFFEDF;
      }
      *(_DWORD *)(v13 + 5644) = v20;
    }
    else
    {
      *(_DWORD *)(v13 + 5644) &= 0xFFFFFEDD;
      v20 = *(_DWORD *)(v13 + 5644);
    }
    if ( (v10 & 8) != 0 )
      v21 = v20 | 8;
    else
      v21 = v20 & 0xFFFFFFF7;
    *(_DWORD *)(v13 + 5644) = v21;
    if ( v17 == v21 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5616), v16);
    }
    else
    {
      v22 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v13, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5616), v16);
      if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v15 = 3018280;
        goto LABEL_29;
      }
      LOBYTE(v23) = 1;
      NtfsUpdateRepairConfigurationFlags(a1, v22, v23);
      NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v22 & 0x1F, 0LL);
    }
LABEL_52:
    NtfsReleaseVcb(a1, v13);
    if ( NtfsStatusDebugFlags && v29 )
      NtfsStatusTraceAndDebugInternal(a1, v29, 0x2E0E3Fu);
    v7 = v29;
    LOBYTE(v24) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v29, v24, v29 >= 0);
    return v7;
  }
  v7 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x2E0D9Du);
  LOBYTE(v12) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 3018142;
    goto LABEL_74;
  }
  return v7;
}
