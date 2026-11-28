/*
 * XREFs of NtfsSetRepairState @ 0x1C005AF4C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0031A44 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005BED4 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int16 *v9; // rax
  __int16 v10; // si
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // r8d
  KIRQL v16; // r13
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // r15d
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int16 *v26; // rsi
  __int64 v28; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v29[8]; // [rsp+78h] [rbp-40h] BYREF
  signed int v30; // [rsp+C8h] [rbp+10h]
  __int64 v31; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+20h] BYREF

  v30 = 0;
  v31 = 0LL;
  v29[0] = 0LL;
  v28 = 0LL;
  v32 = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v6 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0D67u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018089;
LABEL_73:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v9 = *(__int16 **)(a2 + 24);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0D76u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018103;
      goto LABEL_73;
    }
    return v7;
  }
  v10 = *v9;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v31, v29, (__int64)&v28, (__int64)&v32, 0);
  if ( !v32 || !_bittest16((const signed __int16 *)(v32 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v26 = (unsigned __int16 *)(v32 + 16);
      if ( !v32 )
        v26 = 0LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v26 >> 1, &selfheal_c3459, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E0D92u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018131;
      goto LABEL_73;
    }
    return v7;
  }
  if ( (v10 & 6) == 0 )
  {
    if ( (v10 & 0x19) != v10
      || (v10 & 0x11) == 0x11
      || (v10 & 7) == 5
      || (v10 & 1) == 0 && (v10 & 0xE) != 0
      || (v10 & 1) != 0 && (dword_1C00A41D0 & 0x4000) != 0 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0DBDu);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018174;
        goto LABEL_73;
      }
      return v7;
    }
    LOBYTE(v11) = 1;
    v13 = v31;
    NtfsAcquireSharedVcb(a1, v31, v11);
    v14 = *(_DWORD *)(v13 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0DCBu);
      v30 = -1073741202;
      goto LABEL_31;
    }
    if ( (v14 & 0x2000000) != 0 && v10 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_30:
        v30 = -1073741662;
LABEL_31:
        v13 = v31;
        goto LABEL_51;
      }
      v15 = 3018195;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v15);
      goto LABEL_30;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5600));
    v17 = *(_DWORD *)(v13 + 5628);
    if ( (v10 & 0x10) != 0 )
    {
      *(_DWORD *)(v13 + 5628) = v17 | 0x200;
      dword_1C00A41D0 |= 0x10000u;
      v18 = *(_DWORD *)(v13 + 5628);
    }
    else
    {
      v18 = v17 & 0xFFFFFDFF;
      *(_DWORD *)(v13 + 5628) = v17 & 0xFFFFFDFF;
    }
    if ( (v10 & 1) != 0 )
    {
      v19 = v18 | 2;
      *(_DWORD *)(v13 + 5628) = v19;
      if ( (v10 & 2) != 0 )
      {
        v20 = v19 | 0x20;
        *(_DWORD *)(v13 + 5628) = v20;
        if ( (v10 & 4) != 0 )
          v21 = v20 | 0x100;
        else
          v21 = v20 & 0xFFFFFEFF;
      }
      else
      {
        v21 = v19 & 0xFFFFFEDF;
      }
    }
    else
    {
      v21 = v18 & 0xFFFFFEDD;
    }
    *(_DWORD *)(v13 + 5628) = v21;
    if ( (v10 & 8) != 0 )
      v22 = v21 | 8;
    else
      v22 = v21 & 0xFFFFFFF7;
    *(_DWORD *)(v13 + 5628) = v22;
    if ( v17 == v22 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5600), v16);
    }
    else
    {
      v23 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v13, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5600), v16);
      if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v15 = 3018281;
        goto LABEL_29;
      }
      LOBYTE(v24) = 1;
      NtfsUpdateRepairConfigurationFlags(a1, v23, v24);
      NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v23 & 0x1F, 0LL);
    }
LABEL_51:
    ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
    if ( NtfsStatusDebugFlags && v30 )
      NtfsStatusTraceAndDebugInternal(a1, v30, 0x2E0E40u);
    v7 = v30;
    LOBYTE(v25) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v30, v25, v30 >= 0);
    return v7;
  }
  v7 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x2E0D9Eu);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 3018143;
    goto LABEL_73;
  }
  return v7;
}
