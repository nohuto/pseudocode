/*
 * XREFs of Isoch_MappingLoop
 * Callers:
 *     Isoch_MapTransfers
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_AddEvent
 *     Isoch_MapStage
 *     Isoch_PrepareStage
 *     Isoch_RetrieveNextStage
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Isoch_MappingLoop(_QWORD *a1)
{
  volatile signed __int32 *v1; // rbx
  int i; // ebp
  volatile signed __int32 *v4; // rsi
  int v5; // eax
  int v6; // eax
  signed __int32 v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+38h] [rbp-30h]

  v1 = (volatile signed __int32 *)a1 + 27;
  for ( i = 0; ; ++i )
  {
    v4 = v1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = a1[7];
      LODWORD(v15) = i;
      LODWORD(v14) = *(_DWORD *)(v11 + 160);
      LODWORD(v13) = *(unsigned __int8 *)(a1[6] + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v11 + 88),
        5u,
        0xEu,
        0x43u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        v13,
        v14,
        v15);
      v4 = (volatile signed __int32 *)a1 + 27;
    }
    a1[44] = 0LL;
    if ( !Isoch_RetrieveNextStage((__int64)a1) )
    {
      if ( _InterlockedCompareExchange(v1, 2, 3) != 3 && _InterlockedCompareExchange(v1, 0, 1) == 1 )
      {
        v8 = a1[7];
        if ( !*(_BYTE *)(v8 + 41) )
        {
          goto LABEL_21;
        }
        v9 = *(_QWORD *)(v8 + 152);
        if ( _InterlockedIncrement((volatile signed __int32 *)(v9 + 20)) == *(_DWORD *)(v9 + 8) )
        {
          goto LABEL_21;
        }
      }
      return;
    }
    v5 = Isoch_PrepareStage((__int64)a1);
    switch ( v5 )
    {
      case 1:
        v1 = (volatile signed __int32 *)a1 + 27;
        continue;
      case 3:
        return;
      case 4:
        if ( _InterlockedCompareExchange(v4, 2, 3) == 3 )
        {
          return;
        }
LABEL_26:
        if ( _InterlockedCompareExchange(v4, 0, 1) == 1 )
        {
          v8 = a1[7];
          if ( !*(_BYTE *)(v8 + 41)
            || (v10 = *(_QWORD *)(v8 + 152),
                _InterlockedIncrement((volatile signed __int32 *)(v10 + 20)) == *(_DWORD *)(v10 + 8)) )
          {
LABEL_21:
            ESM_AddEvent((KSPIN_LOCK *)(v8 + 320), 20);
            return;
          }
        }
        return;
      case 2:
        if ( _InterlockedCompareExchange(v4, 4, 3) == 3 )
        {
LABEL_23:
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
            WdfDriverGlobals,
            a1[41],
            -100000000LL);
          return;
        }
        goto LABEL_26;
    }
    v6 = Isoch_MapStage((__int64)a1);
    if ( v6 == 2 )
    {
      return;
    }
    v1 = (volatile signed __int32 *)a1 + 27;
    if ( v6 == 4 )
    {
      break;
    }
    v7 = _InterlockedCompareExchange(v1, 3, 3);
    if ( v7 != 3 && _InterlockedCompareExchange(v1, 0, 1) == 1 )
    {
      goto LABEL_33;
    }
    if ( v7 != 3 )
    {
      return;
    }
  }
  if ( _InterlockedCompareExchange(v1, 4, 3) == 3 )
  {
    goto LABEL_23;
  }
  if ( _InterlockedCompareExchange(v1, 0, 1) == 1 )
  {
LABEL_33:
    v8 = a1[7];
    if ( !*(_BYTE *)(v8 + 41) )
    {
      goto LABEL_21;
    }
    v12 = *(_QWORD *)(v8 + 152);
    if ( _InterlockedIncrement((volatile signed __int32 *)(v12 + 20)) == *(_DWORD *)(v12 + 8) )
    {
      goto LABEL_21;
    }
  }
}
