/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0008430
 * Callers:
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C00039DC (HidpFdoNotifyLowPowerEpoch.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C000D468 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EB00 (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0012F28 (HidpFdoNotifyPdoClientInputSuppression.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C001306C (HidpFdoNotifySystemInputSuppression.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00131F0 (HidpFdoUpdateOpenCounts.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C00203F4 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C00204B4 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C0020534 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C00205BC (HidpFdoNotifyPdoIdleTimeout.c)
 * Callees:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003B88 (HidpWppDumpFdoPowerTracker.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BE0 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D70 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008000 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008BE0 (WPP_RECORDER_SF_qLDDLLDD.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLDDDDDLD @ 0x1C0011324 (WPP_RECORDER_SF_qLDDDDDLD.c)
 *     WPP_RECORDER_SF_qLLDDDDDDDDDDDLLLLLLL @ 0x1C0011924 (WPP_RECORDER_SF_qLLDDDDDDDDDDDLLLLLLL.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  __int64 result; // rax
  int v5; // eax
  KSPIN_LOCK *v6; // rcx
  unsigned int v7; // edi
  int v8; // ebp
  __int128 v9; // xmm1
  KIRQL v10; // dl
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  int v15; // r14d
  unsigned __int64 v16; // r15
  int v17; // esi
  int v18; // eax
  int v19; // r9d
  _UNKNOWN **v20; // rdx
  KIRQL v21; // al
  int v22; // [rsp+20h] [rbp-148h]
  __int64 v23; // [rsp+D0h] [rbp-98h]
  int v24; // [rsp+D8h] [rbp-90h]
  __int128 v25; // [rsp+E8h] [rbp-80h]
  __int128 v26; // [rsp+108h] [rbp-60h]
  KIRQL *v27; // [rsp+178h] [rbp+10h]
  int v28; // [rsp+188h] [rbp+20h]

  v27 = a2;
  v2 = *(_DWORD *)(a1 + 1800);
  if ( (v2 & 1) == 0 )
  {
    v5 = v2 | 1;
    v6 = (KSPIN_LOCK *)(a1 + 1792);
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(a1 + 1776);
      v9 = *(_OWORD *)(a1 + 1744);
      v10 = *a2;
      v25 = *(_OWORD *)(a1 + 1728);
      *(_DWORD *)(a1 + 1800) = v5 & 0xFFFFFFFD;
      v26 = *(_OWORD *)(a1 + 1760);
      v28 = *(_DWORD *)(a1 + 248);
      KeReleaseSpinLock(v6, v10);
      v13 = *(_QWORD *)(a1 + 672);
      v14 = *(_QWORD *)(a1 + 1780);
      v24 = v13;
      v15 = HIDWORD(v25);
      v16 = HIDWORD(v14);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qLLDDDDDDDDDDDLLLLLLL(
          v13,
          (HIDWORD(v9) >> 1) & 1,
          (HIDWORD(v9) >> 4) & 3,
          (HIDWORD(v9) >> 6) & 1,
          v22,
          *(_QWORD *)a1,
          *(_DWORD *)(a1 + 340),
          *(_DWORD *)(a1 + 344),
          *(_BYTE *)(a1 + 2040),
          (BYTE12(v9) & 2) != 0,
          (HIDWORD(v9) >> 4) & 3,
          (BYTE12(v9) & 0x40) != 0,
          BYTE12(v9) & 1,
          (BYTE12(v9) & 4) != 0,
          (BYTE12(v9) & 8) != 0,
          (BYTE12(v9) & 0x80) != 0,
          BYTE13(v9) & 1,
          v26,
          SBYTE4(v26),
          v25,
          SBYTE12(v25),
          SBYTE8(v25),
          SBYTE4(v25),
          v9,
          SBYTE4(v9),
          SBYTE8(v9));
        LODWORD(v13) = v24;
        v15 = HIDWORD(v25);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLDDDDDLD(
          v13,
          (DWORD2(v26) >> 4) & 1,
          (DWORD2(v26) >> 2) & 1,
          (DWORD2(v26) >> 3) & 1,
          v22,
          *(_QWORD *)a1,
          *(_DWORD *)(a1 + 248),
          (BYTE8(v26) & 2) != 0,
          (BYTE8(v26) & 0x10) != 0,
          (BYTE8(v26) & 4) != 0,
          (BYTE8(v26) & 8) != 0,
          BYTE8(v26) & 1,
          SBYTE12(v26),
          v8);
      if ( (BYTE8(v26) & 2) == 0 )
      {
        v17 = 1;
        HIDWORD(v23) = HIDWORD(v14);
LABEL_48:
        v7 = v7 & 0xFFFFFFFC | 1;
        goto LABEL_49;
      }
      if ( v28 == 1 )
      {
        if ( (BYTE12(v9) & 0x30) == 0x10 && (BYTE12(v9) & 2) == 0 )
        {
          v7 &= 0xFFFFFFFC;
          if ( (BYTE8(v26) & 1) != 0 )
            v15 = DWORD2(v25);
          v17 = !(BYTE8(v26) & 1) + 2;
          HIDWORD(v23) = v15;
          LODWORD(v16) = v15;
          goto LABEL_49;
        }
      }
      else if ( !HIDWORD(v26) )
      {
        LODWORD(v16) = DWORD1(v25);
        v7 &= 0xFFFFFFFC;
        HIDWORD(v23) = DWORD1(v25);
        v17 = 14;
LABEL_49:
        LODWORD(v23) = v7;
        goto LABEL_50;
      }
      if ( SBYTE12(v9) < 0 && (BYTE8(v26) & 4) != 0 )
      {
        LODWORD(v16) = DWORD1(v25);
        v7 &= 0xFFFFFFFC;
        HIDWORD(v23) = DWORD1(v25);
        v17 = 12;
        goto LABEL_49;
      }
      if ( v8 == 1 )
      {
        LODWORD(v16) = DWORD1(v25);
        v7 &= 0xFFFFFFFC;
        HIDWORD(v23) = DWORD1(v25);
        v17 = 13;
        goto LABEL_49;
      }
      if ( (BYTE8(v26) & 4) != 0 )
      {
        v18 = (HIDWORD(v9) >> 4) & 3;
        if ( v18 == 1 || *(_BYTE *)(a1 + 2040) && v18 )
        {
          LODWORD(v16) = DWORD1(v25);
          v7 = v7 & 0xFFFFFFFC | 2;
          HIDWORD(v23) = DWORD1(v25);
          v17 = 4;
          goto LABEL_49;
        }
      }
      if ( (BYTE12(v9) & 1) != 0 )
      {
        if ( ((DWORD2(v26) >> 3) & 1) != 0 )
        {
          LODWORD(v16) = v9;
          v7 = v7 & 0xFFFFFFFC | 2;
          HIDWORD(v23) = v9;
          v17 = ((BYTE8(v26) & 8) == 0) + 5;
        }
        else
        {
          HIDWORD(v23) = HIDWORD(v14);
          v7 = v7 & 0xFFFFFFFC | 1;
          v17 = 6;
          LODWORD(v16) = HIDWORD(v14);
        }
        goto LABEL_49;
      }
      if ( (BYTE12(v9) & 0x40) != 0 )
      {
        if ( ((DWORD2(v26) >> 4) & 1) != 0 )
        {
          LODWORD(v16) = 0;
          v7 = v7 & 0xFFFFFFFC | 2;
          HIDWORD(v23) = 0;
          v17 = ((BYTE8(v26) & 0x10) == 0) + 7;
        }
        else
        {
          HIDWORD(v23) = HIDWORD(v14);
          v7 = v7 & 0xFFFFFFFC | 1;
          v17 = 8;
          LODWORD(v16) = HIDWORD(v14);
        }
        goto LABEL_49;
      }
      if ( (BYTE8(v26) & 0x10) != 0 && DWORD1(v26) )
      {
        LODWORD(v16) = DWORD1(v9);
        v7 = v7 & 0xFFFFFFFC | 2;
        HIDWORD(v23) = DWORD1(v9);
        v17 = 15;
        goto LABEL_49;
      }
      if ( (BYTE12(v9) & 4) == 0 || (BYTE12(v9) & 8) == 0 || *(int *)(a1 + 340) <= 0 || *(int *)(a1 + 344) <= 0 )
      {
        LODWORD(v16) = HIDWORD(v14);
        HIDWORD(v23) = HIDWORD(v14);
        v17 = 11;
        goto LABEL_48;
      }
      v7 = v7 & 0xFFFFFFFC | 2;
      LODWORD(v23) = v7;
      if ( DWORD2(v9) )
      {
        LODWORD(v16) = DWORD2(v9);
        HIDWORD(v23) = DWORD2(v9);
        v17 = 10;
      }
      else
      {
        LODWORD(v16) = v25;
        v17 = 9;
        HIDWORD(v23) = v25;
      }
LABEL_50:
      HidpWppDumpFdoPowerTracker(a1, *(_QWORD *)(a1 + 672), v11, v12);
      v20 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qLDDLLDD(
          *(_QWORD *)(a1 + 672),
          ((unsigned int)v14 >> 1) & 1,
          (v7 >> 1) & 1,
          v19,
          v22,
          *(_QWORD *)a1,
          v17,
          v14 & 1,
          v7 & 1,
          SBYTE4(v14),
          v16,
          (v14 & 2) != 0,
          (v7 & 2) != 0);
        v20 = &WPP_RECORDER_INITIALIZED;
      }
      _InterlockedExchange((volatile __int32 *)(a1 + 1808), v17);
      *(_QWORD *)(a1 + 1780) = v23;
      if ( (v7 & 1) == (v14 & 1) )
      {
        if ( (((unsigned __int8)v7 ^ (unsigned __int8)v14) & 2) == 0 )
          goto LABEL_55;
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, 0);
        if ( (_DWORD)v16 != HIDWORD(v14) )
          HidpFdoPoFxUpdateIdleTimeout((_QWORD *)a1, v16);
      }
      else
      {
        if ( (v7 & 1) != 0 )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, 0);
LABEL_55:
          if ( (_DWORD)v16 != HIDWORD(v14) )
            HidpFdoPoFxUpdateIdleTimeout((_QWORD *)a1, v16);
          goto LABEL_57;
        }
        if ( (_DWORD)v16 != HIDWORD(v14) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v20) = 4;
            WPP_RECORDER_SF_qd(
              *(_QWORD *)(a1 + 672),
              (_DWORD)v20,
              9,
              37,
              (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
              *(_QWORD *)a1,
              v16);
          }
          PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 696), 10000LL * (unsigned int)v16);
        }
      }
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2, 0);
LABEL_57:
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
      a2 = v27;
      v6 = (KSPIN_LOCK *)(a1 + 1792);
      *v27 = v21;
      v5 = *(_DWORD *)(a1 + 1800);
      if ( (v5 & 2) == 0 )
      {
        result = v5 & 0xFFFFFFFE;
        *(_DWORD *)(a1 + 1800) = result;
        return result;
      }
    }
  }
  *(_DWORD *)(a1 + 1800) = v2 | 2;
  result = (__int64)&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    return WPP_RECORDER_SF_q(
             *(_QWORD *)(a1 + 672),
             (_DWORD)a2,
             9,
             44,
             (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
             *(_QWORD *)a1);
  }
  return result;
}
