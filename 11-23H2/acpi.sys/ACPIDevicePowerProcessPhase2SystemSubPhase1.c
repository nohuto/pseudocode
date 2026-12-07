/*
 * XREFs of ACPIDevicePowerProcessPhase2SystemSubPhase1
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetParent
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ACPIDevicePowerProcessPhase2SystemSubPhase1(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // r14d
  __int64 *v3; // rbp
  int v4; // r15d
  int v5; // r13d
  char v6; // r12
  char *v7; // rsi
  signed __int32 v8; // r14d
  char *v9; // rdx
  char *v10; // rcx
  bool v11; // r9
  char v12; // bl
  char *v13; // r8
  __int64 v14; // r10
  bool v15; // al
  __int64 v16; // rax
  __int64 v17; // rsi
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rax
  __int64 result; // rax
  __int64 v21; // [rsp+30h] [rbp-88h]
  __int128 v22; // [rsp+48h] [rbp-70h] BYREF
  __int128 v23; // [rsp+58h] [rbp-60h]
  __int64 v24; // [rsp+68h] [rbp-50h]
  int v26; // [rsp+D0h] [rbp+18h]

  v1 = a1;
  v2 = 0;
  v24 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  *(_DWORD *)(a1 + 212) = 4;
  v23 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x3Eu,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      a1,
      4);
  }
  v4 = *(_DWORD *)(v1 + 104);
  v5 = *(_DWORD *)(v1 + 112);
  v26 = v5;
  if ( v4 != 6 || (v6 = 1, v5 != 5) )
  {
    v6 = 0;
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v7 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = v7;
      v10 = v7;
      v7 = *(char **)v7;
      v11 = 0;
      v12 = 0;
      v13 = (char *)*((_QWORD *)v9 + 6);
      if ( v13 != v9 + 48 )
      {
        do
        {
          v14 = *((_QWORD *)v13 - 1);
          v13 = *(char **)v13;
          if ( !v11 )
          {
            v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 736), 0, 0);
            v11 = v8 != 0;
          }
          if ( v4 == 1 && _bittest64((const signed __int64 *)(v14 + 1008), 0x33u) )
          {
            *(_BYTE *)(v14 + 665) = 1;
            v12 = 1;
          }
        }
        while ( (!v11 || !v12) && v13 != v9 + 48 );
        v5 = v26;
      }
      if ( v11 )
      {
        _InterlockedOr64((volatile signed __int64 *)v9 + 2, 0x20000uLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v9 + 2, 0xFFFFFFFFFFFDFFFFuLL);
      }
      v15 = v4 == 5 || v5 == 3;
      if ( v8 && v15 || v6 == 1 )
      {
        if ( (v9[16] & 0x40) != 0 )
        {
          goto LABEL_29;
        }
      }
      else
      {
        v16 = *((_QWORD *)v9 + 2);
        if ( *((_DWORD *)v10 + 11) < v4 )
        {
          if ( (v16 & 0x200) == 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)v9 + 2, 0x40uLL);
          }
          goto LABEL_35;
        }
        if ( (v16 & 0x40) != 0 )
        {
LABEL_29:
          _InterlockedAnd64((volatile signed __int64 *)v9 + 2, 0xFFFFFFFFFFFFFFBFuLL);
LABEL_35:
          if ( _InterlockedCompareExchange((volatile signed __int32 *)v10 + 16, 3, 0) == 1 )
          {
            *((_DWORD *)v10 + 17) = 3;
          }
          goto LABEL_37;
        }
        if ( (v16 & 0x2000) != 0 )
        {
          goto LABEL_35;
        }
      }
LABEL_37:
      if ( v7 == AcpiPowerNodeList )
      {
        v1 = a1;
        v2 = 0;
        break;
      }
    }
  }
  v17 = (unsigned int)AcpiMostRecentSleepState;
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  if ( v4 != 1 )
  {
    goto LABEL_47;
  }
  v18 = (volatile signed __int32 *)AMLIGetParent(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 760LL));
  v3 = AMLIGetNamedChild(v18, 1262573407);
  AMLIDereferenceHandleEx(v18);
  if ( !v3 )
  {
    goto LABEL_47;
  }
  WORD1(v22) = 1;
  v19 = (unsigned int)v17 < 7 ? (unsigned int)AcpiSystemStateTranslation[v17] : 0xFFFFFFFFLL;
  *(_QWORD *)&v23 = v19;
  v2 = AMLIAsyncEvalObject(v3, 0LL, 1u, &v22, ACPIDeviceCompleteGenericPhase, v1);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v3);
  v3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v21) = v2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x3Fu,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      v1,
      v21);
  }
  result = 259LL;
  if ( v2 != 259 )
  {
LABEL_47:
    ACPIDeviceCompleteGenericPhase((__int64)v3, v2, 0LL, v1);
    return 0LL;
  }
  return result;
}
