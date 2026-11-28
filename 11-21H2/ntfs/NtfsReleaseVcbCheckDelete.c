/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C0029CB0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C01A7E70 (NtfsSpecialDispatch.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C0226350 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0234138 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C0292FD0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsBugcheckExceptionFilter @ 0x1C0056AD4 (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C015C674 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C0263074 (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(__int64 a1, __int64 a2)
{
  char v3; // r12
  int v4; // eax
  int v5; // edi
  int v6; // ecx
  unsigned int *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  char v23; // [rsp+20h] [rbp-58h]
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-38h]
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+90h] [rbp+18h] BYREF
  char v28; // [rsp+98h] [rbp+20h]

  v26 = a2;
  v24 = 0LL;
  v25 = 0LL;
  v3 = 1;
  v23 = 0;
  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x800) != 0 && !*(_DWORD *)(a2 + 260) && !*(_DWORD *)(a2 + 284) )
  {
    Irql = 0;
    if ( (v4 & 0x400) != 0 && *(_QWORD *)(a2 + 248) )
    {
      IoAcquireVpbSpinLock(&Irql);
      v5 = *(_DWORD *)(*(_QWORD *)(v26 + 248) + 28LL);
      IoReleaseVpbSpinLock(Irql);
      a2 = v26;
    }
    else
    {
      v5 = 0;
    }
    v6 = 0;
    if ( *(_QWORD *)(a2 + 216) )
      v6 = (*(_BYTE *)(a2 + 572) & 8) == 0;
    if ( v6 == v5 )
    {
      v7 = (unsigned int *)(a2 + 4);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
        {
          SetFlagInterlocked(v7, 0x40000000u);
          a2 = v26;
          goto LABEL_33;
        }
        SetFlagInterlocked(v7, 0x2000u);
        _InterlockedAdd((volatile signed __int32 *)(v26 + 284), 1u);
        ExReleaseResourceLite((PERESOURCE)(v26 + 2160));
        v3 = 0;
        v28 = 0;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v8 = v26;
        v9 = (_QWORD *)(v26 + 8);
        if ( (_QWORD *)*v9 == v9 )
        {
          v10 = (_QWORD *)qword_1C00A3E60;
          if ( *(__int64 **)qword_1C00A3E60 != &qword_1C00A3E58 )
            goto LABEL_46;
          *v9 = &qword_1C00A3E58;
          v9[1] = v10;
          *v10 = v9;
          qword_1C00A3E60 = (__int64)v9;
          v8 = v26;
        }
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2160)) )
        {
          ExReleaseResourceLite(&Resource);
          ClearFlagInterlocked((_DWORD *)(v26 + 4), 0x2000);
          goto LABEL_30;
        }
        NtfsInitializeVcbPlaceholder(&v24);
        v11 = v26 + 8;
        v12 = *(_QWORD **)(v26 + 16);
        if ( *v12 != v26 + 8 )
          goto LABEL_46;
        *((_QWORD *)&v24 + 1) = v26 + 8;
        v25 = v12;
        *v12 = (char *)&v24 + 8;
        *(_QWORD *)(v11 + 8) = (char *)&v24 + 8;
        v13 = *(_QWORD *)(v26 + 8);
        v14 = *(_QWORD **)(v26 + 16);
        if ( *(_QWORD *)(v13 + 8) != v26 + 8 || *v14 != v26 + 8 )
          goto LABEL_46;
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        ExReleaseResourceLite(&Resource);
        if ( (unsigned __int8)NtfsDeleteVcb(a1, &v26) )
        {
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v15 = v25;
          v16 = *((_QWORD *)&v24 + 1);
          if ( *(__int128 **)(*((_QWORD *)&v24 + 1) + 8LL) == (__int128 *)((char *)&v24 + 8)
            && (__int128 *)*v25 == (__int128 *)((char *)&v24 + 8) )
          {
            *v25 = *((_QWORD *)&v24 + 1);
            *(_QWORD *)(v16 + 8) = v15;
            ExReleaseResourceLite(&Resource);
            v23 = 1;
LABEL_30:
            if ( !v23 )
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 284));
            a2 = v26;
            goto LABEL_33;
          }
        }
        else
        {
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          if ( (dword_1C00A41D0 & 0x1000) != 0 && (*(_DWORD *)(v26 + 4) & 0x20) == 0 )
          {
            ExReleaseResourceLite(&Resource);
            NtfsShutdownVolume(a1, v26, 0LL);
            ExAcquireResourceExclusiveLite(&Resource, 1u);
          }
          v17 = (_QWORD *)(v26 + 8);
          v18 = *((_QWORD *)&v24 + 1);
          if ( *(__int128 **)(*((_QWORD *)&v24 + 1) + 8LL) == (__int128 *)((char *)&v24 + 8) )
          {
            *v17 = *((_QWORD *)&v24 + 1);
            v17[1] = (char *)&v24 + 8;
            *(_QWORD *)(v18 + 8) = v17;
            *((_QWORD *)&v24 + 1) = v17;
            v19 = v25;
            if ( (__int128 *)v17[1] == (__int128 *)((char *)&v24 + 8)
              && (__int128 *)*v25 == (__int128 *)((char *)&v24 + 8) )
            {
              *v25 = v17;
              v17[1] = v19;
              ClearFlagInterlocked((_DWORD *)(v26 + 4), 0x2000);
              ExReleaseResourceLite(&Resource);
              goto LABEL_30;
            }
          }
        }
        __fastfail(3u);
      }
    }
  }
LABEL_33:
  if ( v3 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
      return v23;
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 284), 1u);
    ExReleaseResourceLite((PERESOURCE)(v26 + 2160));
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v21 = (_QWORD *)(v26 + 8);
    if ( (_QWORD *)*v21 != v21 )
    {
LABEL_45:
      ExReleaseResourceLite(&Resource);
      _InterlockedDecrement((volatile signed __int32 *)(v26 + 284));
      return v23;
    }
    v22 = (_QWORD *)qword_1C00A3E60;
    if ( *(__int64 **)qword_1C00A3E60 == &qword_1C00A3E58 )
    {
      *v21 = &qword_1C00A3E58;
      v21[1] = v22;
      *v22 = v21;
      qword_1C00A3E60 = (__int64)v21;
      goto LABEL_45;
    }
LABEL_46:
    __fastfail(3u);
  }
  return v23;
}
