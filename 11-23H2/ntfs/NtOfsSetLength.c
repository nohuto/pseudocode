/*
 * XREFs of NtOfsSetLength @ 0x1C0119F9C
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C006D020 (EfsResetStreamTransition.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0144338 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsSetStreamTransition @ 0x1C02A57B0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C02A8908 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02A8A90 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02A926C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02ABB24 (SetEfsData.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C024F2F4 (NtfsRaiseFsLimitationStatusInternal.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02A0198 (NtfsPostRestartUsnJournal.c)
 */

void __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  _DWORD *v8; // r13
  int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // rdx
  struct _CC_FILE_SIZES *v12; // rbx
  __int64 v13; // rcx
  struct _CC_FILE_SIZES *v14; // rbx
  __int64 v15; // r9
  __int64 *v16; // r9
  __int64 v17; // rax
  __int64 *v18; // r11
  _FILE_OBJECT *v19; // r15
  __int128 v20; // xmm1
  __int64 v21; // rcx
  struct _CC_FILE_SIZES *v22; // r8
  __int64 v23; // r8
  int v24; // r10d
  int v25; // ecx
  char v26; // bl
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rdx
  signed __int64 v30; // r10
  signed __int64 v31; // r11
  signed __int64 v32; // r9
  signed __int64 v33; // r8
  signed __int64 v34; // r10
  signed __int64 v35; // r11
  __int64 v36; // rdx
  signed __int64 v37; // r10
  signed __int64 v38; // r8
  int v39; // [rsp+28h] [rbp-100h]
  int v40; // [rsp+30h] [rbp-F8h]
  int v41; // [rsp+38h] [rbp-F0h]
  int v42; // [rsp+40h] [rbp-E8h]
  char v43; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v44; // [rsp+60h] [rbp-C8h]
  int v45[24]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-58h] BYREF
  LARGE_INTEGER ValidDataLength; // [rsp+E0h] [rbp-48h]

  memset(v45, 0, 0x58uLL);
  v44 = *(_FILE_OBJECT **)(a2 + 272);
  v6 = *(_QWORD *)(a2 + 176);
  v7 = *(_QWORD *)(a2 + 184);
  v43 = 0;
  if ( !v44 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
  v8 = (_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    v43 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v45)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2884287, v9, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02BFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C02BFu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2884287LL);
    }
    if ( a3 < *(unsigned int *)(*(_QWORD *)(a2 + 184) + 360LL) )
    {
      v10 = *(unsigned int *)(a2 + 32);
      if ( (unsigned int)a3 <= (unsigned int)v10 )
        v10 = (unsigned int)a3;
      LOBYTE(v42) = 0;
      LOBYTE(v41) = 0;
      LOBYTE(v40) = 0;
      LOBYTE(v39) = 1;
      NtfsChangeAttributeValue(a1, v6, v10, 0LL, a3 - v10, v39, v40, v41, v42, v45);
      FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
      if ( (*v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
        goto LABEL_9;
      v29 = *(_QWORD *)(a2 + 448);
      if ( a3 < v29 )
        v29 = a3;
      if ( v29 <= *(_QWORD *)(a2 + 40) )
      {
LABEL_9:
        *(_QWORD *)(a2 + 32) = a3;
        if ( (*v8 & 8) == 0 )
        {
          SetFlagInterlocked((unsigned int *)(a2 + 192), 4u);
          v12 = (struct _CC_FILE_SIZES *)(a2 + 24);
          goto LABEL_15;
        }
        v11 = ((_DWORD)a3 + 7) & 0xFFFFFFF8;
        if ( (*v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
          *(_QWORD *)(a2 + 448) = v11;
        v12 = (struct _CC_FILE_SIZES *)(a2 + 24);
        *(_QWORD *)(a2 + 24) = v11;
        if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_14:
          *(_QWORD *)(a2 + 456) = v12->AllocationSize.QuadPart;
LABEL_15:
          FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
          NtfsSetCcFileSizes(v44, a2, v12);
          v13 = *(_QWORD *)(*(_QWORD *)(a2 + 280) + 24LL);
          *(_QWORD *)(v13 + 40) = a3;
          goto LABEL_102;
        }
        if ( (*v8 & 0x20000) == 0 )
        {
LABEL_13:
          *(_QWORD *)(a2 + 40) = a3;
          goto LABEL_14;
        }
        v32 = *(_QWORD *)(a2 + 448);
        if ( v32 >= a3 )
        {
          if ( *(_QWORD *)(a2 + 40) <= a3 )
            goto LABEL_13;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v33 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < v32 )
              *(_QWORD *)(a2 + 448) = v33;
            goto LABEL_13;
          }
        }
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_13;
      }
      if ( (*v8 & 0x20000) != 0 )
      {
        v30 = *(_QWORD *)(a2 + 448);
        if ( v30 < v29 )
        {
LABEL_59:
          *(_QWORD *)(a2 + 448) = v29;
          goto LABEL_60;
        }
        if ( *(_QWORD *)(a2 + 40) > v29 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
          {
            if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v31 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v31 < v30 )
                *(_QWORD *)(a2 + 448) = v31;
            }
            goto LABEL_60;
          }
          goto LABEL_59;
        }
      }
LABEL_60:
      *(_QWORD *)(a2 + 40) = v29;
      goto LABEL_9;
    }
    NtfsConvertToNonresident(a1, v6, v45[0], 0, v45);
  }
  v14 = (struct _CC_FILE_SIZES *)(a2 + 24);
  v15 = *(_QWORD *)(a2 + 24);
  if ( a3 > v15 )
  {
    v23 = a3;
    if ( a2 == *(_QWORD *)(v7 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 8112), 1u);
      v26 = *(_BYTE *)(v7 + 8088);
      ExReleaseResourceLite((PERESOURCE)(v7 + 8112));
      if ( (v26 & 1) != 0 )
        v27 = *(_QWORD *)(v7 + 1904);
      else
        v27 = (unsigned int)(*(_DWORD *)(v7 + 356) << 7);
      if ( v27 > *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2) )
        v27 = *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2);
      if ( v27 > *(_QWORD *)(v7 + 1904) )
        v27 = *(_QWORD *)(v7 + 1904);
      v14 = (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 24) + v27);
      if ( (__int64)v14 < a3 )
        v14 = (struct _CC_FILE_SIZES *)a3;
      if ( (__int64)v14 > *(_QWORD *)(v7 + 7864) )
        NtfsPostRestartUsnJournal(a1, v7);
      if ( (__int64)v14 <= *(_QWORD *)(v7 + 7856) )
      {
        v25 = *(_DWORD *)(a2 + 436);
        v28 = (__int64)v14 + v25 - 1;
        v14 = (struct _CC_FILE_SIZES *)(a2 + 24);
        v15 = *(_QWORD *)(a2 + 24);
LABEL_42:
        v23 = -v25 & (unsigned __int64)v28;
        goto LABEL_28;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x2C0387u);
      NtfsRaiseFsLimitationStatusInternal(8, a1, *(_QWORD *)(a2 + 176), (_DWORD)v14, 2884487LL);
    }
    else
    {
      v24 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_29:
        v19 = v44;
        NtfsAddAllocation(
          a1,
          v44,
          a2,
          (*(unsigned int *)(*(_QWORD *)(a2 + 184) + 480LL) + v15) >> *(_BYTE *)(*(_QWORD *)(a2 + 184) + 488LL),
          (v23 + *(unsigned int *)(*(_QWORD *)(a2 + 184) + 480LL) - v15) >> *(_BYTE *)(*(_QWORD *)(a2 + 184) + 488LL),
          v24,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
        v18 = (__int64 *)(a2 + 40);
        goto LABEL_20;
      }
      v25 = *(_DWORD *)(a2 + 436);
      if ( !v25 )
      {
LABEL_28:
        v24 = 0;
        goto LABEL_29;
      }
    }
    v28 = a3 + v25 - 1;
    goto LABEL_42;
  }
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  v16 = (__int64 *)(a2 + 40);
  v17 = *(_QWORD *)(a2 + 40);
  if ( a3 < v17 && v17 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*v8 & 0x20000) != 0 )
    {
      v34 = *(_QWORD *)(a2 + 448);
      if ( v34 < a3 )
      {
LABEL_85:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_86;
      }
      if ( *v16 > a3 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v35 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v35 < v34 )
            *(_QWORD *)(a2 + 448) = v35;
          goto LABEL_86;
        }
        goto LABEL_85;
      }
    }
LABEL_86:
    *v16 = a3;
  }
  v18 = (__int64 *)(a2 + 40);
  v19 = v44;
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
    *(_QWORD *)(a2 + 448) = a3;
LABEL_20:
  if ( (*v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_21;
  v36 = *(_QWORD *)(a2 + 448);
  if ( a3 < v36 )
    v36 = a3;
  if ( v36 <= *v18 )
    goto LABEL_21;
  if ( (*v8 & 0x20000) != 0 )
  {
    v37 = *(_QWORD *)(a2 + 448);
    if ( v37 < v36 )
    {
LABEL_100:
      *(_QWORD *)(a2 + 448) = v36;
      goto LABEL_101;
    }
    if ( *v18 > v36 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v37 )
          *(_QWORD *)(a2 + 448) = v38;
        goto LABEL_101;
      }
      goto LABEL_100;
    }
  }
LABEL_101:
  *v18 = v36;
LABEL_21:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v20 = *(_OWORD *)&v14->AllocationSize.LowPart;
    v46 = v20;
    ValidDataLength = v14->ValidDataLength;
    v21 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)&v46 = v20;
    *(_QWORD *)&v46 = v20 - *(_QWORD *)(v21 + 1952);
    *((_QWORD *)&v46 + 1) = *((_QWORD *)&v20 + 1) - *(_QWORD *)(v21 + 1952);
    v22 = (struct _CC_FILE_SIZES *)&v46;
  }
  else
  {
    v22 = v14;
  }
  NtfsSetCcFileSizes(v19, a2, v22);
LABEL_102:
  if ( v43 )
    NtfsCleanupAttributeContext(v13, v45);
}
