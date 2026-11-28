/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C01547F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdpwwpi_EtwWriteTransfer @ 0x1C0067214 (McTemplateU0pdpwwpi_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // r13
  __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned int v10; // r8d
  __int64 v11; // r15
  __int64 v12; // r9
  int v13; // r11d
  __int64 v14; // r9
  unsigned __int16 v15; // cx
  __int64 v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v24; // r9
  __int64 v25; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+60h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = (_QWORD *)a2[3];
  v6 = a2[23];
  v25 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( !v4 )
  {
    v8 = a2[1];
    if ( !v8 )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B163Du);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823742;
      goto LABEL_55;
    }
    if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v8 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B1637u);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823736;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
  }
  v11 = 56LL;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1647u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823752;
    goto LABEL_55;
  }
  v13 = NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v25, &v28, (__int64)&v27, (__int64)&v26, 1);
  if ( !v26 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(v25 + 248);
      v15 = *(_WORD *)(v14 + 6);
      if ( v15 > 0x40u || (v15 & 1) != 0 )
        v15 = 0;
      McTemplateU0pdpwwpi_EtwWriteTransfer(
        v15 >> 1,
        *(unsigned __int16 *)(v25 + 7936) >> 1,
        (__int64)KeGetCurrentThread(),
        v13,
        v25,
        *(_WORD *)(v25 + 7936) >> 1,
        *(_QWORD *)(v25 + 7944),
        v15 >> 1,
        v14 + 32,
        v28,
        *(_QWORD *)(*(_QWORD *)(v27 + 176) + 8LL));
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B166Du);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823790;
    goto LABEL_55;
  }
  v16 = v25;
  NtfsAcquireSharedVcb(a1, v25, 1);
  v18 = *(_DWORD *)(v16 + 4);
  if ( (v18 & 1) == 0 )
  {
    NtfsReleaseVcb(v17, v16);
    v9 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B167Au);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823803;
    goto LABEL_55;
  }
  if ( (v18 & 0x100000) != 0 || *(int *)(v16 + 24) < 0 )
  {
    NtfsReleaseVcb(v17, v16);
    v9 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x2B1686u);
    LOBYTE(v24) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741129, v24, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823815;
    goto LABEL_55;
  }
  if ( (v18 & 0x80000) == 0 )
  {
    NtfsReleaseVcb(v17, v16);
    v9 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 0x2B168Du);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741128, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823822;
    goto LABEL_55;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 40) + 176LL), *(_QWORD *)(v16 + 40), 0);
  *v4 = *(_QWORD *)(v16 + 1912);
  v4[1] = *(_QWORD *)(v16 + 1928);
  v4[2] = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 32LL);
  v4[3] = *(_QWORD *)(v16 + 1920);
  v4[4] = *(_QWORD *)(v16 + 7840);
  v4[5] = *(_QWORD *)(v16 + 1896);
  v4[6] = *(_QWORD *)(v16 + 1904);
  if ( *(_DWORD *)(v6 + 8) >= 0x3Cu )
  {
    v11 = 64LL;
    *((_DWORD *)v4 + 14) = 262146;
    if ( *(_DWORD *)(v6 + 8) < 0x40u )
    {
      v11 = 60LL;
    }
    else
    {
      *((_DWORD *)v4 + 15) = 0;
      if ( *(_DWORD *)(v6 + 8) >= 0x50u )
      {
        v4[8] = 0LL;
        v4[9] = 0LL;
        ExAcquireResourceSharedLite((PERESOURCE)(v16 + 8096), 1u);
        if ( (*(_DWORD *)(v16 + 8072) & 1) != 0 )
        {
          *((_DWORD *)v4 + 15) |= 1u;
          v4[8] = *(_QWORD *)(v16 + 8080);
          v4[9] = *(_QWORD *)(v16 + 8088);
        }
        ExReleaseResourceLite((PERESOURCE)(v16 + 8096));
        v11 = 80LL;
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v16 + 40) + 176LL), 0);
  NtfsReleaseVcb(v21, v16);
  LOBYTE(v22) = 1;
  a2[7] = v11;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v22, 1);
  return 0LL;
}
