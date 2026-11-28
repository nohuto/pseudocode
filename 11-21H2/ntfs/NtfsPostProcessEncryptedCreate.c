/*
 * XREFs of NtfsPostProcessEncryptedCreate @ 0x1C020F08C
 * Callers:
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsIsLinkDeleteable @ 0x1C001D2D0 (NtfsIsLinkDeleteable.c)
 */

void __fastcall NtfsPostProcessEncryptedCreate(__int64 a1, __int64 a2, int a3, int a4)
{
  char v8; // r15
  __int64 v9; // r12
  __int64 v10; // rsi
  __int64 v11; // r13
  _BYTE v12[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v13 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v8 = 1;
  if ( !a2 )
    return;
  NtfsDecodeFileObject(a1, a2, (__int64)&v13, &v16, (__int64)&v14, (__int64)&v15, 0);
  v9 = v16;
  if ( a4 )
  {
    LODWORD(v13) = a3 & 5;
    if ( (a3 & 5) == 0 && (a3 & 0x10002) != 0x10002 )
    {
      if ( (a3 & 8) != 0 || (a3 & 0x20002) == 131074 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      return;
    }
    v10 = v14;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), v14, 0);
    if ( (*(_DWORD *)(v10 + 496) & 0x1010000) != 0 )
      goto LABEL_21;
    v11 = *(_QWORD *)(v15 + 72);
    if ( (*(_DWORD *)(v10 + 192) & 0x10000000) != 0 || !v11 )
      goto LABEL_21;
    if ( (_DWORD)v13 == 0 && (*(_BYTE *)(v15 + 4) & 2) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v10 + 192), 2u);
    }
    else
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0
        && (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 4LL) & 0x20) != 0
        || !NtfsIsLinkDeleteable(a1, *(_QWORD *)(v10 + 176), (__int64)v12, (bool *)&v16) )
      {
        goto LABEL_21;
      }
      SetFlagInterlocked((unsigned int *)(v11 + 4), 1u);
      --*(_WORD *)(*(_QWORD *)(v10 + 176) + 188LL);
      if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0 )
        *(_DWORD *)(*(_QWORD *)(v10 + 176) + 4LL) |= 0x20u;
      if ( *(_QWORD *)(a1 + 384) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 320LL) + 136LL), 1u);
        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 320LL) + 20LL);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 320LL) + 136LL));
      }
    }
    *(_BYTE *)(a2 + 73) = 1;
LABEL_21:
    if ( (_DWORD)v13 )
    {
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
      *(_DWORD *)(v9 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 176), 0);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v8 = 0;
  }
  if ( (a3 & 5) != 0 )
  {
    if ( v9 && v8 )
    {
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
      *(_DWORD *)(v9 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    else
    {
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    }
  }
}
