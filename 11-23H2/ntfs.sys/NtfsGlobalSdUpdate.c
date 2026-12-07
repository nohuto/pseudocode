/*
 * XREFs of NtfsGlobalSdUpdate
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeSharedSecurity
 *     NtfsReleaseAllFiles
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWalkAndUpdateSecurityStream
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // rcx
  unsigned int Options; // r8d
  unsigned int Length; // r9d
  unsigned int v9; // r8d
  __int64 v10; // rbx
  ULONG_PTR v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 MdlAddress_low; // r9
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  unsigned int v23; // r8d
  unsigned __int16 *v24; // r14
  int updated; // [rsp+74h] [rbp-E4h]
  __int64 v26; // [rsp+80h] [rbp-D8h] BYREF
  _OWORD v27[8]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD v28[9]; // [rsp+110h] [rbp-48h] BYREF
  __int64 v29; // [rsp+170h] [rbp+18h] BYREF
  __int64 v30; // [rsp+178h] [rbp+20h] BYREF

  v29 = 0LL;
  v26 = 0LL;
  v30 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v29,
                       v28,
                       (__int64)&v26,
                       (__int64)&v30,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1F1AB0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1F1AB1u);
    }
    return 3221225485LL;
  }
  if ( !v30 || !_bittest16((const signed __int16 *)(v30 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v24 = (unsigned __int16 *)(v30 + 16);
      if ( !v30 )
      {
        v24 = 0LL;
      }
      v28[1] = *(_QWORD *)(v29 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v24 >> 1, &secursup_c6842, KeGetCurrentThread());
    }
    v22 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1F1AC9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v22;
    }
    v23 = 2038474;
    goto LABEL_88;
  }
  memset(v27, 0, 0x78uLL);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  *((_QWORD *)&v27[0] + 1) = MasterIrp;
  *(_QWORD *)&v27[1] = MasterIrp;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(v27[0]) = Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  DWORD1(v27[0]) = Length;
  if ( Options >= 8 )
  {
    switch ( *(_DWORD *)(&MasterIrp->Size + 1) )
    {
      case 1:
        if ( Options >= 0x10 && Length - 1 > 0x3E )
        {
          MdlAddress_low = LOWORD(MasterIrp->MdlAddress);
          if ( (unsigned int)MdlAddress_low + WORD1(MasterIrp->MdlAddress) <= Options )
          {
            v17 = WORD2(MasterIrp->MdlAddress);
            if ( (unsigned int)v17 + HIWORD(MasterIrp->MdlAddress) <= Options )
            {
              *(_QWORD *)&v27[2] = (char *)MasterIrp + MdlAddress_low;
              *((_QWORD *)&v27[2] + 1) = (char *)MasterIrp + v17;
              *(_QWORD *)&v27[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40000uLL, 'SFtN');
              DWORD2(v27[3]) = 0x40000;
              v18 = v29;
              NtfsAcquireAllFiles(a1, v29, 7);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
              NtfsPurgeSharedSecurity(v19, v18);
              updated = NtfsWalkAndUpdateSecurityStream((_LIST_ENTRY *)a1, v18, (__int64)v27);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v18 + 664));
              NtfsReleaseAllFiles(a1, v18, 6);
              if ( updated >= 0 && DWORD1(v27[0]) )
              {
                v20 = *(_QWORD *)&v27[1];
                **(_DWORD **)&v27[1] = 0;
                *(_DWORD *)(v20 + 4) = 1;
                *(_OWORD *)(v20 + 8) = v27[4];
                *(_OWORD *)(v20 + 24) = v27[5];
                *(_OWORD *)(v20 + 40) = v27[6];
                *(_QWORD *)(v20 + 56) = *(_QWORD *)&v27[7];
                v21 = 64LL;
              }
              else
              {
                v21 = 0LL;
              }
              a2->IoStatus.Information = v21;
              if ( *(_QWORD *)&v27[3] )
              {
                ExFreePoolWithTag(*(PVOID *)&v27[3], 0);
              }
              goto LABEL_56;
            }
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_51;
          }
          v9 = 2038544;
          goto LABEL_50;
        }
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2038533;
          goto LABEL_54;
        }
        break;
      case 0x10000:
        if ( Options >= 0xC )
        {
          v13 = 72LL;
          if ( Length >= 0x48 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v14 = v29;
            updated = NtfsWalkAndUpdateSecurityStream((_LIST_ENTRY *)a1, v29, (__int64)v27);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 664));
            if ( updated < 0 )
            {
              v13 = 0LL;
            }
            else
            {
              v15 = *(_QWORD *)&v27[1];
              **(_DWORD **)&v27[1] = 0;
              *(_DWORD *)(v15 + 4) = 0x10000;
              *(_QWORD *)(v15 + 8) = *(_QWORD *)(*(_QWORD *)(v14 + 104) + 32LL);
              *(_QWORD *)(v15 + 16) = *(_QWORD *)(*(_QWORD *)(v14 + 104) + 24LL);
              *(_QWORD *)(v15 + 24) = *(_QWORD *)(*(_QWORD *)(v14 + 112) + 32LL);
              *(_QWORD *)(v15 + 32) = *(_QWORD *)(*(_QWORD *)(v14 + 112) + 24LL);
              *(_QWORD *)(v15 + 40) = *(_QWORD *)(*(_QWORD *)(v14 + 120) + 32LL);
              *(_QWORD *)(v15 + 48) = *(_QWORD *)(*(_QWORD *)(v14 + 120) + 24LL);
              *(_QWORD *)(v15 + 56) = *((_QWORD *)&v27[5] + 1);
              *(_QWORD *)(v15 + 64) = *(_QWORD *)&v27[5];
            }
            a2->IoStatus.Information = v13;
            goto LABEL_56;
          }
        }
        if ( !NtfsStatusDebugFlags )
        {
          break;
        }
        v12 = 2038716;
        goto LABEL_54;
      case 0x20000:
        if ( Options >= 0x18 && Length >= 0x20 )
        {
          if ( ((__int64)MasterIrp->MdlAddress & 0xF) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v10 = v29;
            updated = NtfsWalkAndUpdateSecurityStream((_LIST_ENTRY *)a1, v29, (__int64)v27);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 664));
            v11 = DWORD2(v27[1]);
            if ( updated < 0 )
            {
              v11 = 0LL;
            }
            a2->IoStatus.Information = v11;
            goto LABEL_56;
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_51;
          }
          v9 = 2038813;
          goto LABEL_50;
        }
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2038803;
LABEL_54:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v12);
        }
        break;
      default:
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          updated = -1073741811;
          goto LABEL_56;
        }
        v9 = 2038877;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
        goto LABEL_51;
    }
    updated = -1073741789;
LABEL_56:
    if ( NtfsStatusDebugFlags
      && updated
      && updated != 294
      && (unsigned int)(updated - 298) > 1
      && (unsigned int)updated < 0xFFFFFFED
      && updated != -1073741802
      && (unsigned int)(updated + 2147483643) > 1
      && updated != -1073741807
      && updated != 259
      && updated != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, updated, 0x1F1C65u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, updated, a2 != 0LL, updated >= 0);
    v22 = updated;
    if ( !NtfsStatusDebugFlags
      || !updated
      || updated == 294
      || (unsigned int)(updated - 298) <= 1
      || (unsigned int)updated >= 0xFFFFFFED
      || updated == -1073741802
      || (unsigned int)(updated + 2147483643) <= 1
      || updated == -1073741807
      || updated == 259
      || updated == -1073741608 )
    {
      return v22;
    }
    v23 = 2038886;
LABEL_88:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    return v22;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1F1AE7u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1F1AE8u);
  }
  return 3221225507LL;
}
