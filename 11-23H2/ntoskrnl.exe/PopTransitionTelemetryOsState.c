/*
 * XREFs of PopTransitionTelemetryOsState
 * Callers:
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopNotifyTelemetryOsState
 *     PopSleepstudyStartNextSession
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTelemetryCoverageReport
 *     KiQueryUnbiasedInterruptTime
 *     PopAcquireRwLockExclusive
 *     PopCurrentPowerState
 *     PopMeasureEnergyChange
 *     PopReleaseRwLock
 *     TelemetryCoverageStringHashInternal
 */

__int64 __fastcall PopTransitionTelemetryOsState(int a1, int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned int v11; // r15d
  int v12; // r14d
  char **v14; // rcx
  int v15; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int BootId; // [rsp+4Ch] [rbp-BCh] BYREF
  int v21; // [rsp+50h] [rbp-B8h]
  int v22; // [rsp+54h] [rbp-B4h]
  int v23; // [rsp+58h] [rbp-B0h]
  int v24; // [rsp+5Ch] [rbp-ACh] BYREF
  int v25; // [rsp+60h] [rbp-A8h]
  int v26; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-A0h] BYREF
  int v28; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v29; // [rsp+70h] [rbp-98h] BYREF
  int v30; // [rsp+74h] [rbp-94h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v32; // [rsp+80h] [rbp-88h] BYREF
  __int64 v33; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h]
  unsigned __int64 v36; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v37; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v38; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v39; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v42; // [rsp+D0h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+F8h] [rbp-10h] BYREF
  __int16 *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  __int16 *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  unsigned __int64 *v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]
  unsigned int *p_BootId; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  __int64 *v52; // [rsp+158h] [rbp+50h]
  __int64 v53; // [rsp+160h] [rbp+58h]
  unsigned __int64 *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  unsigned __int64 *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  unsigned __int64 *v58; // [rsp+188h] [rbp+80h]
  __int64 v59; // [rsp+190h] [rbp+88h]
  int *v60; // [rsp+198h] [rbp+90h]
  __int64 v61; // [rsp+1A0h] [rbp+98h]
  int *v62; // [rsp+1A8h] [rbp+A0h]
  __int64 v63; // [rsp+1B0h] [rbp+A8h]
  int *v64; // [rsp+1B8h] [rbp+B0h]
  __int64 v65; // [rsp+1C0h] [rbp+B8h]
  int *v66; // [rsp+1C8h] [rbp+C0h]
  __int64 v67; // [rsp+1D0h] [rbp+C8h]
  unsigned int *v68; // [rsp+1D8h] [rbp+D0h]
  __int64 v69; // [rsp+1E0h] [rbp+D8h]
  int *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  unsigned int *v72; // [rsp+1F8h] [rbp+F0h]
  __int64 v73; // [rsp+200h] [rbp+F8h]
  __int64 *v74; // [rsp+208h] [rbp+100h]
  __int64 v75; // [rsp+210h] [rbp+108h]
  int *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]
  __int64 *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  int *v80; // [rsp+238h] [rbp+130h]
  __int64 v81; // [rsp+240h] [rbp+138h]
  __int64 *v82; // [rsp+248h] [rbp+140h]
  __int64 v83; // [rsp+250h] [rbp+148h]

  v34 = 0LL;
  LODWORD(v35) = 0;
  v42 = 0LL;
  v4 = 0;
  if ( !dword_140C03950 || !tlgKeywordOn((__int64)&dword_140C03950, 0x800000000000LL) || !byte_140C3C40C )
  {
    return v4;
  }
  if ( a1 == 2 )
  {
    if ( a2 == 2 )
    {
      if ( dword_140C091DC >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_7;
      }
      if ( !dword_140C091D8 )
      {
        dword_140C091D8 = TelemetryCoverageStringHashInternal(off_140C091D0, &v15);
      }
      v14 = &off_140C091D0;
    }
    else
    {
      if ( dword_140C091C4 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_7;
      }
      if ( !dword_140C091C0 )
      {
        dword_140C091C0 = TelemetryCoverageStringHashInternal(off_140C091B8, &v15);
      }
      v14 = &off_140C091B8;
    }
    goto LABEL_78;
  }
  if ( a1 == 3 )
  {
    switch ( a2 )
    {
      case 3:
        if ( dword_140C091AC >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_7;
        }
        if ( !dword_140C091A8 )
        {
          dword_140C091A8 = TelemetryCoverageStringHashInternal(off_140C091A0, &v15);
        }
        v14 = &off_140C091A0;
        break;
      case 4:
        if ( dword_140C09194 >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_7;
        }
        if ( !dword_140C09190 )
        {
          dword_140C09190 = TelemetryCoverageStringHashInternal(off_140C09188, &v15);
        }
        v14 = &off_140C09188;
        break;
      case 5:
        if ( dword_140C0911C >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_7;
        }
        if ( !dword_140C09118 )
        {
          dword_140C09118 = TelemetryCoverageStringHashInternal(off_140C09110, &v15);
        }
        v14 = &off_140C09110;
        break;
      case 6:
        if ( dword_140C09104 >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_7;
        }
        if ( !dword_140C09100 )
        {
          dword_140C09100 = TelemetryCoverageStringHashInternal(off_140C090F8, &v15);
        }
        v14 = &off_140C090F8;
        break;
      default:
        if ( a2 == 8 && dword_140C090EC < SharedUserData.TelemetryCoverageRound )
        {
          if ( !dword_140C090E8 )
          {
            dword_140C090E8 = TelemetryCoverageStringHashInternal(off_140C090E0, &v15);
          }
          v14 = &off_140C090E0;
          break;
        }
        goto LABEL_7;
    }
LABEL_78:
    EtwTelemetryCoverageReport((__int64)v14);
    goto LABEL_7;
  }
  if ( a1 != 4 )
  {
    goto LABEL_7;
  }
  switch ( a2 )
  {
    case 3:
      if ( dword_140C090D4 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_7;
      }
      if ( !dword_140C090D0 )
      {
        dword_140C090D0 = TelemetryCoverageStringHashInternal(off_140C090C8, &v15);
      }
      v14 = &off_140C090C8;
      goto LABEL_78;
    case 4:
      if ( dword_140C0917C >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_7;
      }
      if ( !dword_140C09178 )
      {
        dword_140C09178 = TelemetryCoverageStringHashInternal(off_140C09170, &v15);
      }
      v14 = &off_140C09170;
      goto LABEL_78;
    case 5:
      if ( dword_140C09164 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_7;
      }
      if ( !dword_140C09160 )
      {
        dword_140C09160 = TelemetryCoverageStringHashInternal(off_140C09158, &v15);
      }
      v14 = &off_140C09158;
      goto LABEL_78;
    case 6:
      if ( dword_140C0914C >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_7;
      }
      if ( !dword_140C09148 )
      {
        dword_140C09148 = TelemetryCoverageStringHashInternal(off_140C09140, &v15);
      }
      v14 = &off_140C09140;
      goto LABEL_78;
  }
  if ( a2 == 8 && dword_140C09134 < SharedUserData.TelemetryCoverageRound )
  {
    if ( !dword_140C09130 )
    {
      dword_140C09130 = TelemetryCoverageStringHashInternal(off_140C09128, &v15);
    }
    v14 = &off_140C09128;
    goto LABEL_78;
  }
LABEL_7:
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopTelemetryOsState);
  v4 = dword_140C3C408;
  if ( a1 != 5 || dword_140C3C3D0 == 1 || (unsigned int)(dword_140C3C3D0 - 4) <= 1 )
  {
    LOBYTE(v5) = 1;
    v6 = (KiQueryUnbiasedInterruptTime(v5) - qword_140C3C3E8) / 0x2710;
    v7 = v6 - qword_140C3C3F8;
    v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140C3C3E0) / 0x2710uLL;
    qword_140C3C3F8 = v6;
    v9 = v8 - qword_140C3C3F0;
    v32 = v8 - qword_140C3C3F0;
    v10 = v8 - qword_140C3C3F0;
    qword_140C3C3F0 = v8;
    if ( v7 <= v9 )
    {
      v10 = v7;
    }
    v36 = v10;
    v23 = ++dword_140C3C400;
    v21 = dword_140C3C3D0;
    v22 = dword_140C3C3D4;
    if ( a1 != 5 )
    {
      ++dword_140C3C404;
      dword_140C3C3D0 = a1;
      dword_140C3C3D4 = a2;
      if ( a1 == 1 || a1 == 4 )
      {
        ++dword_140C3C408;
      }
    }
    v4 = dword_140C3C408;
    v25 = dword_140C3C404;
    PopReleaseRwLock(&PopTelemetryOsState);
    PopCurrentPowerState(&v42);
    v11 = 0;
    v12 = DWORD2(v42);
    if ( DWORD2(v42) )
    {
      v11 = (unsigned int)(100 * HIDWORD(v42)) / DWORD2(v42);
    }
    PopMeasureEnergyChange((__int64)&v34, (__int64)&OsStateChangeEnergyCounter);
    v33 = qword_140C3C3D8;
    if ( (unsigned int)dword_140C03950 > 5 && tlgKeywordOn((__int64)&dword_140C03950, 0x800000000000LL) )
    {
      v16 = a1;
      v44 = &v16;
      v46 = &v17;
      v48 = &v32;
      v45 = 2LL;
      v17 = a2;
      v47 = 2LL;
      v49 = 8LL;
      BootId = SharedUserData.BootId;
      p_BootId = &BootId;
      v52 = &v33;
      v37 = v36;
      v54 = &v37;
      v56 = &v38;
      v58 = &v39;
      LOWORD(v18) = v21;
      v60 = &v18;
      LOWORD(v19) = v22;
      v62 = &v19;
      v24 = v23;
      v64 = &v24;
      v26 = v25;
      v66 = &v26;
      v68 = &v27;
      v70 = &v28;
      v72 = &v29;
      v40 = v35;
      v74 = &v40;
      v30 = v34;
      v76 = &v30;
      LODWORD(v31) = (unsigned __int8)v42;
      v78 = &v31;
      v51 = 4LL;
      v53 = 8LL;
      v55 = 8LL;
      v38 = v8;
      v57 = 8LL;
      v39 = v6;
      v59 = 8LL;
      v61 = 2LL;
      v63 = 2LL;
      v65 = 4LL;
      v67 = 4LL;
      v27 = v4;
      v69 = 4LL;
      v28 = v12;
      v71 = 4LL;
      v29 = v11;
      v73 = 4LL;
      v75 = 8LL;
      v77 = 4LL;
      v79 = 4LL;
      v15 = BYTE3(v42);
      v81 = 4LL;
      v80 = &v15;
      v41 = 0x1000000LL;
      v82 = &v41;
      v83 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03950,
        (unsigned __int8 *)byte_14002ED39,
        0LL,
        0LL,
        0x16u,
        &v43);
    }
  }
  else
  {
    PopReleaseRwLock(&PopTelemetryOsState);
  }
  return v4;
}
