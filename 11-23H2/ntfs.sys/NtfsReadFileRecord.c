/*
 * XREFs of NtfsReadFileRecord
 * Callers:
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsSetBitmapBits
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pddt_EtwWriteTransfer
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        __int128 *a5,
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
  LPCGUID ActivityIdThread; // rax
  __int16 v27; // cx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r9
  PVOID v33; // rsi
  __int64 v34; // r14
  PVOID v35; // rsi
  __int64 v36; // r14
  PVOID result; // rax
  int v38; // [rsp+20h] [rbp-81h]
  bool v39; // [rsp+40h] [rbp-61h] BYREF
  bool v40[3]; // [rsp+41h] [rbp-60h] BYREF
  unsigned __int16 v41[2]; // [rsp+44h] [rbp-5Dh] BYREF
  PVOID P; // [rsp+48h] [rbp-59h] BYREF
  int v43[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v44; // [rsp+58h] [rbp-49h] BYREF
  __int64 v45; // [rsp+68h] [rbp-39h]
  int v46; // [rsp+70h] [rbp-31h]
  _BYTE v47[24]; // [rsp+78h] [rbp-29h] BYREF

  v8 = a5;
  P = a8;
  v45 = 0LL;
  v46 = 0;
  v44 = 0LL;
  if ( !a5 || !*(_DWORD *)a5 )
  {
    LODWORD(v44) = 3;
    v8 = &v44;
    *((_QWORD *)&v44 + 1) = 0LL;
    v45 = a3;
  }
  v12 = *(_DWORD *)(a1 + 288);
  v13 = *a4;
  if ( !v12 )
  {
    goto LABEL_32;
  }
  v14 = v12 - 1;
  if ( !v14 )
  {
    goto LABEL_12;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    goto LABEL_70;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    goto LABEL_71;
  }
  if ( v16 != 1 )
  {
    goto LABEL_32;
  }
  v17 = (PVOID *)(a1 + 344);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) != v13 )
  {
LABEL_71:
    v17 = (PVOID *)(a1 + 328);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) != v13 )
    {
LABEL_70:
      v17 = (PVOID *)(a1 + 312);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v13 )
      {
LABEL_12:
        v17 = (PVOID *)(a1 + 296);
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v13 )
        {
          goto LABEL_32;
        }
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
      memset(v47, 0, sizeof(v47));
      v22 = v21[4];
      if ( !v22 )
      {
        LODWORD(v22) = *a4;
      }
      v23 = *(__int128 **)(a1 + 112);
      if ( v23 )
      {
        v24 = *v23;
        *(_QWORD *)v47 = &v47[8];
        v25 = (const GUID *)&v47[8];
        *(_OWORD *)&v47[8] = v24;
      }
      else
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v25 = (const GUID *)&v47[8];
          *(GUID *)&v47[8] = *ActivityIdThread;
        }
        else
        {
          v25 = 0LL;
        }
        *(_QWORD *)v47 = v25;
      }
      McTemplateK0pddt_EtwWriteTransfer(v19, v18, v25, v20, v22, *a4, 1);
    }
    goto LABEL_24;
  }
LABEL_32:
  v30 = a3 + 8;
  *a6 = 0LL;
  if ( !a3 )
  {
    v30 = 0LL;
  }
  *a7 = 0LL;
  NtfsReadMftRecord(a1, a2, a4, v30, v38, 8, a6, a7);
  if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
    {
      SetFlagInterlocked((unsigned int *)(a2 + 24), 0x400000u);
    }
    *(_QWORD *)v43 = 0LL;
    P = 0LL;
    v41[0] = 0;
    v40[0] = 0;
    v39 = 0;
    if ( NtfsGetIndexEntryValueFromHint(a1, v8, v43, (char *)v40, (__int64 *)&P, v41, &v39) )
    {
      v33 = P;
      v34 = *(_QWORD *)v43;
      NtfsAttachCorruption_IndexEntry(a1, v31, 0x89001700E3LL, v32, *(__int64 *)v43, v41[0], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
      if ( v39 )
      {
        ExFreePoolWithTag(v33, 0);
      }
      if ( v40[0] )
      {
        P = *(PVOID *)(*(_QWORD *)(v34 + 176) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1700E3u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (unsigned int)&P, 0, 1507555LL);
        __debugbreak();
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1700E3u);
      }
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v43 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v43 + 176LL),
        1507555LL);
      __debugbreak();
    }
    NtfsAttachCorruptionSimple(a1, 2u, 2, 0x89001700E3LL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1700E3u);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507555LL);
    __debugbreak();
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
    {
      SetFlagInterlocked((unsigned int *)(a2 + 24), 0x400000u);
    }
    *(_QWORD *)v43 = 0LL;
    P = 0LL;
    v41[0] = 0;
    v39 = 0;
    v40[0] = 0;
    if ( NtfsGetIndexEntryValueFromHint(a1, v8, v43, (char *)&v39, (__int64 *)&P, v41, v40) )
    {
      v35 = P;
      v36 = *(_QWORD *)v43;
      NtfsAttachCorruption_IndexEntry(a1, v28, 0x14900170118LL, v29, *(__int64 *)v43, v41[0], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
      if ( v40[0] )
      {
        ExFreePoolWithTag(v35, 0);
      }
      if ( v39 )
      {
        P = *(PVOID *)(*(_QWORD *)(v36 + 176) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x170118u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (unsigned int)&P, 0, 1507608LL);
        __debugbreak();
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x170118u);
      }
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v43 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v43 + 176LL),
        1507608LL);
      JUMPOUT(0x1C010A662LL);
    }
    NtfsAttachCorruptionSimple(a1, 2u, 2, 0x14900170118LL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x170118u);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507608LL);
    __debugbreak();
  }
  result = P;
  *(_QWORD *)P = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
