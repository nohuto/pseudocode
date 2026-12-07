/*
 * XREFs of NtfsGetRetrievalPointers
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsMapUserBuffer
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, _IRP *a2, char a3)
{
  __int64 v6; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _QWORD *v8; // r12
  PFILE_OBJECT FileObject; // rdx
  __int64 FsContext; // r15
  unsigned __int8 *FsContext2; // rdx
  __int64 v12; // rcx
  unsigned int v14; // ebx
  int v15; // r9d
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  int v19; // eax
  LONGLONG v20; // rbx
  __int64 v21; // r9
  LONGLONG v22; // rdx
  __int64 v23; // r15
  char v24; // r14
  unsigned int v25; // ebx
  __int64 v26; // rdx
  unsigned int v27; // [rsp+30h] [rbp-128h]
  char v28; // [rsp+51h] [rbp-107h]
  char v29; // [rsp+52h] [rbp-106h]
  char v30; // [rsp+53h] [rbp-105h]
  signed int v31; // [rsp+54h] [rbp-104h]
  unsigned int v32; // [rsp+54h] [rbp-104h]
  __int64 v33; // [rsp+58h] [rbp-100h]
  unsigned int Length; // [rsp+60h] [rbp-F8h]
  LONGLONG v35; // [rsp+68h] [rbp-F0h] BYREF
  LONGLONG v36; // [rsp+70h] [rbp-E8h] BYREF
  LONGLONG v37; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v38[2]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned int v39; // [rsp+90h] [rbp-C8h]
  int v40[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-B8h]
  __int128 v42; // [rsp+B0h] [rbp-A8h]
  __int64 v43[19]; // [rsp+C0h] [rbp-98h] BYREF
  ULONG v44; // [rsp+168h] [rbp+10h] BYREF
  char v45; // [rsp+170h] [rbp+18h]
  SIZE_T v46; // [rsp+178h] [rbp+20h]

  v45 = a3;
  v6 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  *(_QWORD *)v40 = 0LL;
  v44 = 0;
  v38[0] = 0LL;
  memset(v43, 0, 0x58uLL);
  v30 = 0;
  v29 = 0;
  v28 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(v46) = CurrentStackLocation->Parameters.Read.Length;
  v8 = NtfsMapUserBuffer((__int64)a2, 16);
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v33 = FsContext;
  if ( FsContext )
  {
    v6 = *(_QWORD *)(FsContext + 184);
    v41 = v6;
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    if ( FsContext2 )
    {
      v12 = FsContext2[88];
    }
    else
    {
      v12 = 5LL;
    }
  }
  else
  {
    v41 = 0LL;
    FsContext2 = 0LL;
    v12 = 1LL;
  }
  if ( ((unsigned int)(v12 - 2) <= 2 || (_DWORD)v12 == 6) && Length >= 8 )
  {
    if ( a3 )
    {
      if ( (unsigned int)v46 >= 4 )
      {
LABEL_23:
        if ( (_DWORD)v12 == 4 )
        {
          v15 = *((unsigned __int16 *)FsContext2 + 52);
          if ( (v15 & 0x200) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
            {
              v16 = *(_QWORD *)(v6 + 248);
              v17 = *(unsigned __int16 *)(v16 + 6);
              if ( v17 > 0x40 || (v17 & 1) != 0 )
              {
                v18 = 0;
                LODWORD(v46) = 0;
              }
              else
              {
                v18 = *(_WORD *)(v16 + 6);
                LODWORD(v46) = v18;
              }
              v38[0] = v18;
              v38[1] = v16 + 32;
              v42 = *(_OWORD *)v38;
              v27 = (unsigned __int16)v46 >> 1;
              McTemplateU0ppwwd_EtwWriteTransfer(
                v27,
                &fsctrl_c8876,
                KeGetCurrentThread(),
                v6,
                *(unsigned __int16 *)(v6 + 7952) >> 1,
                *(_QWORD *)(v6 + 7960),
                v27,
                v16 + 32,
                v15);
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1222B7u);
            }
            v31 = -1073741790;
            goto LABEL_74;
          }
          NtfsAcquireSharedVcb(a1, v6, 1);
          v29 = 1;
          if ( (*(_DWORD *)(v6 + 4) & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1222C4u);
            }
            v31 = -1073741202;
            goto LABEL_74;
          }
          FsContext = *(_QWORD *)(v6 + 88);
          v33 = FsContext;
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(FsContext + 176), FsContext, 8);
        v28 = 1;
        v19 = *(_DWORD *)(FsContext + 496);
        if ( (v19 & 0x10000) != 0 )
        {
          v32 = -1073741202;
          goto LABEL_88;
        }
        if ( (v19 & 0x1000000) != 0 )
        {
          v32 = -1073741816;
LABEL_88:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v32, 0x1222DBu);
          }
          NtfsRaiseStatusInternal(a1, v32, 0LL, 0LL, 1188571LL);
        }
        if ( a2->RequestorMode )
        {
          ProbeForRead(CurrentStackLocation->Parameters.CreatePipe.Parameters, Length, 1u);
          ProbeForWrite(v8, (unsigned int)v46, 1u);
        }
        v20 = *(_QWORD *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
        *(_DWORD *)v8 = 0;
        if ( !a3 )
        {
          v8[1] = 0LL;
        }
        if ( (*(_DWORD *)(v33 + 192) & 0x20) == 0 )
        {
          v30 = 1;
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *(_QWORD *)(FsContext + 176),
                  (int *)(*(_QWORD *)(FsContext + 176) + 8LL),
                  *(unsigned int *)(v33 + 248),
                  (PCUNICODE_STRING)(v33 + 256),
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v43) )
          {
            if ( *(_DWORD *)(v33 + 248) != 160 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0x1AA0012232DLL,
                v21,
                (_DWORD *)(*(_QWORD *)(FsContext + 176) + 8LL),
                *(_QWORD *)(FsContext + 176),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA0012232DLL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12232Du);
              }
              NtfsRaiseStatusInternal(
                a1,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(FsContext + 176) + 8LL),
                *(_QWORD *)(FsContext + 176),
                1188653LL);
            }
            goto LABEL_50;
          }
          NtfsUpdateScbFromAttribute(a1, v33, v43[0]);
        }
        if ( (*(_DWORD *)(v33 + 192) & 8) == 0 )
        {
          LOBYTE(v12) = *(_BYTE *)(v6 + 488);
          v22 = (*(__int64 *)(v33 + 24) >> v12) - 1;
          if ( v20 <= v22 )
          {
            if ( v20 < 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122365u);
              }
              v31 = -1073741811;
              goto LABEL_74;
            }
            NtfsPreloadAllocationInternal(a1, v33, 0, v20, v22, 0LL);
            v23 = v33 + 384;
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v33 + 384, v20, 0LL, (LONGLONG *)v40, &v36, &v35, v38, &v44) )
            {
              v24 = v45;
              if ( !v45 )
              {
                v37 = *(_QWORD *)v40 + v20 - v35;
                v8[1] = v37;
              }
              v25 = 0;
              v39 = 0;
              while ( 1 )
              {
                if ( !v24 && 16 * (v25 + 2) > (unsigned int)v46 )
                {
                  a2->IoStatus.Information = (int)(16 * (v25 + 1));
                  v31 = -2147483643;
                  goto LABEL_74;
                }
                if ( !v24 )
                {
                  v26 = 2LL * v25;
                  v8[v26 + 2] = v37 + v35;
                  v8[v26 + 3] = v36;
                }
                *(_DWORD *)v8 = ++v25;
                v39 = v25;
                if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v23, v38, ++v44, &v37, &v36, &v35) )
                {
                  v44 = 0;
                  if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v23, v38, 0xFFFFFFFF, &v37, &v36, &v35) )
                  {
                    break;
                  }
                }
              }
              v44 = -1;
              if ( v24 )
              {
                v12 = 4LL;
              }
              else
              {
                v12 = (int)(16 * (v25 + 1));
              }
              a2->IoStatus.Information = v12;
              v31 = 0;
              goto LABEL_74;
            }
          }
          goto LABEL_51;
        }
LABEL_50:
        a2->IoStatus.Information = 0LL;
LABEL_51:
        v31 = -1073741807;
LABEL_74:
        if ( v28 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v33 + 176), 0);
        }
        if ( v29 )
        {
          NtfsReleaseVcb(a1, v6);
        }
        if ( v30 )
        {
          NtfsCleanupAttributeContext(v12, v43);
        }
        v14 = v31;
        if ( NtfsStatusDebugFlags
          && v31
          && (unsigned int)(v31 - 298) > 1
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != -1073741807 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v31, 0x1223FFu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v31, a2 != 0LL, v31 >= 0);
        return v14;
      }
    }
    else if ( (unsigned int)v46 >= 0x20 )
    {
      goto LABEL_23;
    }
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x122299u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12229Au);
    }
    return v14;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122292u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122293u);
  }
  return 3221225485LL;
}
