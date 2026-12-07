/*
 * XREFs of HUBSM_RunStateMachine
 * Callers:
 *     HUBSM_AddEvent
 *     HUBSM_EvtSmWorkItem
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_DbgBreak
 *     HUBSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     HUBSM_FindAndSetTargetState
 *     WPP_RECORDER_SF_
 */

KIRQL __fastcall HUBSM_RunStateMachine(__int64 a1, int a2, KIRQL *a3, char a4)
{
  unsigned int v4; // esi
  KSPIN_LOCK *v5; // r12
  int *v6; // r14
  char v7; // r15
  __int64 i; // rdx
  __int64 v12; // rcx
  unsigned __int8 v13; // r8
  unsigned int v14; // ebx
  char v15; // r9
  unsigned __int8 v16; // dl
  int v17; // r10d
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r14
  KIRQL v23; // al
  __int64 v24; // r14
  KIRQL v25; // si
  __int64 v26; // rax
  int v27; // r8d
  volatile signed __int32 *v28; // rdi
  __int64 j; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  KIRQL result; // al
  KIRQL v34; // cl
  KIRQL v35; // r9
  KIRQL v36; // r8
  KIRQL v37; // dl
  bool v38; // zf
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  unsigned int v43; // [rsp+90h] [rbp+8h]
  char v44; // [rsp+98h] [rbp+10h] BYREF
  char v45; // [rsp+A8h] [rbp+20h]

  v45 = a4;
  v4 = 0;
  v5 = (KSPIN_LOCK *)(a1 + 840);
  v44 = 0;
  v6 = (int *)(a1 + 984);
  v7 = a4;
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      v6 = (int *)(a1 + 984);
      for ( i = *(unsigned int *)(a1 + 880); ; i = (unsigned int)(i - 1) )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(a1 + 976)
                        + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4 * i + 852) - *(_DWORD *)(a1 + 984)));
        if ( !(_DWORD)i || (*(_DWORD *)(v12 + 16) & 4) == 0 )
        {
          break;
        }
      }
      v13 = *(_BYTE *)(a1 + 948);
      v14 = 1000;
      v15 = *(_BYTE *)(a1 + 949);
      v16 = v13;
      v17 = *(_DWORD *)(v12 + 16);
      if ( v13 != v15 )
      {
        while ( 1 )
        {
          v18 = *(_DWORD *)(a1 + 4LL * v16 + 884) & 3;
          if ( !v18 )
          {
            break;
          }
          if ( (v18 != 2 || (v17 & 1) != 0) && (v18 != 3 || (v17 & 2) == 0) )
          {
            v16 = (v16 + 1) & 0xF;
            if ( v16 != v15 )
            {
              continue;
            }
          }
          if ( v16 == v15 )
          {
            goto LABEL_19;
          }
          break;
        }
        v14 = *(_DWORD *)(a1 + 4LL * v16 + 884);
        while ( v16 != v13 )
        {
          v19 = v16;
          v16 = (v16 - 1) & 0xF;
          *(_DWORD *)(a1 + 4 * v19 + 884) = *(_DWORD *)(a1 + 4LL * (((_BYTE)v19 - 1) & 0xF) + 884);
          v13 = *(_BYTE *)(a1 + 948);
        }
        *(_DWORD *)(a1 + 4LL * v13 + 884) = 1000;
        *(_BYTE *)(a1 + 948) = (*(_BYTE *)(a1 + 948) + 1) & 0xF;
      }
LABEL_19:
      if ( v14 == 1000 )
      {
        v40 = *(_QWORD *)(a1 + 960);
        *(_BYTE *)(a1 + 848) = 0;
        v41 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                v40);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
                 WdfDriverGlobals,
                 v41,
                 "State Machine Tag",
                 1520LL,
                 "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c");
      }
      v43 = v4 + 1;
      if ( v4 == -2 )
      {
        HUBMISC_DbgBreak("State machine running for too long");
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 840), *a3);
      if ( v14 > 0xFC7 )
      {
        if ( v14 != 4043 && v14 != 4047 )
        {
          if ( v14 != 4067 && v14 != 4071 && v14 != 4099 )
          {
            goto LABEL_36;
          }
          v20 = *(_QWORD *)(a1 + 960);
          if ( (*(_DWORD *)(v20 + 1636) & 0x80u) == 0 )
          {
            goto LABEL_36;
          }
          v22 = a1 + 1012;
          *(_OWORD *)(a1 + 1012) = *(_OWORD *)(v20 + 2176);
          goto LABEL_31;
        }
      }
      else if ( v14 != 4039 )
      {
        if ( v14 == 3006 )
        {
          v24 = *(_QWORD *)(a1 + 960);
          if ( (*(_DWORD *)(v24 + 1336) & 2) != 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v24 + 1328) + 1636LL) & 0x400) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(*(PVOID *)(v24 + 1432), 4u, 5u, 0xEu, &WPP_0cc843adf6153b7d46bf14e0910357bd_Traceguids);
              }
              _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v24 + 1328) + 1636LL), 0xFFFFFBFF);
            }
          }
          else
          {
            v25 = KfRaiseIrql(2u);
            v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
                    WdfDriverGlobals,
                    *(_QWORD *)(v24 + 1328));
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v26);
            KeLowerIrql(v25);
            *(_QWORD *)(v24 + 1328) = 0LL;
          }
          _InterlockedAnd((volatile signed __int32 *)(v24 + 1336), 0xFFFFFFFE);
          if ( *(_DWORD *)(v24 + 1424) != 4 )
          {
            *(_DWORD *)(v24 + 1424) = 0;
          }
          goto LABEL_35;
        }
        if ( v14 != 4023 && v14 != 4027 && v14 != 4031 && v14 != 4035 )
        {
          goto LABEL_36;
        }
      }
      v20 = *(_QWORD *)(a1 + 960);
      v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2280))(
              WdfDriverGlobals,
              *(_QWORD *)(v20 + 456));
      if ( !g_IoGetActivityIdIrp )
      {
LABEL_36:
        v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 840));
        v4 = v43;
        v7 = v45;
        *a3 = v23;
        goto LABEL_53;
      }
      v22 = a1 + 1012;
      if ( (int)g_IoGetActivityIdIrp(v21, a1 + 1012) < 0 )
      {
LABEL_35:
        v6 = (int *)(a1 + 984);
        goto LABEL_36;
      }
LABEL_31:
      if ( g_IoSetActivityIdIrp )
      {
        g_IoSetActivityIdIrp(*(_QWORD *)(v20 + 264), v22);
        if ( g_IoSetActivityIdIrp )
        {
          g_IoSetActivityIdIrp(*(_QWORD *)(v20 + 424), v22);
        }
      }
      _InterlockedOr((volatile signed __int32 *)(v20 + 1636), 0x40u);
      goto LABEL_35;
    }
    v14 = a2;
    a2 = 1000;
LABEL_53:
    KeReleaseSpinLock(v5, *a3);
    if ( !HUBSM_FindAndSetTargetState(a1, v14, &v44) )
    {
      v6 = (int *)(a1 + 984);
      goto LABEL_85;
    }
    v27 = *v6;
    if ( *v6 == 3000 || v27 == 5000 )
    {
      v28 = *(volatile signed __int32 **)(a1 + 960);
      for ( j = *(unsigned int *)(a1 + 880); ; j = (unsigned int)(j - 1) )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(a1 + 976) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4 * j + 852) - v27));
        if ( !(_DWORD)j || (*(_DWORD *)(v30 + 16) & 4) == 0 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)(v30 + 16) & 0x20) != 0 )
      {
        if ( (v28[66] & 0x20) != 0 )
        {
          v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
                  WdfDriverGlobals,
                  *(_QWORD *)v28);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
            WdfDriverGlobals,
            v31,
            0LL,
            1588LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c");
          _InterlockedAnd(v28 + 66, 0xFFFFFFDF);
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)v28 + 40LL) & 0x20000) != 0 && (v28[66] & 0x20) == 0 )
      {
        v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1632))(WdfDriverGlobals);
        LODWORD(MessageGuid) = 1603;
        if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD, LPGUID, const char *))(WdfFunctions_01015 + 3504))(
               WdfDriverGlobals,
               v32,
               0LL,
               0LL,
               MessageGuid,
               "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c") >= 0 )
        {
          _InterlockedOr(v28 + 66, 0x20u);
        }
      }
    }
    if ( v44 )
    {
      v44 = 0;
      if ( v14 != 1002 && !ExCancelTimer(*(PEX_TIMER *)(a1 + 1040), 0LL) )
      {
        result = KeAcquireSpinLockRaiseToDpc(v5);
        v34 = *(_BYTE *)(a1 + 948);
        v35 = result;
        v36 = *(_BYTE *)(a1 + 949);
        v37 = v34;
        v38 = v34 == v36;
        *a3 = result;
        while ( 1 )
        {
          if ( v38 )
          {
            *(_BYTE *)(a1 + 1048) = 1;
            return result;
          }
          result = v37;
          if ( *(_DWORD *)(a1 + 4LL * v37 + 884) == 1002 )
          {
            break;
          }
          v37 = (v37 + 1) & 0xF;
          v38 = v37 == v36;
        }
        if ( v37 != v36 )
        {
          while ( v37 != v34 )
          {
            v39 = v37;
            v37 = (v37 - 1) & 0xF;
            *(_DWORD *)(a1 + 4 * v39 + 884) = *(_DWORD *)(a1 + 4LL * (((_BYTE)v39 - 1) & 0xF) + 884);
            v34 = *(_BYTE *)(a1 + 948);
          }
          *(_DWORD *)(a1 + 4LL * v34 + 884) = 1000;
          *(_BYTE *)(a1 + 948) = (*(_BYTE *)(a1 + 948) + 1) & 0xF;
        }
        KeReleaseSpinLock(v5, v35);
      }
    }
    if ( !v7 && v4 > 0x64 )
    {
      break;
    }
    a2 = HUBSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(a1);
    if ( a2 == 1003 )
    {
      goto LABEL_89;
    }
LABEL_85:
    *a3 = KeAcquireSpinLockRaiseToDpc(v5);
  }
  (*(void (__fastcall **)(_QWORD, __int64 (__fastcall *)(), __int64, _QWORD))(*(_QWORD *)(a1 + 1000) + 512LL))(
    *(_QWORD *)(a1 + 992),
    HUBSM_EvtSmWorkItem,
    a1,
    (unsigned int)(-(*(_BYTE *)(a1 + 1008) != 0) - 892338175));
LABEL_89:
  result = KeAcquireSpinLockRaiseToDpc(v5);
  *a3 = result;
  return result;
}
