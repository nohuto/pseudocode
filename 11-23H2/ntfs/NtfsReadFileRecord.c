/*
 * XREFs of NtfsReadFileRecord @ 0x1C00FEA00
 * Callers:
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetBitmapBits @ 0x1C01DEBC4 (NtfsSetBitmapBits.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C0201150 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x1C0057CB4 (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210354 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C444 (NtfsGetIndexEntryValueFromHint.c)
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        _DWORD *a5,
        PVOID *a6,
        PVOID *a7,
        void *a8)
{
  __int128 *v8; // r12
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  PVOID *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  _QWORD *v21; // rax
  __int64 v22; // rdi
  __int128 *v23; // rax
  __int128 v24; // xmm0
  const GUID *v25; // r8
  _OWORD *ActivityIdThread; // rax
  __int16 v27; // cx
  int v28; // edx
  int v29; // r9d
  int v30; // r9d
  int v31; // edx
  int v32; // r9d
  PVOID v33; // rsi
  __int64 v34; // r14
  PVOID v35; // rsi
  __int64 v36; // r14
  PVOID result; // rax
  int v38; // [rsp+20h] [rbp-81h]
  int v39; // [rsp+28h] [rbp-79h]
  int v40; // [rsp+28h] [rbp-79h]
  char v41; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v42[3]; // [rsp+41h] [rbp-60h] BYREF
  __int16 v43[2]; // [rsp+44h] [rbp-5Dh] BYREF
  PVOID P; // [rsp+48h] [rbp-59h] BYREF
  int v45[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v46; // [rsp+58h] [rbp-49h] BYREF
  __int64 v47; // [rsp+68h] [rbp-39h]
  int v48; // [rsp+70h] [rbp-31h]
  _BYTE v49[24]; // [rsp+78h] [rbp-29h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  P = a8;
  v47 = 0LL;
  v48 = 0;
  v46 = 0LL;
  if ( !a5 || !*a5 )
  {
    LODWORD(v46) = 3;
    v8 = &v46;
    *((_QWORD *)&v46 + 1) = 0LL;
    v47 = a3;
  }
  v12 = *(_DWORD *)(a1 + 288);
  v13 = *a4;
  if ( !v12 )
    goto LABEL_32;
  v14 = v12 - 1;
  if ( !v14 )
    goto LABEL_12;
  v15 = v14 - 1;
  if ( !v15 )
    goto LABEL_69;
  v16 = v15 - 1;
  if ( !v16 )
    goto LABEL_70;
  if ( v16 != 1 )
    goto LABEL_32;
  v17 = (PVOID *)(a1 + 344);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) != v13 )
  {
LABEL_70:
    v17 = (PVOID *)(a1 + 328);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) != v13 )
    {
LABEL_69:
      v17 = (PVOID *)(a1 + 312);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v13 )
      {
LABEL_12:
        v17 = (PVOID *)(a1 + 296);
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v13 )
          goto LABEL_32;
      }
    }
  }
  if ( v17 )
  {
    *a6 = CcRemapBcb(v17[1]);
    *a7 = *v17;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    {
      v21 = *a7;
      memset(v49, 0, sizeof(v49));
      v22 = v21[4];
      if ( !v22 )
        LODWORD(v22) = *a4;
      v23 = *(__int128 **)(a1 + 112);
      if ( v23 )
      {
        v24 = *v23;
        *(_QWORD *)v49 = &v49[8];
        v25 = (const GUID *)&v49[8];
        *(_OWORD *)&v49[8] = v24;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v19);
        if ( ActivityIdThread )
        {
          v25 = (const GUID *)&v49[8];
          *(_OWORD *)&v49[8] = *ActivityIdThread;
        }
        else
        {
          v25 = 0LL;
        }
        *(_QWORD *)v49 = v25;
      }
      McTemplateK0pddt_EtwWriteTransfer(v19, v18, v25, v20, v22, *a4, 1);
    }
    goto LABEL_24;
  }
LABEL_32:
  v30 = a3 + 8;
  *a6 = 0LL;
  if ( !a3 )
    v30 = 0;
  *a7 = 0LL;
  NtfsReadMftRecord(a1, a2, (int)a4, v30, v38, 8, a6, a7);
  if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      SetFlagInterlocked((unsigned int *)(a2 + 24), 0x400000u);
    *(_QWORD *)v45 = 0LL;
    P = 0LL;
    v43[0] = 0;
    v42[0] = 0;
    v41 = 0;
    if ( (unsigned __int8)NtfsGetIndexEntryValueFromHint(
                            a1,
                            (_DWORD)v8,
                            (unsigned int)v45,
                            (unsigned int)v42,
                            (__int64)&P,
                            (__int64)v43,
                            (__int64)&v41) )
    {
      v33 = P;
      v34 = *(_QWORD *)v45;
      NtfsAttachCorruption_IndexEntry(a1, v31, 1507555, v32, v45[0], v43[0], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
      if ( v41 )
        ExFreePoolWithTag(v33, 0);
      if ( v42[0] )
      {
        P = *(PVOID *)(*(_QWORD *)(v34 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700E3u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&P, 0, 1507555LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700E3u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v45 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v45 + 176LL),
        1507555LL);
    }
    NtfsAttachCorruptionSimple(a1, 2, 2, 1507555, 0, v40);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1700E3u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507555LL);
  }
LABEL_24:
  v27 = *((_WORD *)a4 + 3);
  if ( v27 && v27 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      SetFlagInterlocked((unsigned int *)(a2 + 24), 0x400000u);
    *(_QWORD *)v45 = 0LL;
    P = 0LL;
    v43[0] = 0;
    v41 = 0;
    v42[0] = 0;
    if ( (unsigned __int8)NtfsGetIndexEntryValueFromHint(
                            a1,
                            (_DWORD)v8,
                            (unsigned int)v45,
                            (unsigned int)&v41,
                            (__int64)&P,
                            (__int64)v43,
                            (__int64)v42) )
    {
      v35 = P;
      v36 = *(_QWORD *)v45;
      NtfsAttachCorruption_IndexEntry(a1, v28, 1507608, v29, v45[0], v43[0], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
      if ( v42[0] )
        ExFreePoolWithTag(v35, 0);
      if ( v41 )
      {
        P = *(PVOID *)(*(_QWORD *)(v36 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170118u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&P, 0, 1507608LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170118u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v45 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v45 + 176LL),
        1507608LL);
    }
    NtfsAttachCorruptionSimple(a1, 2, 2, 1507608, 0, v39);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x170118u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507608LL);
  }
  result = P;
  *(_QWORD *)P = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
