/*
 * XREFs of NtfsDefineStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAddStructToRollbackList
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsCalculateVcbStorageReserveTotalReserved
 *     NtfsCheckForAvailableSpace
 *     NtfsDecodeFileObject
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryStorageReserveFsctl
 */

__int64 __fastcall NtfsDefineStorageReserve(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r13
  int v4; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v6; // esi
  unsigned __int16 *v8; // rbx
  __int64 v9; // rax
  unsigned __int16 v10; // r9
  unsigned int Options; // ecx
  _IRP *MasterIrp; // r15
  unsigned int v13; // r8d
  __int64 MdlAddress_low; // rdx
  unsigned int MdlAddress_high; // eax
  char *v16; // r13
  unsigned int v17; // edx
  __int64 v18; // rsi
  int v19; // r8d
  unsigned int v20; // r8d
  unsigned int i; // ecx
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rax
  char v25; // r8
  int v26; // r12d
  unsigned int v27; // r9d
  __int64 v28; // r10
  unsigned int v29; // r13d
  char *PoolWithTag; // rdi
  __int16 v31; // cx
  char *v32; // rdx
  char *v33; // r9
  int v34; // r8d
  char *v35; // r10
  unsigned int j; // eax
  unsigned int v37; // ebx
  __int64 v38; // r12
  __int64 v39; // rax
  __int64 v40; // rbx
  unsigned int v41; // edx
  _WORD *v42; // rax
  __int64 v43; // rcx
  signed __int64 v44; // rdx
  signed __int64 v45; // rcx
  signed __int64 v46; // rax
  __int64 v47; // r8
  signed __int64 v48; // rcx
  signed __int64 v49; // rax
  signed __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  __int64 v53; // r9
  signed __int64 v54; // r8
  signed __int64 v55; // rax
  char v56; // [rsp+70h] [rbp-D8h]
  char v57; // [rsp+71h] [rbp-D7h]
  char v58; // [rsp+74h] [rbp-D4h]
  unsigned int v59; // [rsp+78h] [rbp-D0h]
  __int64 v60; // [rsp+80h] [rbp-C8h] BYREF
  int v61; // [rsp+88h] [rbp-C0h]
  int v62; // [rsp+8Ch] [rbp-BCh]
  PVOID P; // [rsp+90h] [rbp-B8h]
  unsigned int v64; // [rsp+98h] [rbp-B0h]
  __int64 v65; // [rsp+A0h] [rbp-A8h]
  __int64 v66; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-90h] BYREF
  unsigned int v69; // [rsp+C0h] [rbp-88h]
  int v70; // [rsp+C4h] [rbp-84h]
  unsigned int v71; // [rsp+C8h] [rbp-80h]
  char *v72; // [rsp+D0h] [rbp-78h]
  char *v73; // [rsp+D8h] [rbp-70h]
  char *v74; // [rsp+E0h] [rbp-68h]
  __int64 v75; // [rsp+E8h] [rbp-60h]
  __int64 v76; // [rsp+F0h] [rbp-58h]
  _IRP *v77; // [rsp+F8h] [rbp-50h]
  __int64 v78; // [rsp+100h] [rbp-48h]
  __int64 v79; // [rsp+108h] [rbp-40h]
  unsigned int v81; // [rsp+160h] [rbp+18h]
  unsigned int v82; // [rsp+168h] [rbp+20h]

  v2 = a2;
  v60 = 0LL;
  v68 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  v58 = 0;
  v56 = 0;
  v57 = 0;
  v4 = 0;
  v59 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  P = 0LL;
  v6 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v60,
         &v68,
         (__int64)&v67,
         (__int64)&v66,
         1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x450276u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450277u);
    }
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode((__int64)v2) && (!v66 || !_bittest16((const signed __int16 *)(v66 + 104), 9u)) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v66 )
      {
        LOWORD(v4) = *(_WORD *)(v66 + 104);
      }
      v8 = (unsigned __int16 *)(v66 + 16);
      if ( !v66 )
      {
        v8 = 0LL;
      }
      v9 = *(_QWORD *)(v60 + 248);
      v10 = *(_WORD *)(v9 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
      {
        v10 = 0;
      }
      v76 = v9 + 32;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v8 >> 1,
        &srsup_c643,
        (__int64)KeGetCurrentThread(),
        v6,
        v60,
        *(_WORD *)(v60 + 7952) >> 1,
        *(_QWORD *)(v60 + 7960),
        v10 >> 1,
        v9 + 32,
        v68,
        *(_QWORD *)(*(_QWORD *)(v67 + 176) + 8LL),
        *v8 >> 1,
        *((_QWORD *)v8 + 1),
        v4);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x450293u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x450294u);
    }
    return 3221225506LL;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  v69 = Options;
  MasterIrp = v2->AssociatedIrp.MasterIrp;
  v77 = MasterIrp;
  if ( Options - 1 <= 2 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4522664;
LABEL_160:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v13);
      goto LABEL_161;
    }
    goto LABEL_161;
  }
  if ( !*(_DWORD *)&MasterIrp->Type )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4522674;
      goto LABEL_160;
    }
LABEL_161:
    v59 = v4;
    goto LABEL_162;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 1 )
  {
    v4 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4522680;
      goto LABEL_160;
    }
    goto LABEL_161;
  }
  if ( Options < 0x10 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4522690;
      goto LABEL_160;
    }
    goto LABEL_161;
  }
  MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
  if ( MdlAddress_low != ((MdlAddress_low + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)MdlAddress_low < 0x10
    || (unsigned int)MdlAddress_low > Options
    || (MdlAddress_high = HIDWORD(MasterIrp->MdlAddress), (Options - (unsigned int)MdlAddress_low) >> 4 < MdlAddress_high)
    || MdlAddress_high > 0xF )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4522700;
      goto LABEL_160;
    }
    goto LABEL_161;
  }
  if ( !MdlAddress_high )
  {
LABEL_162:
    v18 = v60;
    goto LABEL_163;
  }
  v16 = (char *)MasterIrp + MdlAddress_low;
  v72 = (char *)MasterIrp + MdlAddress_low;
  v17 = 0;
  v61 = 0;
  v18 = v60;
LABEL_46:
  if ( v17 < HIDWORD(MasterIrp->MdlAddress) )
  {
    v19 = *(_DWORD *)&v16[16 * v17];
    v62 = v19;
    if ( v19 && v19 <= 15 )
    {
      if ( (__int64)(*(_QWORD *)&v16[16 * v17 + 8] + *(unsigned int *)(v60 + 480)) >> *(_BYTE *)(v60 + 488) <= 0xFFFFFFFFLL )
      {
        for ( i = 0; ; ++i )
        {
          v64 = i;
          if ( i >= v17 )
          {
            v61 = ++v17;
            goto LABEL_46;
          }
          if ( v19 == *(_DWORD *)&v16[16 * i] )
          {
            break;
          }
        }
        v4 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_53;
        }
        v20 = 4522736;
      }
      else
      {
        v4 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_53:
          v59 = v4;
LABEL_54:
          v2 = a2;
          goto LABEL_162;
        }
        v20 = 4522728;
      }
    }
    else
    {
      v4 = -1073740627;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_53;
      }
      v20 = 4522722;
    }
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v20);
    goto LABEL_53;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v60 + 11496), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 10768), 1u);
  v58 = 1;
  ExReleaseResourceLite((PERESOURCE)(v18 + 11496));
  v22 = *(_DWORD *)(v18 + 4);
  if ( (v22 & 0x8000823) != 1 )
  {
    v4 = -1073741431;
    if ( (v22 & 0x20) != 0 )
    {
      v81 = (v22 & 2) != 0 ? -1073741202 : -1073741790;
    }
    else
    {
      v81 = -1073741431;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v81, 0x45030Fu);
    }
    v18 = v60;
    v23 = *(_DWORD *)(v60 + 4);
    if ( (v23 & 0x20) != 0 )
    {
      v4 = (v23 & 2) != 0 ? -1073741202 : -1073741790;
    }
    v59 = v4;
LABEL_73:
    v2 = a2;
    goto LABEL_163;
  }
  if ( (v22 & 0x2000000) != 0 )
  {
    v4 = -1073741662;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_53;
    }
    v20 = 4522773;
    goto LABEL_52;
  }
  v24 = *(_QWORD *)(v18 + 10984);
  v65 = v24;
  v78 = v24;
  v25 = 1;
  if ( !v24 )
  {
    v26 = HIDWORD(MasterIrp->MdlAddress);
LABEL_91:
    v70 = 16;
    v29 = (12 * v26 + 23) & 0xFFFFFFF8;
    v71 = v29;
    v82 = v29 + 4 * v26;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v82, 'rStN');
    P = PoolWithTag;
    memset(PoolWithTag, 0, v82);
    *((_WORD *)PoolWithTag + 2) = v29;
    PoolWithTag[6] = 1;
    PoolWithTag[7] = v26;
    *((_DWORD *)PoolWithTag + 2) = 786448;
    *((_WORD *)PoolWithTag + 6) = 4;
    if ( v65 )
    {
      v31 = *(_WORD *)(v65 + 14);
    }
    else
    {
      v31 = 0;
    }
    *((_WORD *)PoolWithTag + 7) = v31;
    v32 = PoolWithTag + 16;
    v73 = PoolWithTag + 16;
    v33 = &PoolWithTag[(unsigned __int16)v29];
    v74 = v33;
    v34 = 1;
    v62 = 1;
    while ( v34 <= 15 )
    {
      v35 = (char *)MasterIrp + LODWORD(MasterIrp->MdlAddress);
      v72 = v35;
      for ( j = 0; ; ++j )
      {
        v61 = j;
        v37 = HIDWORD(MasterIrp->MdlAddress);
        if ( j >= v37 || *(_DWORD *)&v35[16 * j] == v34 )
        {
          break;
        }
      }
      if ( j < v37 || *(_QWORD *)(v18 + 8LL * v34 + 10984) )
      {
        v38 = v34 + 1373LL;
        if ( j >= v37 )
        {
          v39 = *(_QWORD *)(v18 + 8 * v38);
          *(_QWORD *)v32 = *(_QWORD *)v39;
          LODWORD(v39) = *(_DWORD *)(v39 + 8);
        }
        else
        {
          *v32 = v35[16 * j];
          v32[1] = 0;
          *((_WORD *)v32 + 1) = 0;
          *((_DWORD *)v32 + 1) = *(_DWORD *)&v35[16 * j + 4];
          v39 = (__int64)(*(_QWORD *)&v35[16 * j + 8] + *(unsigned int *)(v18 + 480)) >> *(_BYTE *)(v18 + 488);
        }
        *((_DWORD *)v32 + 2) = v39;
        if ( *(_QWORD *)(v18 + 8 * v38) )
        {
          *(_DWORD *)v33 = **(_DWORD **)(v18 + 8LL * v34 + 11112);
        }
        v32 += *((unsigned __int16 *)PoolWithTag + 5);
        v73 = v32;
        v33 += *((unsigned __int16 *)PoolWithTag + 6);
        v74 = v33;
      }
      v62 = ++v34;
    }
    while ( 1 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 10872), 1u);
      v57 = 1;
      v75 = NtfsCalculateVcbStorageReserveTotalReserved(v18, (__int64)PoolWithTag);
      v40 = v75 - *(_QWORD *)(v18 + 11368);
      v65 = v40;
      if ( v40 <= 0 )
      {
        break;
      }
      if ( v56 )
      {
        goto LABEL_115;
      }
      v56 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0LL, 2);
      if ( v56 )
      {
        goto LABEL_115;
      }
      ExReleaseResourceLite((PERESOURCE)(v18 + 10872));
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0LL, 0);
      v56 = 1;
    }
    if ( v56 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0);
      v56 = 0;
    }
LABEL_115:
    if ( v40 > 0 )
    {
      v41 = NtfsCheckForAvailableSpace(a1, v18, 0LL, v40, 0);
      if ( NtfsStatusDebugFlags
        && v41 != 294
        && v41
        && v41 - 298 > 1
        && v41 < 0xFFFFFFED
        && v41 != -1073741608
        && v41 != -1073741802
        && v41 != -1073741807
        && v41 + 2147483643 > 1
        && v41 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v41, 0x4503CFu);
      }
      v40 = v65;
      v18 = v60;
      v4 = NtfsCheckForAvailableSpace(a1, v60, 0LL, v65, 0);
      v59 = v4;
      if ( v4 < 0 )
      {
        goto LABEL_73;
      }
      PoolWithTag = (char *)P;
    }
    v42 = NtfsAddStructToRollbackList(a1, 1864, v18, 1);
    if ( (*((_DWORD *)v42 + 1) & 1) == 0 )
    {
      *((_QWORD *)v42 + 5) = *(_QWORD *)(v18 + 10984);
      *(_QWORD *)(v18 + 10984) = 0LL;
      *((_DWORD *)v42 + 8) = *(_DWORD *)(v18 + 10980);
      *((_DWORD *)v42 + 1) |= 1u;
      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 10768), 1u);
        *(_DWORD *)(a1 + 4) |= 0x20000u;
      }
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(v18 + 10980) = v82;
    *(_QWORD *)(v18 + 10984) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields((_QWORD *)v18);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v18 + 720));
    v43 = v40 + *(_QWORD *)(v18 + 328);
    *(_QWORD *)(v18 + 328) = v43;
    if ( v40 <= 0 )
    {
      if ( v43 < *(_QWORD *)(v18 + 8392) )
      {
        *(_QWORD *)(v18 + 8392) = v43;
      }
      v50 = *(_QWORD *)(v18 + 304) - (v43 >> 8) - *(_QWORD *)(v18 + 6448) - v43;
      if ( v50 <= 0 )
      {
        v50 = 0LL;
      }
      do
      {
        v51 = *(_QWORD *)(v18 + 8424);
        v52 = v51;
        if ( v50 < v51 )
        {
          v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 8424), v50, v51);
        }
      }
      while ( v52 != v51 );
      v53 = v60;
      do
      {
        v54 = *(_QWORD *)(v53 + 8432);
        v55 = v54;
        if ( v50 > v54 )
        {
          v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v53 + 8432), v50, v54);
        }
      }
      while ( v55 != v54 );
    }
    else
    {
      if ( v43 > *(_QWORD *)(v18 + 8400) )
      {
        *(_QWORD *)(v18 + 8400) = v43;
      }
      v44 = *(_QWORD *)(v18 + 304) - (v43 >> 8) - *(_QWORD *)(v18 + 6448) - v43;
      if ( v44 <= 0 )
      {
        v44 = 0LL;
      }
      do
      {
        v45 = *(_QWORD *)(v18 + 8424);
        v46 = v45;
        if ( v44 < v45 )
        {
          v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 8424), v44, v45);
        }
      }
      while ( v46 != v45 );
      v47 = v60;
      do
      {
        v48 = *(_QWORD *)(v47 + 8432);
        v49 = v48;
        if ( v44 > v48 )
        {
          v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v47 + 8432), v44, v48);
        }
      }
      while ( v49 != v48 );
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v18 + 720));
    v4 = v59;
    goto LABEL_54;
  }
  v26 = *(unsigned __int8 *)(v24 + 7);
  v27 = 0;
  v61 = 0;
  while ( v27 < HIDWORD(MasterIrp->MdlAddress) )
  {
    v62 = *(_DWORD *)&v16[16 * v27];
    v28 = *(_QWORD *)(v18 + 8LL * v62 + 10984);
    v79 = v28;
    if ( !v28 )
    {
      ++v26;
LABEL_88:
      v25 = 0;
      goto LABEL_89;
    }
    if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 1) == 0 )
    {
      v4 = -1073740625;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_53;
      }
      v20 = 4522812;
      goto LABEL_52;
    }
    if ( *(_DWORD *)&v16[16 * v27 + 4] != *(_DWORD *)(v28 + 4)
      || (__int64)(*(_QWORD *)&v16[16 * v27 + 8] + *(unsigned int *)(v18 + 480)) >> *(_BYTE *)(v18 + 488) != *(_DWORD *)(v28 + 8) )
    {
      goto LABEL_88;
    }
LABEL_89:
    v61 = ++v27;
  }
  if ( !v25 )
  {
    goto LABEL_91;
  }
  v2 = a2;
LABEL_163:
  if ( v57 )
  {
    ExReleaseResourceLite((PERESOURCE)(v18 + 10872));
  }
  if ( v56 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 176LL), 0);
  }
  if ( v58 )
  {
    ExReleaseResourceLite((PERESOURCE)(v18 + 10768));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsTelemetryStorageReserveFsctl((__int64)v2, (unsigned int)v4);
  if ( NtfsStatusDebugFlags
    && v59 != 294
    && v59
    && v59 - 298 > 1
    && v59 < 0xFFFFFFED
    && v59 != -1073741608
    && v59 != -1073741802
    && v59 != -1073741807
    && v59 + 2147483643 > 1
    && v59 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v59, 0x450404u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, v59, v2 != 0LL, (v59 & 0x80000000) == 0);
  return v59;
}
