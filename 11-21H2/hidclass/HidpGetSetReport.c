/*
 * XREFs of HidpGetSetReport @ 0x1C001B2B0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000B290 (GetCollectionDesc.c)
 *     GetReportIdentifier @ 0x1C000B37C (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdqLDq @ 0x1C001239C (WPP_RECORDER_SF_qdqLDq.c)
 *     WPP_RECORDER_SF_qdqLDqd @ 0x1C00124F0 (WPP_RECORDER_SF_qdqLDqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018A60 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0018BDC (WPP_RECORDER_SF_qdqLd.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001C024 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C001C140 (TraceLoggingIrqlTooHigh.c)
 *     WPP_RECORDER_SF_qdqdLd @ 0x1C001CC60 (WPP_RECORDER_SF_qdqdLd.c)
 *     HidpCallDriverSynchronous @ 0x1C0038EF0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  _QWORD *v6; // r13
  void *v8; // r12
  __int64 v9; // r15
  int v10; // edx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // r14
  unsigned int *v17; // r14
  _WORD *CollectionDesc; // rcx
  __int16 v19; // si
  _BYTE *v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // r9d
  volatile signed __int32 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  const char *v27; // r9
  unsigned int v28; // esi
  _BYTE *v29; // rax
  unsigned __int8 v30; // bl
  __int64 ReportIdentifier; // rax
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rcx
  unsigned int v35; // edx
  unsigned int v36; // eax
  unsigned int v37; // eax
  __int64 Pool2; // rax
  int v39; // r8d
  int v40; // r9d
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // eax
  int v44; // r8d
  int v45; // r9d
  int BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  _BYTE *v48; // [rsp+60h] [rbp-48h]
  char v49; // [rsp+B0h] [rbp+8h]

  v6 = a2;
  LOWORD(v8) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      8,
      21,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids);
  }
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  *a4 = 0;
  if ( KeGetCurrentIrql() )
  {
    v11 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)(a1 + 96);
      v13 = *(_QWORD *)(v12 + 32);
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v9 + 672),
        v12,
        8,
        22,
        (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
        v13,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        16);
    }
    TraceLoggingIrqlTooHigh(v9);
    goto LABEL_93;
  }
  v15 = v6[23];
  v16 = *(_QWORD *)(v15 + 48);
  if ( v16 )
  {
    v17 = *(unsigned int **)(v16 + 24);
    if ( v17 )
    {
      CollectionDesc = (_WORD *)GetCollectionDesc(v9, *v17);
      if ( !CollectionDesc )
      {
        v11 = -1073741667;
        goto LABEL_93;
      }
      if ( a3 == 721297 )
      {
        v19 = CollectionDesc[12];
        v23 = (volatile signed __int32 *)(v17 + 45);
      }
      else
      {
        if ( a3 == 721298 )
        {
          v19 = CollectionDesc[12];
          v20 = 0LL;
          v25 = v6[1];
          if ( v25 )
          {
            if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
              v20 = *(_BYTE **)(v25 + 24);
            else
              v20 = MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000010u);
          }
          v22 = *(_DWORD *)(v15 + 8);
          v23 = (volatile signed __int32 *)(v17 + 44);
          goto LABEL_35;
        }
        if ( a3 != 721301 )
        {
          if ( a3 == 721314 )
          {
            v19 = CollectionDesc[10];
            v20 = 0LL;
            v24 = v6[1];
            if ( v24 )
            {
              if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
                v20 = *(_BYTE **)(v24 + 24);
              else
                v20 = MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            v22 = *(_DWORD *)(v15 + 8);
            v23 = (volatile signed __int32 *)(v17 + 41);
          }
          else
          {
            if ( a3 != 721318 )
            {
LABEL_36:
              v11 = -1073741808;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v14) = 3;
                WPP_RECORDER_SF_qdqLd(
                  *(_QWORD *)(v9 + 672),
                  v14,
                  8,
                  24,
                  (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                  *(_DWORD *)(a1 + 40),
                  *(_QWORD *)(a1 + 80),
                  a3,
                  16);
              }
              v26 = *v17;
              v27 = "Report length zero";
              goto LABEL_39;
            }
            v19 = CollectionDesc[11];
            v20 = 0LL;
            v21 = v6[1];
            if ( v21 )
            {
              if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
                v20 = *(_BYTE **)(v21 + 24);
              else
                v20 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            v22 = *(_DWORD *)(v15 + 8);
            v23 = (volatile signed __int32 *)(v17 + 43);
          }
LABEL_35:
          _InterlockedIncrement(v23);
          if ( !v19 )
            goto LABEL_36;
          if ( !v20 || !v22 )
          {
            TraceLoggingGetSetReportFailed(v9, a3, *v17, "Report length zero");
            v11 = -1073741592;
            goto LABEL_93;
          }
          v28 = v22 - 1;
          v29 = v20 + 1;
          v30 = **(_BYTE **)(v9 + 176) != 0 ? *v20 : 0;
          v49 = v30;
          if ( **(_BYTE **)(v9 + 176) )
            v29 = v20;
          v48 = v29;
          if ( **(_BYTE **)(v9 + 176) )
            v28 = v22;
          ReportIdentifier = GetReportIdentifier(v9, v30);
          v34 = ReportIdentifier;
          if ( !ReportIdentifier )
          {
            v11 = -1073741811;
            goto LABEL_93;
          }
          v35 = *v17;
          if ( *(unsigned __int8 *)(ReportIdentifier + 1) != *v17 )
          {
            v11 = -1073741808;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v35) = 3;
              WPP_RECORDER_SF_qdqLd(
                *(_QWORD *)(v9 + 672),
                v35,
                8,
                25,
                (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                v49,
                16);
              v35 = *v17;
            }
            v27 = "Mismatch collection number";
LABEL_52:
            v26 = v35;
LABEL_39:
            TraceLoggingGetSetReportFailed(v9, a3, v26, v27);
            goto LABEL_93;
          }
          if ( a3 == 721297 )
          {
            v37 = *(unsigned __int16 *)(ReportIdentifier + 6);
            if ( !(_WORD)v37 || v28 < v37 )
              goto LABEL_67;
          }
          else
          {
            if ( a3 == 721298 )
            {
              v36 = *(unsigned __int16 *)(ReportIdentifier + 6);
              goto LABEL_63;
            }
            if ( a3 != 721301 )
            {
              if ( a3 == 721314 )
                v36 = *(unsigned __int16 *)(ReportIdentifier + 2);
              else
                v36 = *(unsigned __int16 *)(ReportIdentifier + 4);
LABEL_63:
              if ( (_WORD)v36 && v28 >= v36 )
              {
LABEL_66:
                if ( !v34 )
                {
LABEL_67:
                  v11 = -1073741811;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_qdqdLd(
                      *(_QWORD *)(v9 + 672),
                      v35,
                      v32,
                      v33,
                      BugCheckOnFailure,
                      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                      *(_DWORD *)(a1 + 40),
                      *(_QWORD *)(a1 + 80),
                      v28,
                      a3);
                    v35 = *v17;
                  }
                  v27 = "Buffer size invalid";
                  goto LABEL_52;
                }
                goto LABEL_73;
              }
LABEL_65:
              v34 = 0LL;
              goto LABEL_66;
            }
            v37 = *(unsigned __int16 *)(ReportIdentifier + 4);
            if ( !(_WORD)v37 || v28 < v37 )
              goto LABEL_65;
          }
          v28 = v37;
LABEL_73:
          Pool2 = ExAllocatePool2(64LL, 16LL, 1130654024LL);
          v8 = (void *)Pool2;
          if ( Pool2 )
          {
            *(_QWORD *)Pool2 = v48;
            *(_DWORD *)(Pool2 + 8) = v28;
            *(_BYTE *)(Pool2 + 12) = v30;
            v41 = v6[23];
            v6[14] = Pool2;
            *(_BYTE *)(v41 - 72) = 15;
            *(_DWORD *)(v41 - 48) = a3;
            if ( a3 == 721297 || a3 == 721301 )
              *(_DWORD *)(v41 - 56) = 16;
            else
              *(_DWORD *)(v41 - 64) = 16;
            v42 = *((_QWORD *)v17 + 17);
            if ( v42 )
            {
              IoIncrementKeepAliveCount(*((_QWORD *)v17 + 12));
              _InterlockedIncrement((volatile signed __int32 *)v17 + 36);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qdqLDq(
                *(_QWORD *)(v9 + 672),
                v42,
                v39,
                v40,
                BugCheckOnFailure,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                a3,
                v30,
                (char)v6);
            v43 = HidpCallDriverSynchronous(*(_QWORD *)v9, v6);
            v11 = v43;
            if ( v43 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qdqLDqd(
                *(_QWORD *)(v9 + 672),
                *(_QWORD *)(a1 + 96),
                v44,
                v45,
                BugCheckOnFailure,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
                *(_DWORD *)(a1 + 40),
                *(_QWORD *)(a1 + 80),
                a3,
                v49,
                (char)v6,
                v43);
            if ( *((_QWORD *)v17 + 17) )
            {
              IoDecrementKeepAliveCount(*((_QWORD *)v17 + 12));
              _InterlockedDecrement((volatile signed __int32 *)v17 + 36);
            }
            ExFreePoolWithTag(v8, 0);
            LOWORD(v8) = 0;
            *a4 = 0;
          }
          else
          {
            v11 = -1073741670;
          }
          goto LABEL_93;
        }
        v19 = CollectionDesc[11];
        v23 = (volatile signed __int32 *)(v17 + 42);
      }
      v22 = *(_DWORD *)(v15 + 16);
      v20 = (_BYTE *)v6[3];
      goto LABEL_35;
    }
  }
  v11 = -1073741727;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v9 + 672),
      v10,
      8,
      23,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      97);
  }
  TraceLoggingGetSetReportFailed(v9, a3, 0LL, "FsContext NULL");
LABEL_93:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) != (_WORD)v8 )
  {
    LOBYTE(v14) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      8,
      30,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids);
  }
  return v11;
}
