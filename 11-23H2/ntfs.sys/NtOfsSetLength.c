/*
 * XREFs of NtOfsSetLength
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsSetDesiredStorageClass
 *     NtOfsPutData
 *     SetEfsData
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAddAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsLookupInFileRecord
 *     NtfsPostRestartUsnJournal
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

void __fastcall NtOfsSetLength(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  _DWORD *v8; // r13
  __int64 v9; // r9
  unsigned int v10; // r8d
  __int64 v11; // rdx
  _CC_FILE_SIZES *v12; // rbx
  __int64 v13; // rcx
  _CC_FILE_SIZES *v14; // rbx
  __int64 v15; // r9
  __int64 *v16; // r9
  __int64 v17; // rax
  __int64 *v18; // r11
  _FILE_OBJECT *v19; // r15
  __int128 v20; // xmm1
  __int64 v21; // rcx
  _CC_FILE_SIZES *v22; // r8
  __int64 v23; // r8
  int v24; // r10d
  int v25; // ecx
  char v26; // bl
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int64 v29; // r8
  __int64 v30; // rdx
  signed __int64 v31; // r10
  signed __int64 v32; // r11
  signed __int64 v33; // r9
  signed __int64 v34; // r8
  signed __int64 v35; // r10
  signed __int64 v36; // r11
  __int64 v37; // rdx
  signed __int64 v38; // r10
  signed __int64 v39; // r8
  int v40; // [rsp+28h] [rbp-100h]
  char v41; // [rsp+30h] [rbp-F8h]
  char v42; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v43; // [rsp+60h] [rbp-C8h]
  int v44[24]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-58h] BYREF
  LARGE_INTEGER ValidDataLength; // [rsp+E0h] [rbp-48h]

  memset(v44, 0, 0x58uLL);
  v43 = *(_FILE_OBJECT **)(a2 + 272);
  v6 = *(_QWORD *)(a2 + 176);
  v7 = *(_QWORD *)(a2 + 184);
  v42 = 0;
  if ( !v43 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
  }
  v8 = (_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    v42 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v44)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9002C02BFLL,
        v9,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02BFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C02BFu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2884287LL);
LABEL_47:
      if ( *(_QWORD *)(a2 + 32) < a3 )
      {
        v30 = *(_QWORD *)(a2 + 448);
        if ( a3 < v30 )
        {
          v30 = a3;
        }
        if ( v30 > *(_QWORD *)(a2 + 40) )
        {
          if ( (*v8 & 0x20000) != 0 )
          {
            v31 = *(_QWORD *)(a2 + 448);
            if ( v31 < v30 )
            {
LABEL_59:
              *(_QWORD *)(a2 + 448) = v30;
              goto LABEL_60;
            }
            if ( *(_QWORD *)(a2 + 40) > v30 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
              {
                if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v32 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v32 < v31 )
                  {
                    *(_QWORD *)(a2 + 448) = v32;
                  }
                }
                goto LABEL_60;
              }
              goto LABEL_59;
            }
          }
LABEL_60:
          *(_QWORD *)(a2 + 40) = v30;
        }
      }
LABEL_9:
      *(_QWORD *)(a2 + 32) = a3;
      if ( (*v8 & 8) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(a2 + 192), 4u);
        v12 = (_CC_FILE_SIZES *)(a2 + 24);
        goto LABEL_15;
      }
      v11 = ((_DWORD)a3 + 7) & 0xFFFFFFF8;
      if ( (*v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
      {
        *(_QWORD *)(a2 + 448) = v11;
      }
      v12 = (_CC_FILE_SIZES *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = v11;
      if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_14:
        *(_QWORD *)(a2 + 456) = v12->AllocationSize.QuadPart;
LABEL_15:
        FsRtlReleaseHeaderMutex(a2 + 112, v7);
        NtfsSetCcFileSizes(v43, a2, v12);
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
      v33 = *(_QWORD *)(a2 + 448);
      if ( v33 >= a3 )
      {
        if ( *(_QWORD *)(a2 + 40) <= a3 )
        {
          goto LABEL_13;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v34 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v34 < v33 )
          {
            *(_QWORD *)(a2 + 448) = v34;
          }
          goto LABEL_13;
        }
      }
      *(_QWORD *)(a2 + 448) = a3;
      goto LABEL_13;
    }
    if ( a3 < *(unsigned int *)(*(_QWORD *)(a2 + 184) + 360LL) )
    {
      v10 = *(_DWORD *)(a2 + 32);
      if ( (unsigned int)a3 <= v10 )
      {
        v10 = a3;
      }
      NtfsChangeAttributeValue(a1, v6, v10, 0LL, a3 - v10, 1, 0, 0, 0, (__int64 *)v44);
      v7 = a2 + 152;
      FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
      if ( (*v8 & 0x20000) == 0 )
      {
        goto LABEL_9;
      }
      goto LABEL_47;
    }
    NtfsConvertToNonresident((__int64)a1, v6, *(__int64 *)v44, 0, v44);
  }
  v14 = (_CC_FILE_SIZES *)(a2 + 24);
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
      {
        v27 = *(_QWORD *)(v7 + 1904);
      }
      else
      {
        v27 = (unsigned int)(*(_DWORD *)(v7 + 356) << 7);
      }
      if ( v27 > *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2) )
      {
        v27 = *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2);
      }
      if ( v27 > *(_QWORD *)(v7 + 1904) )
      {
        v27 = *(_QWORD *)(v7 + 1904);
      }
      v28 = *(_QWORD *)(a2 + 24) + v27;
      if ( v28 < a3 )
      {
        v28 = a3;
      }
      if ( v28 > *(_QWORD *)(v7 + 7864) )
      {
        NtfsPostRestartUsnJournal((__int64)a1, v7);
      }
      if ( v28 > *(_QWORD *)(v7 + 7856) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x2C0387u);
        }
        NtfsRaiseFsLimitationStatusInternal(8, (__int64)a1, *(_QWORD *)(a2 + 176), v28, 2884487LL, v40, v41);
      }
      v25 = *(_DWORD *)(a2 + 436);
      v29 = v28 + v25 - 1;
      v14 = (_CC_FILE_SIZES *)(a2 + 24);
      v15 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v24 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_29:
        v19 = v43;
        NtfsAddAllocation(
          (__int64)a1,
          v43,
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
      v29 = a3 + v25 - 1;
    }
    v23 = -v25 & (unsigned __int64)v29;
    goto LABEL_28;
  }
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  v16 = (__int64 *)(a2 + 40);
  v17 = *(_QWORD *)(a2 + 40);
  if ( a3 < v17 && v17 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*v8 & 0x20000) != 0 )
    {
      v35 = *(_QWORD *)(a2 + 448);
      if ( v35 < a3 )
      {
LABEL_85:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_86;
      }
      if ( *v16 > a3 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v36 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v36 < v35 )
          {
            *(_QWORD *)(a2 + 448) = v36;
          }
          goto LABEL_86;
        }
        goto LABEL_85;
      }
    }
LABEL_86:
    *v16 = a3;
  }
  v18 = (__int64 *)(a2 + 40);
  v19 = v43;
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
  {
    *(_QWORD *)(a2 + 448) = a3;
  }
LABEL_20:
  if ( (*v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
  {
    goto LABEL_21;
  }
  v37 = *(_QWORD *)(a2 + 448);
  if ( a3 < v37 )
  {
    v37 = a3;
  }
  if ( v37 <= *v18 )
  {
    goto LABEL_21;
  }
  if ( (*v8 & 0x20000) != 0 )
  {
    v38 = *(_QWORD *)(a2 + 448);
    if ( v38 < v37 )
    {
LABEL_100:
      *(_QWORD *)(a2 + 448) = v37;
      goto LABEL_101;
    }
    if ( *v18 > v37 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v39 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v39 < v38 )
        {
          *(_QWORD *)(a2 + 448) = v39;
        }
        goto LABEL_101;
      }
      goto LABEL_100;
    }
  }
LABEL_101:
  *v18 = v37;
LABEL_21:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  NtfsWriteFileSizes((__int64)a1, a2, 0LL, 0, 1, 1);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v20 = *(_OWORD *)&v14->AllocationSize.LowPart;
    v45 = v20;
    ValidDataLength = v14->ValidDataLength;
    v21 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)&v45 = v20;
    *(_QWORD *)&v45 = v20 - *(_QWORD *)(v21 + 1952);
    *((_QWORD *)&v45 + 1) = *((_QWORD *)&v20 + 1) - *(_QWORD *)(v21 + 1952);
    v22 = (_CC_FILE_SIZES *)&v45;
  }
  else
  {
    v22 = v14;
  }
  NtfsSetCcFileSizes(v19, a2, v22);
LABEL_102:
  if ( v42 )
  {
    NtfsCleanupAttributeContext(v13, v44);
  }
}
