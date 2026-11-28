/*
 * XREFs of NtfsLockSystemFilePages @ 0x1C002EFD8
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034834 (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockFileRange @ 0x1C0028884 (NtfsLockFileRange.c)
 *     McTemplateK0jqzr1xqzr4_EtwWriteTransfer @ 0x1C002F28C (McTemplateK0jqzr1xqzr4_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x1C00EEA9C (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 */

char __fastcall NtfsLockSystemFilePages(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int16 *v8; // r13
  _OWORD *v9; // rax
  _QWORD *v10; // r8
  _OWORD *ActivityIdThread; // rax
  _BYTE v13[8]; // [rsp+50h] [rbp-78h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v15; // [rsp+68h] [rbp-60h]
  __int64 v16; // [rsp+70h] [rbp-58h]
  __int64 v17; // [rsp+78h] [rbp-50h]
  _QWORD v18[3]; // [rsp+80h] [rbp-48h] BYREF

  v15 = a1;
  v16 = a2;
  memset(v18, 0, sizeof(v18));
  *(_OWORD *)P = 0LL;
  v13[0] = 0;
  v4 = (_QWORD *)(a2 + 176);
  v17 = a2 + 176;
  v5 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v5 + 4) & 0x100) == 0
    || *(__int16 *)(a2 + 444) < 0
    || !*(_QWORD *)(a2 + 32)
    || !*(_QWORD *)(a2 + 272)
    || *(_QWORD *)(*(_QWORD *)(a2 + 280) + 48LL) )
  {
    return 0;
  }
  ExAcquirePushLockExclusiveEx(v5 + 200, 0LL);
  if ( !*(_QWORD *)(a2 + 32) || !*(_QWORD *)(a2 + 272) || *(_QWORD *)(*(_QWORD *)(a2 + 280) + 48LL) )
  {
    ExReleasePushLockEx(*v4 + 200LL, 0LL);
    return 0;
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 280) + 48LL) = NtfsLockFileRange(a1, a2, 0LL, *(_DWORD *)(a2 + 32));
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 184), 0, (unsigned int)P, (__int64)v13);
  v6 = NtfsSystemFileName(*v4);
  v8 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v6 )
    v8 = (unsigned __int16 *)v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v9 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v18[1] = *v9;
      v18[0] = &v18[1];
      v10 = &v18[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v18[1] = *ActivityIdThread;
        v10 = &v18[1];
        v18[0] = &v18[1];
      }
      else
      {
        LODWORD(v10) = 0;
        v18[0] = 0LL;
      }
    }
    McTemplateK0jqzr1xqzr4_EtwWriteTransfer(
      *v4,
      *v8 >> 1,
      (_DWORD)v10,
      *(_QWORD *)(a2 + 184) + 7904,
      LOWORD(P[0]) >> 1,
      (__int64)P[1],
      *(_QWORD *)(*v4 + 8LL),
      *v8 >> 1,
      *((_QWORD *)v8 + 1));
  }
  ExReleasePushLockEx(*v4 + 200LL, 0LL);
  if ( v13[0] )
    ExFreePoolWithTag(P[1], 0);
  return 1;
}
