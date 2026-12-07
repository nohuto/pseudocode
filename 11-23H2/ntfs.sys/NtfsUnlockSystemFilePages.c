/*
 * XREFs of NtfsUnlockSystemFilePages
 * Callers:
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLockUnlockSystemFilePages
 *     NtfsOverwriteAttr
 *     NtfsPurgeCacheSection
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer
 *     NtfsFreeMdl
 *     NtfsRepairGetVolumeId
 *     NtfsSystemFileName
 */

char __fastcall NtfsUnlockSystemFilePages(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v5; // rcx
  bool v9; // zf
  __int64 v11; // rax
  _MDL *v12; // rcx
  char *v13; // rax
  PVOID v14; // r14
  char *v15; // r15
  __int128 *v16; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v18; // r8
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
  {
    return 0;
  }
  v11 = a2[35];
  if ( !*(_QWORD *)(v11 + 48) )
  {
    return 0;
  }
  if ( !a3 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 200), 0);
    v11 = a2[35];
    if ( !*(_QWORD *)(v11 + 48) )
    {
      ExReleasePushLockEx(a2[22] + 200, 0LL);
      return 0;
    }
  }
  v12 = *(_MDL **)(v11 + 48);
  *(_QWORD *)(v11 + 48) = 0LL;
  NtfsFreeMdl(v12);
  NtfsRepairGetVolumeId(a1, a2[23], 0, (__int64)P, v20);
  v13 = NtfsSystemFileName(a2[22]);
  v14 = P[1];
  v15 = (char *)&NtfsUnknownFile;
  if ( v13 )
  {
    v15 = v13;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v16 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v19 = *v16;
      *(_QWORD *)v22 = &v22[8];
      v18 = (const GUID *)&v22[8];
      *(_OWORD *)&v22[8] = v19;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v18 = (const GUID *)&v22[8];
        *(GUID *)&v22[8] = *ActivityIdThread;
      }
      else
      {
        v18 = 0LL;
      }
      *(_QWORD *)v22 = v18;
    }
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      a2[22],
      *(unsigned __int16 *)v15 >> 1,
      v18,
      a2[23] + 7904,
      LOWORD(P[0]) >> 1,
      (__int64)v14,
      *(_QWORD *)(a2[22] + 8),
      *(unsigned __int16 *)v15 >> 1,
      *((_QWORD *)v15 + 1),
      a4);
  }
  if ( !a3 )
  {
    ExReleasePushLockEx(a2[22] + 200, 0LL);
  }
  if ( v20[0] )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return 1;
}
