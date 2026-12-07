/*
 * XREFs of NtfsGetReparsePoint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceForDefaultReader
 *     TxfGetTransFileInfo
 *     TxfSetupTransactionContextFromCcb
 *     TxfUseCurrentFileInfo
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 Length; // rcx
  PVOID MasterIrp; // r12
  unsigned int v7; // r8d
  __int64 v8; // r13
  __int64 v9; // rbx
  BOOL v10; // eax
  int v11; // eax
  signed int v12; // eax
  __int64 *v13; // rbx
  __int64 v14; // r9
  size_t v15; // rbx
  unsigned int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  __int64 v19; // rbx
  unsigned int v20; // ebx
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  char v24; // [rsp+50h] [rbp-F8h]
  char v25; // [rsp+51h] [rbp-F7h]
  char v26; // [rsp+52h] [rbp-F6h]
  char v27; // [rsp+53h] [rbp-F5h]
  int v28; // [rsp+54h] [rbp-F4h]
  _DWORD *v29; // [rsp+58h] [rbp-F0h] BYREF
  BOOL v30; // [rsp+60h] [rbp-E8h]
  __int64 v31; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  ULONG v34; // [rsp+80h] [rbp-C8h]
  __int64 *v35; // [rsp+88h] [rbp-C0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+90h] [rbp-B8h] BYREF
  __int64 *v37; // [rsp+98h] [rbp-B0h]
  _DWORD *v38; // [rsp+A0h] [rbp-A8h]
  __int64 v39[19]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+158h] [rbp+10h] BYREF
  __int64 v41; // [rsp+160h] [rbp+18h] BYREF
  int v42; // [rsp+168h] [rbp+20h] BYREF

  v31 = 0LL;
  v29 = 0LL;
  v37 = 0LL;
  v41 = 0LL;
  v32 = 0LL;
  Bcb = 0LL;
  v25 = 0;
  memset(v39, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v27 = 0;
  v26 = 0;
  v24 = 0;
  v30 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v31,
                       &v29,
                       (__int64)&v41,
                       (__int64)&v32,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F076Bu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_113;
    }
    v22 = 4130673;
    goto LABEL_112;
  }
  if ( v32 && (*(_DWORD *)(v32 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x3F077Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F077Eu);
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v31 + 778) < 2u )
  {
    v20 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F078Cu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_128;
    }
    v23 = 4130706;
    goto LABEL_127;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  v34 = CurrentStackLocation->Parameters.Read.Length;
  if ( !CurrentStackLocation->Parameters.Create.Options )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      goto LABEL_7;
    }
    Length = (__int64)a2->MdlAddress;
    if ( Length )
    {
      if ( (*(_BYTE *)(Length + 10) & 5) != 0 )
      {
        MasterIrp = *(PVOID *)(Length + 24);
      }
      else
      {
        MasterIrp = MmMapLockedPagesSpecifyCache((PMDL)Length, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      if ( !MasterIrp )
      {
        v20 = -1073741670;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x3F07C0u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3F07C1u);
        }
        return v20;
      }
LABEL_7:
      a2->IoStatus.Information = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      v38 = v29 + 82;
      if ( !*((_QWORD *)v29 + 41) && (v29[1] & 8) != 0 && (v29[44] & 0x400) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_13:
          v28 = -1073741195;
          goto LABEL_70;
        }
        v7 = 4130804;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, v7);
        goto LABEL_13;
      }
      NtfsAcquireSharedVcb(a1, v31, 1);
      v24 = 1;
      v8 = v41;
      NtfsAcquireSharedFcb(a1, (__int64)v29, v41, 0);
      v27 = 1;
      v9 = v32;
      if ( *(int *)(v32 + 4) >= 0 )
      {
        v28 = TxfSetupTransactionContextFromCcb(a1, (__int64)CurrentStackLocation->FileObject, 0, 0, 0LL);
        if ( v28 < 0 )
        {
          goto LABEL_70;
        }
        Length = *(_QWORD *)(v9 + 80);
        v10 = Length && (*(_DWORD *)(Length + 4) & 2) != 0 && *(_DWORD *)(Length + 36);
        v30 = v10;
      }
      v11 = *(_DWORD *)(v8 + 496);
      if ( (v11 & 0x10000) != 0 )
      {
        v12 = -1073741202;
      }
      else
      {
        v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      v28 = v12;
      if ( v12 < 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_70;
        }
        v16 = v12;
        if ( (unsigned int)(v12 + 2147483643) <= 1 )
        {
          goto LABEL_70;
        }
        v17 = 4130840;
        goto LABEL_42;
      }
      Length = (unsigned int)v29[1];
      if ( (Length & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 4130850;
LABEL_45:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, v18);
        }
      }
      else
      {
        v13 = (__int64 *)v29;
        if ( TxfUseCurrentFileInfo(a1, (__int64)v29, 0, 0LL) )
        {
          NtfsReleaseVcb(a1, v31);
          v24 = 0;
          v35 = v13;
          goto LABEL_25;
        }
        LODWORD(v41) = 0;
        v42 = 0;
        TxfGetTransFileInfo((__int64)v13, &v41, &v42);
        if ( (v41 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_13;
          }
          v7 = 4130878;
          goto LABEL_12;
        }
        v19 = *(_QWORD *)(*(_QWORD *)v38 + 48LL);
        if ( !v19 || (v13 = *(__int64 **)(v19 + 8)) == 0LL || (v13[22] & 0x400) == 0 )
        {
          v13 = (__int64 *)v29;
          v35 = (__int64 *)v29;
          NtfsReleaseVcb(a1, v31);
          v24 = 0;
          goto LABEL_25;
        }
        v37 = v13;
        NtfsAcquireSharedFcb(a1, (__int64)v13, 0LL, 0);
        v26 = 1;
        v35 = v13;
        if ( (*((_DWORD *)v13 + 1) & 1) == 0 )
        {
LABEL_25:
          v25 = 1;
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  (__int64)v13,
                  (int *)v13 + 2,
                  192LL,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v39) )
          {
            if ( (v13[22] & 0x400) != 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x109003F08B4LL, v14, (_DWORD *)v13 + 2, (__int64)v13, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F08B4LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F08B4u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000102, v13 + 1, (__int64)v35, 4130996LL);
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_13;
            }
            v7 = 4131003;
            goto LABEL_12;
          }
          NtfsMapAttributeValue((_LIST_ENTRY *)a1, (__int64)v13, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, v39);
          v15 = BufferLength;
          v28 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
          if ( v28 >= 0 )
          {
            Length = v34;
            if ( (unsigned int)v15 > v34 )
            {
              if ( v34 < 0x1C )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F08E1u);
                }
                v28 = -1073741789;
                goto LABEL_70;
              }
              v28 = -2147483643;
              v15 = v34;
              BufferLength = v34;
            }
            memmove(MasterIrp, ReparseBuffer, v15);
            a2->IoStatus.Information = v15;
LABEL_70:
            if ( v25 )
            {
              NtfsCleanupAttributeContext(Length, v39);
            }
            if ( v30 )
            {
              TxfDereferenceForDefaultReader(v32);
            }
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            if ( v26 )
            {
              NtfsReleaseFcbEx(a1, (__int64)v37, 0);
            }
            if ( v27 )
            {
              NtfsReleaseFcbEx(a1, (__int64)v29, 0);
            }
            if ( v24 )
            {
              NtfsReleaseVcb(a1, v31);
            }
            v20 = v28;
            if ( NtfsStatusDebugFlags
              && v28
              && v28 != 294
              && (unsigned int)(v28 - 298) > 1
              && (unsigned int)v28 < 0xFFFFFFED
              && (unsigned int)(v28 + 2147483643) > 1
              && v28 != -1073741802
              && v28 != -1073741807
              && v28 != -1073741608
              && v28 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v28, 0x3F093Cu);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, v28, a2 != 0LL, v28 >= 0);
            return v20;
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_70;
          }
          v16 = v28;
          if ( (unsigned int)v28 >= 0xFFFFFFED
            || v28 == -1073741802
            || v28 == -1073741807
            || (unsigned int)(v28 + 2147483643) <= 1
            || v28 == -1073741608 )
          {
            goto LABEL_70;
          }
          v17 = 4131025;
LABEL_42:
          NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
          goto LABEL_70;
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 4130911;
          goto LABEL_45;
        }
      }
      v28 = -1073741533;
      goto LABEL_70;
    }
    v20 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x3F07CAu);
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_128:
      NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0LL, 0);
      return v20;
    }
    v23 = 4130764;
LABEL_127:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v20, v23);
    goto LABEL_128;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F07A7u);
  }
  if ( NtfsStatusDebugFlags )
  {
    v22 = 4130733;
LABEL_112:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, v22);
  }
LABEL_113:
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  return 3221225485LL;
}
