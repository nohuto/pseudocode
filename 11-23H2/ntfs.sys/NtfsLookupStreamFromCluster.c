/*
 * XREFs of NtfsLookupStreamFromCluster
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned int *v5; // r14
  unsigned int v6; // r8d
  unsigned __int64 Options; // rdx
  _IRP *MasterIrp; // rdi
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  int v14; // eax
  PVOID *i; // r15
  unsigned int v16; // ecx
  ULONG_PTR MdlAddress_low; // rax
  _QWORD *v18; // rdi
  _QWORD *v19; // r14
  void *v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  unsigned int v23; // edi
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  unsigned int v27; // [rsp+50h] [rbp-78h]
  PVOID v28[2]; // [rsp+60h] [rbp-68h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-58h] BYREF
  __int128 v30; // [rsp+80h] [rbp-48h]
  __int64 v31; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v32; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+20h] BYREF

  *(_OWORD *)P = 0LL;
  v30 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v31 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v5 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v31,
                       v28,
                       (__int64)&v33,
                       (__int64)&v32,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1258D2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v6 = 1202387;
LABEL_76:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
    return 3221225485LL;
  }
  if ( v32 && _bittest16((const signed __int16 *)(v32 + 104), 9u) )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( (unsigned int)Options < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1258F3u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202420;
      goto LABEL_76;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 0xC )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1258F9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202426;
      goto LABEL_76;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&MasterIrp->Type )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125906u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202439;
      goto LABEL_76;
    }
    v9 = (unsigned int)(*(_DWORD *)(&MasterIrp->Size + 1) - 1);
    if ( (unsigned int)v9 > 0x1FFFFFFB || Options < 8 * v9 + 16 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125918u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202457;
      goto LABEL_76;
    }
    v10 = v31;
    NtfsAcquireSharedVcb(a1, v31, 1);
    v11 = 0;
    v12 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = *((_QWORD *)&MasterIrp->MdlAddress + v11);
        if ( v13 < 0 || v13 >= *(_QWORD *)(v10 + 296) )
        {
          break;
        }
        if ( ++v11 >= v12 )
        {
          goto LABEL_29;
        }
      }
      NtfsReleaseVcb(a1, v10);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125927u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202472;
      goto LABEL_76;
    }
LABEL_29:
    NtfsReleaseVcb(a1, v10);
    *((_QWORD *)&v30 + 1) = MasterIrp;
    *(_QWORD *)&v30 = &P[1];
    P[1] = &P[1];
    v14 = NtfsIterateMft(
            a1,
            v10,
            P,
            1,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsLookupLcnWorker,
            (__int64)P);
    if ( v14 == -1073741807 )
    {
      v14 = 0;
    }
    v27 = v14;
    if ( v14 >= 0 )
    {
      if ( P[1] == &P[1] )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x125954u);
        }
        v27 = -1073741809;
      }
      else
      {
        memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
        *(_QWORD *)&MasterIrp->Type = 16LL;
        LODWORD(MasterIrp->MdlAddress) = 16;
        a2->IoStatus.Information = 16LL;
        for ( i = (PVOID *)P[1]; i != &P[1]; i = (PVOID *)*i )
        {
          v16 = (*((unsigned __int16 *)i + 16) + 39) & 0xFFFFFFF8;
          ++*(_DWORD *)(&MasterIrp->Size + 1);
          LODWORD(MasterIrp->MdlAddress) += v16;
          if ( LODWORD(MasterIrp->MdlAddress) <= CurrentStackLocation->Parameters.Read.Length )
          {
            if ( v5 )
            {
              v5 = (unsigned int *)((char *)v5 + *v5);
            }
            else
            {
              v5 = (unsigned int *)((char *)MasterIrp + *(unsigned int *)&MasterIrp->Type);
            }
            *v5 = v16;
            v5[1] = *((_DWORD *)i + 6);
            *((_QWORD *)v5 + 1) = 0LL;
            *((_QWORD *)v5 + 2) = i[2];
            memmove(v5 + 6, i[5], *((unsigned __int16 *)i + 16));
            *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)i + 16) >> 1) + 12) = 0;
          }
        }
        if ( v5 )
        {
          *v5 = 0;
        }
        MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
        if ( (unsigned int)MdlAddress_low > CurrentStackLocation->Parameters.Read.Length )
        {
          v27 = -2147483643;
          MdlAddress_low = CurrentStackLocation->Parameters.Read.Length;
        }
        a2->IoStatus.Information = MdlAddress_low;
      }
    }
    v18 = P[1];
    if ( P[1] != &P[1] )
    {
      v19 = P[1];
      do
      {
        v20 = (void *)v19[5];
        if ( v20 )
        {
          ExFreePoolWithTag(v20, 0);
        }
        v21 = *v18;
        v22 = (_QWORD *)v18[1];
        if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v22 != v18 )
        {
          __fastfail(3u);
        }
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        ExFreePoolWithTag(v19, 0);
        v18 = P[1];
        v19 = P[1];
      }
      while ( P[1] != &P[1] );
    }
    v23 = v27;
    if ( NtfsStatusDebugFlags
      && v27
      && v27 != 294
      && v27 - 298 > 1
      && v27 < 0xFFFFFFED
      && v27 != -1073741802
      && v27 + 2147483643 > 1
      && v27 != 259
      && v27 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v27, 0x1259BEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v27, a2 != 0LL, (v27 & 0x80000000) == 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v25 = *(_QWORD *)(v31 + 248);
      v26 = *(_WORD *)(v25 + 6);
      if ( v26 > 0x40u || (v26 & 1) != 0 )
      {
        v26 = 0;
      }
      v28[1] = (PVOID)(v25 + 32);
      McTemplateU0ppwwd_EtwWriteTransfer(v26 >> 1, &fsctrl_c22748, KeGetCurrentThread());
    }
    v23 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1258E7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1258E8u);
    }
  }
  return v23;
}
