/*
 * XREFs of NtfsReadFileRecord @ 0x1C00F15C0
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetBitmapBits @ 0x1C01D1A4C (NtfsSetBitmapBits.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01F6604 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x1C0055970 (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        _DWORD *a5,
        PVOID *a6,
        PVOID *a7,
        _QWORD *a8)
{
  __int128 *v8; // rsi
  __int64 v9; // r15
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r15
  int v16; // r9d
  __int16 v17; // ax
  PVOID result; // rax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r15
  __int128 *v24; // rax
  __int128 v25; // xmm0
  const GUID *v26; // r8
  _OWORD *ActivityIdThread; // rax
  int v28; // edx
  int v29; // r9d
  PVOID v30; // rdi
  __int64 v31; // rsi
  int v32; // edx
  int v33; // r9d
  PVOID v34; // rdi
  __int64 v35; // rsi
  int v36; // [rsp+20h] [rbp-81h]
  int v37; // [rsp+20h] [rbp-81h]
  int v38; // [rsp+28h] [rbp-79h]
  int v39; // [rsp+28h] [rbp-79h]
  char v40; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v41[3]; // [rsp+41h] [rbp-60h] BYREF
  __int16 v42[2]; // [rsp+44h] [rbp-5Dh] BYREF
  int v43[2]; // [rsp+48h] [rbp-59h] BYREF
  PVOID P; // [rsp+50h] [rbp-51h] BYREF
  __int128 v45; // [rsp+58h] [rbp-49h] BYREF
  __int64 v46; // [rsp+68h] [rbp-39h]
  int v47; // [rsp+70h] [rbp-31h]
  _BYTE v48[24]; // [rsp+78h] [rbp-29h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  v9 = a2;
  *(_QWORD *)v43 = a2;
  v46 = 0LL;
  v47 = 0;
  v45 = 0LL;
  if ( !a5 || !*a5 )
  {
    LODWORD(v45) = 3;
    v8 = &v45;
    *((_QWORD *)&v45 + 1) = 0LL;
    v46 = a3;
  }
  v12 = *(_DWORD *)(a1 + 284);
  v13 = *a4;
  if ( !v12 )
    goto LABEL_7;
  v14 = v12 - 1;
  if ( !v14 )
    goto LABEL_72;
  v19 = v14 - 1;
  if ( !v19 )
    goto LABEL_73;
  v20 = v19 - 1;
  if ( !v20 )
    goto LABEL_74;
  if ( v20 != 1 )
  {
LABEL_7:
    if ( a3 )
      v16 = a3 + 8;
    else
      v16 = 0;
    NtfsReadMftRecord(a1, v9, (int)a4, v16, v36, 8, a6, a7);
    if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
    {
      if ( *a6 )
      {
        CcUnpinData(*a6);
        *a6 = 0LL;
      }
      if ( *a4 == 1 )
        SetFlagInterlocked((unsigned int *)(v9 + 24), 0x400000u);
      *(_QWORD *)v43 = 0LL;
      P = 0LL;
      v42[0] = 0;
      v41[0] = 0;
      v40 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (_DWORD)v8,
                               (unsigned int)v43,
                               (unsigned int)v41,
                               (__int64)&P,
                               (__int64)v42,
                               (__int64)&v40) )
      {
        NtfsAttachCorruptionSimple(a1, 2, 2, 1507555, 0, v38);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1700E3u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507555LL);
      }
      v30 = P;
      v31 = *(_QWORD *)v43;
      NtfsAttachCorruption_IndexEntry(a1, v28, 1507555, v29, v43[0], v42[0], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
      if ( v40 )
        ExFreePoolWithTag(v30, 0);
      if ( v41[0] )
      {
        P = *(PVOID *)(*(_QWORD *)(v31 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 176) + 28LL));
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
        *(_QWORD *)(*(_QWORD *)v43 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v43 + 176LL),
        1507555LL);
    }
    goto LABEL_10;
  }
  v15 = a1 + 336;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 336) + 44LL) != v13 )
  {
LABEL_74:
    v15 = a1 + 320;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 320) + 44LL) != v13 )
    {
LABEL_73:
      v15 = a1 + 304;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 304) + 44LL) != v13 )
      {
LABEL_72:
        v15 = a1 + 288;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 288) + 44LL) != v13 )
          goto LABEL_6;
      }
    }
  }
  if ( !v15 )
  {
LABEL_6:
    v9 = *(_QWORD *)v43;
    goto LABEL_7;
  }
  *a6 = CcRemapBcb(*(PVOID *)(v15 + 8));
  v22 = *(_QWORD *)v15;
  *a7 = *(PVOID *)v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
  {
    memset(v48, 0, sizeof(v48));
    v23 = *(_QWORD *)(v22 + 32);
    if ( !v23 )
      LODWORD(v23) = *a4;
    v24 = *(__int128 **)(a1 + 112);
    if ( v24 )
    {
      v25 = *v24;
      *(_QWORD *)v48 = &v48[8];
      v26 = (const GUID *)&v48[8];
      *(_OWORD *)&v48[8] = v25;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v22, v21);
      if ( ActivityIdThread )
      {
        v26 = (const GUID *)&v48[8];
        *(_OWORD *)&v48[8] = *ActivityIdThread;
      }
      else
      {
        v26 = 0LL;
      }
      *(_QWORD *)v48 = v26;
    }
    v37 = v23;
    v9 = *(_QWORD *)v43;
    McTemplateK0pddt_EtwWriteTransfer(v22, v21, v26, *(_QWORD *)v43, v37, *a4, 1);
  }
  else
  {
    v9 = *(_QWORD *)v43;
  }
LABEL_10:
  v17 = *((_WORD *)a4 + 3);
  if ( v17 && v17 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      SetFlagInterlocked((unsigned int *)(v9 + 24), 0x400000u);
    *(_QWORD *)v43 = 0LL;
    P = 0LL;
    v42[0] = 0;
    v40 = 0;
    v41[0] = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)v43,
                             (unsigned int)&v40,
                             (__int64)&P,
                             (__int64)v42,
                             (__int64)v41) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507608, 0, v39);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x170118u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507608LL);
    }
    v34 = P;
    v35 = *(_QWORD *)v43;
    NtfsAttachCorruption_IndexEntry(a1, v32, 1507608, v33, v43[0], v42[0], P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
    if ( v41[0] )
      ExFreePoolWithTag(v34, 0);
    if ( v40 )
    {
      P = *(PVOID *)(*(_QWORD *)(v35 + 176) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 176) + 28LL));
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
      *(_QWORD *)(*(_QWORD *)v43 + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)v43 + 176LL),
      1507608LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
