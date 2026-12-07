/*
 * XREFs of InitAcpiCpc
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiEval_CPC
 *     CpcRegisterIsSupportedEx
 *     Display_CPC
 *     ExecutePccCommand
 *     GetSubspaceFromGenAddrEx
 *     MapAdddressSpaceForGenAddr
 *     ReadGenAddrMaybeHiddenEx
 *     RegisterSubspace
 *     StartPccCommand
 *     ValidateAcpiCPC
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_S
 *     WriteGenAddrMaybeHiddenEx
 */

__int64 __fastcall InitAcpiCpc(__int64 a1)
{
  int v2; // eax
  int started; // ebx
  USHORT v4; // r9
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  unsigned int *v10; // r12
  unsigned int v11; // r15d
  char v12; // r13
  __int64 i; // rbp
  __int64 v14; // r14
  int v15; // r13d
  __int64 SubspaceFromGenAddr; // rax
  __int64 v17; // rcx
  USHORT v18; // r9
  __int64 v19; // rcx
  __int64 v20; // xmm1_8
  _BYTE *v21; // rcx
  int v22; // ebp
  _BYTE *v23; // rcx
  unsigned __int64 v24; // rax
  int v26; // [rsp+28h] [rbp-30h]
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = AcpiEval_CPC(a1, (_QWORD *)(a1 + 592));
  started = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0xAu,
          (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids);
      }
      goto LABEL_58;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_58;
    }
    v4 = 11;
LABEL_7:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      v4,
      (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
      started);
    goto LABEL_58;
  }
  v5 = *(_QWORD *)(a1 + 592);
  started = ValidateAcpiCPC((int *)v5);
  if ( started < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40000u);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_58;
    }
    v4 = 12;
    goto LABEL_7;
  }
  Display_CPC((_DWORD *)v5, v6, v7, v8);
  v9 = *(_DWORD *)(v5 + 4);
  if ( v9 == 1 )
  {
    v10 = (unsigned int *)&CpcRegisterTable;
    v11 = 15;
  }
  else if ( v9 == 2 )
  {
    v10 = (unsigned int *)&Cpc2RegisterTable;
    v11 = 19;
  }
  else
  {
    v10 = (unsigned int *)&Cpc3RegisterTable;
    v11 = 21;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1C00124D8,
    0LL);
  v12 = 0;
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    v14 = v5 + v10[6 * i];
    if ( *(_BYTE *)v14 == 10 )
    {
      v15 = *(unsigned __int8 *)(v14 + 3);
      v27 = 0LL;
      started = RegisterSubspace(a1, v15, &v27);
      if ( started < 0 )
      {
        goto LABEL_33;
      }
      if ( *(_DWORD *)(v27 + 48) != v15 )
      {
        started = -1073741637;
LABEL_33:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_57;
        }
        v18 = 13;
        v26 = started;
LABEL_35:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          v18,
          (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
          v26);
        goto LABEL_57;
      }
      if ( *(_QWORD *)(v14 + 4) > (__int64)*(unsigned int *)(v27 + 96) )
      {
        started = -1073741811;
        goto LABEL_33;
      }
      *(_QWORD *)(v14 + 16) = v27;
      started = 0;
      v12 = 1;
      SubspaceFromGenAddr = GetSubspaceFromGenAddrEx(v14);
      v17 = *(_QWORD *)(a1 + 256);
      if ( v17 )
      {
        if ( v17 != SubspaceFromGenAddr )
        {
          started = -1073741270;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_S(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0xEu,
              (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
              *(const wchar_t **)(a1 + 64));
          }
          goto LABEL_57;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 256) = SubspaceFromGenAddr;
      }
    }
    else if ( !*(_BYTE *)v14 )
    {
      if ( *(_QWORD *)(v14 + 4) )
      {
        started = MapAdddressSpaceForGenAddr(v5 + v10[6 * i]);
        if ( started < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 15;
LABEL_38:
            v26 = started;
            goto LABEL_35;
          }
          goto LABEL_57;
        }
      }
    }
  }
  if ( !CpcRegisterIsSupportedEx(v5 + 440) || *(_BYTE *)v19 == 126 && !*(_QWORD *)(v5 + 444) )
  {
    v20 = *(_QWORD *)(v5 + 48);
    *(_OWORD *)v19 = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(v19 + 16) = v20;
  }
  if ( !v12 || (started = StartPccCommand(*(_QWORD *)(a1 + 256)), started >= 0) )
  {
    if ( CpcRegisterIsSupportedEx(v5 + 344) )
    {
      WriteGenAddrMaybeHiddenEx(a1, v21, 1uLL);
    }
    if ( v12 )
    {
      v22 = ExecutePccCommand(*(_QWORD *)(a1 + 256), 0LL);
      if ( v22 == -1073741435 )
      {
        started = 0;
      }
      else
      {
        started = v22;
        if ( v22 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 17;
            v26 = v22;
            goto LABEL_35;
          }
          goto LABEL_57;
        }
      }
    }
    *(_QWORD *)(a1 + 384) = ReadGenAddrMaybeHiddenEx(a1, (_BYTE *)(v5 + 8));
    *(_QWORD *)(a1 + 392) = ReadGenAddrMaybeHiddenEx(a1, (_BYTE *)(v5 + 32));
    *(_QWORD *)(a1 + 400) = ReadGenAddrMaybeHiddenEx(a1, (_BYTE *)(v5 + 56));
    if ( CpcRegisterIsSupportedEx(v5 + 488) )
    {
      *(_QWORD *)(a1 + 416) = ReadGenAddrMaybeHiddenEx(a1, v23);
    }
    v24 = *(_QWORD *)(a1 + 392);
    if ( *(_QWORD *)(a1 + 400) > v24 )
    {
      *(_QWORD *)(a1 + 400) = v24;
    }
    *(_QWORD *)(a1 + 408) = ReadGenAddrMaybeHiddenEx(a1, (_BYTE *)(v5 + 80));
    goto LABEL_57;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = 16;
    goto LABEL_38;
  }
LABEL_57:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1C00124D8);
LABEL_58:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)started;
}
