/*
 * XREFs of NtfsLockSystemFilePages @ 0x1C0030FFC
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034FB0 (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockFileRange @ 0x1C0027F24 (NtfsLockFileRange.c)
 *     McTemplateK0jqzr1xqzr4_EtwWriteTransfer @ 0x1C00312A8 (McTemplateK0jqzr1xqzr4_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x1C00CC494 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 */

char __fastcall NtfsLockSystemFilePages(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  unsigned __int16 *v10; // r13
  _OWORD *v11; // rax
  _QWORD *v12; // r8
  _OWORD *ActivityIdThread; // rax
  _BYTE v15[8]; // [rsp+50h] [rbp-78h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v17; // [rsp+68h] [rbp-60h]
  __int64 v18; // [rsp+70h] [rbp-58h]
  _QWORD v19[3]; // [rsp+80h] [rbp-48h] BYREF

  v17 = a1;
  v18 = a2;
  memset(v19, 0, sizeof(v19));
  *(_OWORD *)P = 0LL;
  v15[0] = 0;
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
    ExReleasePushLockEx(*(_QWORD *)(a2 + 176) + 200LL, 0LL);
    return 0;
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 280) + 48LL) = NtfsLockFileRange(a1, a2, 0LL, *(_DWORD *)(a2 + 32));
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 184), 0, (unsigned int)P, (__int64)v15);
  v6 = NtfsSystemFileName(*(_QWORD *)(a2 + 176));
  v10 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v6 )
    v10 = (unsigned __int16 *)v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v11 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v19[1] = *v11;
      v19[0] = &v19[1];
      v12 = &v19[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v8, v7);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v19[1] = *ActivityIdThread;
        v12 = &v19[1];
        v19[0] = &v19[1];
      }
      else
      {
        LODWORD(v12) = 0;
        v19[0] = 0LL;
      }
      v9 = *(_QWORD *)(a2 + 176);
    }
    McTemplateK0jqzr1xqzr4_EtwWriteTransfer(
      *v10 >> 1,
      LOWORD(P[0]) >> 1,
      (_DWORD)v12,
      *(_QWORD *)(a2 + 184) + 7888,
      LOWORD(P[0]) >> 1,
      (__int64)P[1],
      *(_QWORD *)(v9 + 8),
      *v10 >> 1,
      *((_QWORD *)v10 + 1));
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 176) + 200LL, 0LL);
  if ( v15[0] )
    ExFreePoolWithTag(P[1], 0);
  return 1;
}
