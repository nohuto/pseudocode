/*
 * XREFs of NtfsUnlockSystemFilePages @ 0x1C000F248
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034844 (NtfsLockUnlockSystemFilePages.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00D4EA0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 * Callees:
 *     NtfsFreeMdl @ 0x1C0028C28 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x1C002FC1C (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x1C00EEA9C (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 */

char __fastcall NtfsUnlockSystemFilePages(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 v5; // rcx
  bool v9; // zf
  __int64 v11; // rax
  struct _MDL *v12; // rcx
  __int64 v13; // rax
  PVOID v14; // r14
  unsigned __int16 *v15; // r15
  __int128 *v16; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v18; // r8
  __int128 v19; // xmm0
  _BYTE v20[8]; // [rsp+50h] [rbp-9h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp+Fh] BYREF

  v5 = a2[22];
  memset(v22, 0, sizeof(v22));
  v20[0] = 0;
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
  NtfsRepairGetVolumeId(a1, a2[23], 0, (unsigned int)P, (__int64)v20);
  v13 = NtfsSystemFileName(a2[22]);
  v14 = P[1];
  v15 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v13 )
    v15 = (unsigned __int16 *)v13;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v16 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v19 = *v16;
      *(_QWORD *)v22 = &v22[8];
      v18 = &v22[8];
      *(_OWORD *)&v22[8] = v19;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v18 = &v22[8];
        *(_OWORD *)&v22[8] = *ActivityIdThread;
      }
      else
      {
        v18 = 0LL;
      }
      *(_QWORD *)v22 = v18;
    }
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      a2[22],
      *v15 >> 1,
      (_DWORD)v18,
      a2[23] + 7904,
      LOWORD(P[0]) >> 1,
      (__int64)v14,
      *(_QWORD *)(a2[22] + 8LL),
      *v15 >> 1,
      *((_QWORD *)v15 + 1),
      a4);
  }
  if ( !a3 )
    ExReleasePushLockEx(a2[22] + 200LL, 0LL);
  if ( v20[0] )
    ExFreePoolWithTag(v14, 0);
  return 1;
}
