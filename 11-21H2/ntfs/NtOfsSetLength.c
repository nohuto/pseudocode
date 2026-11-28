/*
 * XREFs of NtOfsSetLength @ 0x1C0132678
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003291C (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C029B148 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C029B2D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C029BB8C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02460D4 (NtfsRaiseFsLimitationStatusInternal.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02929D0 (NtfsPostRestartUsnJournal.c)
 */

__int64 __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  int *v8; // r13
  int v9; // r9d
  unsigned int v10; // r8d
  int v11; // r8d
  __int64 v12; // rdx
  struct _CC_FILE_SIZES *v13; // rbx
  int v14; // edx
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 v19; // r15
  __int64 v20; // rax
  int v21; // r8d
  struct _CC_FILE_SIZES *v22; // r8
  __int128 v23; // xmm1
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // r10d
  int v27; // ecx
  char v28; // bl
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rdx
  signed __int64 v33; // r10
  signed __int64 v34; // r11
  signed __int64 v35; // r8
  signed __int64 v36; // r9
  int v37; // edx
  signed __int64 v38; // r8
  signed __int64 v39; // r10
  __int64 v40; // rdx
  signed __int64 v41; // r10
  signed __int64 v42; // r9
  size_t v43; // [rsp+40h] [rbp-E8h]
  char v44; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v45; // [rsp+60h] [rbp-C8h]
  int v46[24]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-48h]

  memset(v46, 0, 0x58uLL);
  v45 = *(_FILE_OBJECT **)(a2 + 272);
  v6 = *(_QWORD *)(a2 + 176);
  v7 = *(_QWORD *)(a2 + 184);
  v44 = 0;
  if ( !v45 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
  v8 = (int *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    v44 = 1;
    LODWORD(v43) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            v43,
            (__int64)v46)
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
      v10 = *(_DWORD *)(a2 + 32);
      if ( (unsigned int)a3 <= v10 )
        v10 = a3;
      NtfsChangeAttributeValue(a1, v6, v10, 0LL, a3 - v10, 1, 0, 0, 0, (__int64 *)v46);
      FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
      v11 = *v8;
      if ( (*v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
        goto LABEL_9;
      v32 = *(_QWORD *)(a2 + 448);
      if ( a3 < v32 )
        v32 = a3;
      if ( v32 <= *(_QWORD *)(a2 + 40) )
      {
LABEL_9:
        *(_QWORD *)(a2 + 32) = a3;
        if ( (*v8 & 8) == 0 )
        {
          SetFlagInterlocked((unsigned int *)(a2 + 192), 4u);
          v13 = (struct _CC_FILE_SIZES *)(a2 + 24);
          goto LABEL_17;
        }
        v12 = ((_DWORD)a3 + 7) & 0xFFFFFFF8;
        if ( (*v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 448) > v12 )
          *(_QWORD *)(a2 + 448) = v12;
        v13 = (struct _CC_FILE_SIZES *)(a2 + 24);
        *(_QWORD *)(a2 + 24) = v12;
        if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_16:
          *(_QWORD *)(a2 + 456) = v13->AllocationSize.QuadPart;
LABEL_17:
          FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
          NtfsSetCcFileSizes(v45, a2, v13);
          result = *(_QWORD *)(a2 + 280);
          v16 = *(_QWORD *)(result + 24);
          *(_QWORD *)(v16 + 40) = a3;
          goto LABEL_109;
        }
        v14 = *v8;
        if ( (*v8 & 0x200) != 0 )
          v14 = *(_DWORD *)(a2 + 192);
        if ( (v14 & 0x20000) == 0 )
        {
LABEL_15:
          *(_QWORD *)(a2 + 40) = a3;
          goto LABEL_16;
        }
        v35 = *(_QWORD *)(a2 + 448);
        if ( v35 >= a3 )
        {
          if ( *(_QWORD *)(a2 + 40) <= a3 )
            goto LABEL_15;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v36 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v35 )
              *(_QWORD *)(a2 + 448) = v36;
            goto LABEL_15;
          }
        }
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_15;
      }
      if ( (v11 & 0x200) != 0 )
        v11 = *(_DWORD *)(a2 + 192);
      if ( (v11 & 0x20000) != 0 )
      {
        v33 = *(_QWORD *)(a2 + 448);
        if ( v33 < v32 )
        {
LABEL_62:
          *(_QWORD *)(a2 + 448) = v32;
          goto LABEL_63;
        }
        if ( *(_QWORD *)(a2 + 40) > v32 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
          {
            if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v34 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v34 < v33 )
                *(_QWORD *)(a2 + 448) = v34;
            }
            goto LABEL_63;
          }
          goto LABEL_62;
        }
      }
LABEL_63:
      *(_QWORD *)(a2 + 40) = v32;
      goto LABEL_9;
    }
    NtfsConvertToNonresident(a1, v6, v46[0], 0, v46);
  }
  v17 = *(_QWORD *)(a2 + 24);
  if ( a3 > v17 )
  {
    v25 = a3;
    if ( a2 == *(_QWORD *)(v7 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 8096), 1u);
      v28 = *(_BYTE *)(v7 + 8072);
      ExReleaseResourceLite((PERESOURCE)(v7 + 8096));
      if ( (v28 & 1) != 0 )
        v29 = *(_QWORD *)(v7 + 1904);
      else
        v29 = (unsigned int)(*(_DWORD *)(v7 + 356) << 7);
      if ( v29 > *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2) )
        v29 = *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2);
      if ( v29 > *(_QWORD *)(v7 + 1904) )
        v29 = *(_QWORD *)(v7 + 1904);
      v30 = *(_QWORD *)(a2 + 24) + v29;
      if ( v30 < a3 )
        v30 = a3;
      if ( v30 > *(_QWORD *)(v7 + 7848) )
        NtfsPostRestartUsnJournal(a1, v7);
      if ( v30 <= *(_QWORD *)(v7 + 7840) )
      {
        v27 = *(_DWORD *)(a2 + 436);
        v31 = v30 + v27 - 1;
        v17 = *(_QWORD *)(a2 + 24);
LABEL_43:
        v25 = -v27 & (unsigned __int64)v31;
        goto LABEL_29;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x2C0387u);
      NtfsRaiseFsLimitationStatusInternal(8, a1, *(_QWORD *)(a2 + 176), v30, 2884487LL);
    }
    else
    {
      v26 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_30:
        NtfsAddAllocation(
          a1,
          (v25 + *(unsigned int *)(*(_QWORD *)(a2 + 184) + 480LL) - v17) >> *(_BYTE *)(*(_QWORD *)(a2 + 184) + 488LL),
          v26,
          0LL);
        v18 = a2 + 152;
        v19 = a2 + 112;
        FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
        goto LABEL_22;
      }
      v27 = *(_DWORD *)(a2 + 436);
      if ( !v27 )
      {
LABEL_29:
        v26 = 0;
        goto LABEL_30;
      }
    }
    v31 = a3 + v27 - 1;
    goto LABEL_43;
  }
  v18 = a2 + 152;
  v19 = a2 + 112;
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  v20 = *(_QWORD *)(a2 + 40);
  if ( a3 < v20 && v20 != 0x7FFFFFFFFFFFFFFFLL )
  {
    v37 = *v8;
    if ( (*v8 & 0x200) != 0 )
      v37 = *(_DWORD *)(a2 + 192);
    if ( (v37 & 0x20000) == 0 )
      goto LABEL_91;
    v38 = *(_QWORD *)(a2 + 448);
    if ( v38 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_91:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_21;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v39 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v39 < v38 )
          *(_QWORD *)(a2 + 448) = v39;
        goto LABEL_91;
      }
    }
    *(_QWORD *)(a2 + 448) = a3;
    goto LABEL_91;
  }
LABEL_21:
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
    *(_QWORD *)(a2 + 448) = a3;
LABEL_22:
  v21 = *v8;
  if ( (*v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_23;
  v40 = *(_QWORD *)(a2 + 448);
  if ( a3 < v40 )
    v40 = a3;
  if ( v40 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_23;
  if ( (v21 & 0x200) != 0 )
    v21 = *(_DWORD *)(a2 + 192);
  if ( (v21 & 0x20000) != 0 )
  {
    v41 = *(_QWORD *)(a2 + 448);
    if ( v41 < v40 )
    {
LABEL_107:
      *(_QWORD *)(a2 + 448) = v40;
      goto LABEL_108;
    }
    if ( *(_QWORD *)(a2 + 40) > v40 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v42 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v42 < v41 )
          *(_QWORD *)(a2 + 448) = v42;
        goto LABEL_108;
      }
      goto LABEL_107;
    }
  }
LABEL_108:
  *(_QWORD *)(a2 + 40) = v40;
LABEL_23:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(v19, v18);
  NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
  v22 = (struct _CC_FILE_SIZES *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v23 = *(_OWORD *)&v22->AllocationSize.LowPart;
    v47 = v23;
    v48 = *(_QWORD *)(a2 + 40);
    v24 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)&v47 = v23;
    *(_QWORD *)&v47 = v23 - *(_QWORD *)(v24 + 1952);
    *((_QWORD *)&v47 + 1) = *((_QWORD *)&v23 + 1) - *(_QWORD *)(v24 + 1952);
    v22 = (struct _CC_FILE_SIZES *)&v47;
  }
  result = NtfsSetCcFileSizes(v45, a2, v22);
LABEL_109:
  if ( v44 )
    return NtfsCleanupAttributeContext(v16, v46);
  return result;
}
