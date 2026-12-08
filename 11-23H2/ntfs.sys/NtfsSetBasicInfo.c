/*
 * XREFs of NtfsSetBasicInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsEffectiveMode
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfTransWriteLogArray
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, PIRP a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  _IRP *MasterIrp; // rsi
  unsigned int *v8; // r14
  _IRP::$CB5966CEEB5D133E75C134A1DD89E032 *p_AssociatedIrp; // r13
  int Flink; // eax
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // edx
  _IRP *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  PMDL MdlAddress; // rcx
  __int64 v18; // rcx
  _LIST_ENTRY *v19; // r13
  _DWORD *v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r8d
  int v25; // eax
  __int64 v26; // r12
  int v27; // ecx
  unsigned int v28; // eax
  char v30; // [rsp+50h] [rbp-188h]
  char v31; // [rsp+51h] [rbp-187h]
  int v32; // [rsp+54h] [rbp-184h]
  char v33; // [rsp+58h] [rbp-180h]
  int v34; // [rsp+5Ch] [rbp-17Ch]
  char v35; // [rsp+60h] [rbp-178h]
  _WORD v36[2]; // [rsp+64h] [rbp-174h] BYREF
  unsigned int v37; // [rsp+68h] [rbp-170h]
  int v38; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v39; // [rsp+70h] [rbp-168h]
  unsigned int v40; // [rsp+74h] [rbp-164h] BYREF
  __int64 v41; // [rsp+78h] [rbp-160h]
  _LIST_ENTRY *v42; // [rsp+80h] [rbp-158h]
  int v43; // [rsp+88h] [rbp-150h]
  PIRP v44; // [rsp+90h] [rbp-148h]
  _LIST_ENTRY *Blink; // [rsp+98h] [rbp-140h]
  __int64 v46; // [rsp+A0h] [rbp-138h]
  unsigned __int16 *v47; // [rsp+A8h] [rbp-130h]
  __int64 v48; // [rsp+B0h] [rbp-128h]
  __int128 v49; // [rsp+B8h] [rbp-120h]
  __int128 v50; // [rsp+C8h] [rbp-110h]
  __int128 v51; // [rsp+D8h] [rbp-100h]
  __int64 v52; // [rsp+E8h] [rbp-F0h]
  _QWORD v53[14]; // [rsp+F0h] [rbp-E8h] BYREF
  CLFS_WRITE_ENTRY v54[3]; // [rsp+160h] [rbp-78h] BYREF

  v44 = a3;
  v46 = a2;
  v42 = (_LIST_ENTRY *)a1;
  v47 = (unsigned __int16 *)a5;
  v39 = 0;
  v34 = 0;
  v37 = 0;
  v38 = 0;
  v32 = 0;
  v30 = 0;
  v31 = 0;
  v35 = 0;
  v33 = 0;
  v6 = *(_QWORD *)(a4 + 176);
  v48 = v6;
  v49 = *(_OWORD *)(v6 + 128);
  v50 = *(_OWORD *)(v6 + 144);
  v51 = *(_OWORD *)(v6 + 160);
  v52 = *(_QWORD *)(v6 + 176);
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  v8 = (unsigned int *)(a5 + 4);
  p_AssociatedIrp = &MasterIrp->AssociatedIrp;
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || p_AssociatedIrp->MasterIrp == (_IRP *)-1LL )
  {
    v30 = 1;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  if ( (SHIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) >= 0 || (unsigned __int64)&p_AssociatedIrp->MasterIrp->Size <= 1)
    && (*(int *)(&MasterIrp->Size + 1) >= 0 || (unsigned __int64)(*(_QWORD *)&MasterIrp->Type + 2LL) <= 1)
    && (SHIDWORD(MasterIrp->MdlAddress) >= 0 || (unsigned __int64)&MasterIrp->MdlAddress->Next + 2 <= 1)
    && (*((int *)&MasterIrp->Flags + 1) >= 0 || (unsigned __int64)(*(_QWORD *)&MasterIrp->Flags + 2LL) <= 1) )
  {
    v41 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    NtfsUpdateScbFromFileObject((PFILE_OBJECT)a2, a4, 1);
    Flink = (int)MasterIrp->ThreadListEntry.Flink;
    if ( !Flink )
    {
LABEL_20:
      v14 = p_AssociatedIrp->MasterIrp;
      if ( p_AssociatedIrp->MasterIrp )
      {
        if ( v14 == (_IRP *)-2LL )
        {
          v38 = 32;
        }
        else
        {
          v37 = 32;
          v30 = 1;
          if ( v14 != (_IRP *)-1LL )
          {
            v22 = v34;
            if ( *(_IRP **)(v6 + 144) != v14 )
            {
              v22 = 0x8000;
            }
            v34 = v22;
            *(_QWORD *)(v6 + 144) = v14;
            v31 = 1;
            v32 |= 0x80000000;
          }
        }
      }
      v15 = *(_QWORD *)&MasterIrp->Type;
      v16 = v41;
      if ( *(_QWORD *)&MasterIrp->Type < 0xFFFFFFFFFFFFFFFEuLL && *(_QWORD *)&MasterIrp->Type != 0LL )
      {
        v23 = v34;
        if ( *(_QWORD *)(v6 + 128) != v15 )
        {
          v23 = 0x8000;
        }
        v34 = v23;
        *(_QWORD *)(v6 + 128) = v15;
        v31 = 1;
        v32 |= 0x40u;
        if ( !v30 )
        {
          *(_QWORD *)(v6 + 144) = v16;
          v32 |= 0x80000000;
          v30 = 1;
        }
      }
      MdlAddress = MasterIrp->MdlAddress;
      if ( MdlAddress )
      {
        if ( MdlAddress == (PMDL)-2LL )
        {
          v38 |= 0x40u;
        }
        else
        {
          v37 |= 0x40u;
          if ( MdlAddress != (PMDL)-1LL )
          {
            v25 = v34;
            if ( *(PMDL *)(v6 + 192) != MdlAddress )
            {
              v25 = 0x8000;
            }
            v34 = v25;
            *(_QWORD *)(v6 + 152) = MdlAddress;
            *(_QWORD *)(v6 + 192) = MdlAddress;
            v31 = 1;
            v32 |= 0x20u;
            if ( !v30 )
            {
              *(_QWORD *)(v6 + 144) = v16;
              v32 |= 0x80000000;
              v30 = 1;
            }
          }
        }
      }
      v18 = *(_QWORD *)&MasterIrp->Flags;
      if ( v18 )
      {
        if ( v18 == -2 )
        {
          v38 |= 0x10u;
        }
        else
        {
          v37 |= 0x10u;
          if ( v18 != -1 )
          {
            v21 = v34;
            if ( *(_QWORD *)(v6 + 136) != v18 )
            {
              v21 = 0x8000;
            }
            v34 = v21;
            *(_QWORD *)(v6 + 136) = v18;
            v31 = 1;
            v32 |= 0x10u;
            if ( !v30 )
            {
              *(_QWORD *)(v6 + 144) = v16;
              v32 |= 0x80000000;
            }
          }
        }
      }
      if ( v31 )
      {
        if ( ((*(_DWORD *)(v6 + 176) ^ (unsigned int)v52) & 0x2000) != 0 )
        {
          v34 |= 0x4000u;
        }
        v19 = v42;
        if ( v34 )
        {
          NtfsPostUsnChangeWithOverrideOption((__int64)v42, a4, v34, 0, 0LL, 0LL, 0LL);
        }
        NtfsUpdateStandardInformation(v19, v6, 0LL);
        if ( (*(_DWORD *)(a4 + 192) & 4) != 0 )
        {
          NtfsWriteFileSizes((__int64)v19, a4, 0LL, 0, 1, 0);
          ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
        }
        NtfsCleanupTransaction((__int64)v19, 0, 0);
        NtfsCheckpointCurrentTransaction((__int64)v19);
        *(_DWORD *)(v6 + 184) |= v32;
        SetFlagInterlocked(v8, v37);
        ClearFlagInterlocked(v20, v38);
        if ( v35 )
        {
          v27 = *(_DWORD *)(v46 + 80);
          if ( ((__int64)MasterIrp->ThreadListEntry.Flink & 0x100) != 0 )
          {
            *(_DWORD *)(v46 + 80) = v27 | 0x8000;
            v28 = *(_DWORD *)(a4 + 496) | 0x100;
          }
          else
          {
            *(_DWORD *)(v46 + 80) = v27 & 0xFFFF7FFF;
            v28 = *(_DWORD *)(a4 + 496) & 0xFFFFFEFF;
          }
          *(_DWORD *)(a4 + 496) = v28;
        }
        v33 = 1;
        if ( (*v8 & 8) == 0 )
        {
          NtfsUpdateFileDupInfo((__int64)v19, v6, v47);
        }
      }
      else
      {
        if ( (v37 & *v8) != v37 )
        {
          _InterlockedOr((volatile signed __int32 *)v8, v37);
        }
        if ( (*v8 & v38) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v8, ~v38);
        }
      }
      goto LABEL_80;
    }
    if ( *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( (Flink & 0x10) == 0 )
      {
LABEL_15:
        if ( NtfsEffectiveMode(v44) )
        {
          v11 = 1716519;
          v12 = -1716648;
        }
        else
        {
          v11 = 5910823;
          v12 = -5910952;
        }
        LODWORD(v44) = v11 & (__int64)MasterIrp->ThreadListEntry.Flink;
        v13 = (unsigned int)v44 | *(_DWORD *)(v6 + 176) & v12;
        *(_DWORD *)(v6 + 176) = v13;
        if ( v6 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL) + 176LL) )
        {
          v13 |= 6u;
          *(_DWORD *)(v6 + 176) = v13;
        }
        if ( (_DWORD)v52 != v13 )
        {
          v31 = 1;
          v32 = 4;
          v43 = *(_DWORD *)(a4 + 496) & 0x100;
          if ( (v43 != 0) != (BYTE1(LODWORD(MasterIrp->ThreadListEntry.Flink)) & 1) )
          {
            Blink = v42[24].Blink;
            v35 = 1;
            if ( Blink )
            {
              v40 = 112;
              memset(v53, 0, sizeof(v53));
              v54[0].Buffer = v53;
              v54[0].ByteLength = 112;
              v36[0] = 1;
              LOWORD(v53[0]) = 2;
              HIDWORD(v53[0]) = 8;
              LODWORD(v53[13]) = v43;
              v26 = (__int64)v42;
              TxfAddFileIdentityToLogRec((__int64)v42, (__int64)v54, v36, &v40, (__int64)&v53[10], (_QWORD *)v6);
              HIDWORD(v53[12]) = *(_DWORD *)(a4 + 248);
              TxfAddUnicodeStringToLogRec((__int64)v54, v36, &v40, &v53[12], (unsigned __int16 *)(a4 + 256));
              v53[1] = *(_QWORD *)(v6 + 312);
              v53[2] = *(_QWORD *)(v6 + 8);
              TxfTransWriteLogArray((LONGLONG)Blink, v54, v36[0], 0, v26, 1, 1, 0, 0LL);
            }
          }
          if ( !v30 )
          {
            *(_QWORD *)(v6 + 144) = v41;
            v32 = -2147483644;
            v30 = 1;
          }
          v34 = 0x8000;
        }
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v24 = 989775;
        goto LABEL_63;
      }
    }
    else
    {
      if ( ((__int64)MasterIrp->ThreadListEntry.Flink & 0x100) == 0 || (*(_DWORD *)(v6 + 176) & 0x10000000) == 0 )
      {
        goto LABEL_15;
      }
      if ( NtfsStatusDebugFlags )
      {
        v24 = 989783;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v24);
      }
    }
    v39 = -1073741811;
LABEL_80:
    if ( v31 )
    {
      if ( !v33 )
      {
        *(_OWORD *)(v6 + 128) = v49;
        *(_OWORD *)(v6 + 144) = v50;
        *(_OWORD *)(v6 + 160) = v51;
        *(_QWORD *)(v6 + 176) = v52;
      }
    }
    return v39;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1A2Bu);
  }
  return 3221225485LL;
}
