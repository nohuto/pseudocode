/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C0186FB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 */

void NtfsCheckUsnTimeOut()
{
  __int64 v0; // rdi
  _BYTE *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r9
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  _BYTE v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v14; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[24]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v18; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[656]; // [rsp+90h] [rbp-70h] BYREF

  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  memset(v19, 0, 0x288uLL);
  v0 = -600000000LL * (unsigned int)dword_1C00A85AC;
  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  v13[0] = 0;
  KeEnterCriticalRegion();
  v14 = v19;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v14) )
    *((_WORD *)v14 + 1) = 648;
  if ( qword_1C00A81A0 )
  {
    v1 = &v17[8];
    *(_OWORD *)&v17[8] = *(_OWORD *)qword_1C00A81A0;
  }
  else
  {
    v1 = 0LL;
  }
  *(_QWORD *)v17 = v1;
  v3 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v10) = 7;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, *(const GUID **)v17, v4, v10);
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)v15, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v19, v5);
  ++dword_1C00A85A4;
  NtfsForEachVcb(
    (__int64)v19,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v13,
    1);
  if ( dword_1C00A85A4 >= (unsigned int)dword_1C00A85A8 )
    dword_1C00A85A4 = 0;
  NtfsCleanupIrpContext((__int64)v19, 1);
  v8 = *(const GUID **)v17;
  if ( *(_QWORD *)v17 )
  {
    v9 = **(_OWORD **)v17;
    qword_1C00A8168 = (__int64)&xmmword_1C00A8170;
    xmmword_1C00A8170 = v9;
  }
  else
  {
    qword_1C00A8168 = 0LL;
  }
  if ( v13[0] )
  {
    *((_QWORD *)&v18 + 1) = -1LL;
    ExSetTimer(qword_1C00A8160, v0, 0LL, &v18, v11, v12);
    v8 = *(const GUID **)v17;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_COMPLETE, v8, v7, v11);
  }
  IoClearActivityIdThread(v3);
  KeLeaveCriticalRegion();
}
