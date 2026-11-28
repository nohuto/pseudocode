/*
 * XREFs of NtfsUnlockSystemFilePages @ 0x1C001EBA4
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034FB0 (NtfsLockUnlockSystemFilePages.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C011D29C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 * Callees:
 *     NtfsFreeMdl @ 0x1C00285F8 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x1C0031C34 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x1C00CC494 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 */

char __fastcall NtfsUnlockSystemFilePages(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 v5; // rcx
  bool v9; // zf
  __int64 v11; // rax
  struct _MDL *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r10
  PVOID v17; // r14
  unsigned __int16 *v18; // r15
  __int128 *v19; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v21; // r8
  __int128 v22; // xmm0
  _BYTE v23[8]; // [rsp+50h] [rbp-9h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v25[24]; // [rsp+68h] [rbp+Fh] BYREF

  v5 = a2[22];
  memset(v25, 0, sizeof(v25));
  v23[0] = 0;
  v9 = (*(_DWORD *)(v5 + 4) & 0x100) == 0;
  *(_OWORD *)P = 0LL;
  if ( v9 )
    return 0;
  v11 = a2[35];
  if ( !*(_QWORD *)(v11 + 48) )
    return 0;
  if ( !a3 )
  {
    ExAcquirePushLockExclusiveEx(v5 + 200, 0LL);
    v11 = a2[35];
    if ( !*(_QWORD *)(v11 + 48) )
    {
      ExReleasePushLockEx(a2[22] + 200LL, 0LL);
      return 0;
    }
  }
  v12 = *(struct _MDL **)(v11 + 48);
  *(_QWORD *)(v11 + 48) = 0LL;
  NtfsFreeMdl(v12);
  NtfsRepairGetVolumeId(a1, a2[23], 0, (unsigned int)P, (__int64)v23);
  v13 = NtfsSystemFileName(a2[22]);
  v17 = P[1];
  v18 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v13 )
    v18 = (unsigned __int16 *)v13;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v19 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v22 = *v19;
      *(_QWORD *)v25 = &v25[8];
      v21 = &v25[8];
      *(_OWORD *)&v25[8] = v22;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15, v14);
      if ( ActivityIdThread )
      {
        v21 = &v25[8];
        *(_OWORD *)&v25[8] = *ActivityIdThread;
      }
      else
      {
        v21 = 0LL;
      }
      v16 = a2[22];
      *(_QWORD *)v25 = v21;
    }
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      *v18 >> 1,
      LOWORD(P[0]) >> 1,
      (_DWORD)v21,
      a2[23] + 7888,
      LOWORD(P[0]) >> 1,
      (__int64)v17,
      *(_QWORD *)(v16 + 8),
      *v18 >> 1,
      *((_QWORD *)v18 + 1),
      a4);
  }
  if ( !a3 )
    ExReleasePushLockEx(a2[22] + 200LL, 0LL);
  if ( v23[0] )
    ExFreePoolWithTag(v17, 0);
  return 1;
}
