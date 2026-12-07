/*
 * XREFs of InitAcpiCpc
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiEval_CPC
 *     CpcRegisterIsSupportedEx
 *     Display_CPC
 *     GetSubspaceFromGenAddrEx
 *     MapAdddressSpaceForGenAddr
 *     ReadGenAddrMaybeHiddenEx
 *     RegisterSubspaceForGenAddr
 *     StartPccCommand
 *     ValidateAcpiCPC
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_S
 *     WriteGenAddrMaybeHiddenEx
 */

__int64 __fastcall InitAcpiCpc(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // r8
  __int64 v7; // r9
  int v8; // eax
  unsigned int *v9; // rbp
  unsigned int v10; // r15d
  char v11; // r13
  unsigned int i; // r12d
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // xmm1_8
  char *v16; // rcx
  unsigned __int8 *v17; // rcx
  unsigned __int64 v18; // rax
  USHORT v20; // r9
  __int64 SubspaceFromGenAddr; // rax
  __int64 v22; // rcx
  int started; // eax
  USHORT v24; // r9
  __int64 v25; // rbx
  int v26; // eax
  int v27; // [rsp+28h] [rbp-30h]

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = AcpiEval_CPC(a1, (_QWORD *)(a1 + 592));
  v3 = v2;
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
      goto LABEL_24;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v20 = 11;
LABEL_32:
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      v20,
      (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
      v2);
    goto LABEL_24;
  }
  v4 = *(_QWORD *)(a1 + 592);
  v2 = ValidateAcpiCPC((int *)v4);
  v3 = v2;
  if ( v2 < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40000u);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v20 = 12;
    goto LABEL_32;
  }
  Display_CPC((_DWORD *)v4, v5, v6, v7);
  v8 = *(_DWORD *)(v4 + 4);
  if ( v8 == 1 )
  {
    v9 = (unsigned int *)&CpcRegisterTable;
    v10 = 15;
  }
  else if ( v8 == 2 )
  {
    v9 = (unsigned int *)&Cpc2RegisterTable;
    v10 = 19;
  }
  else
  {
    v9 = (unsigned int *)&Cpc3RegisterTable;
    v10 = 21;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1C001F018,
    0LL);
  v11 = 0;
  for ( i = 0; i < v10; ++i )
  {
    v13 = v4 + *v9;
    if ( *(_BYTE *)v13 == 10 )
    {
      started = RegisterSubspaceForGenAddr(a1, v4 + *v9);
      v3 = started;
      v11 = 1;
      if ( started < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_23;
        }
        v24 = 13;
LABEL_48:
        v27 = started;
        goto LABEL_49;
      }
      SubspaceFromGenAddr = GetSubspaceFromGenAddrEx(v13);
      v22 = *(_QWORD *)(a1 + 256);
      if ( v22 )
      {
        if ( v22 != SubspaceFromGenAddr )
        {
          v3 = -1073741270;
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
          goto LABEL_23;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 256) = SubspaceFromGenAddr;
      }
    }
    else if ( !*(_BYTE *)v13 )
    {
      if ( *(_QWORD *)(v13 + 4) )
      {
        started = MapAdddressSpaceForGenAddr(v4 + *v9);
        v3 = started;
        if ( started < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_23;
          }
          v24 = 15;
          goto LABEL_48;
        }
      }
    }
    v9 += 6;
  }
  if ( !CpcRegisterIsSupportedEx(v4 + 440) || *(_BYTE *)v14 == 126 && !*(_QWORD *)(v4 + 444) )
  {
    v15 = *(_QWORD *)(v4 + 48);
    *(_OWORD *)v14 = *(_OWORD *)(v4 + 32);
    *(_QWORD *)(v14 + 16) = v15;
  }
  if ( !v11 || (started = StartPccCommand(*(_QWORD *)(a1 + 256)), v3 = started, started >= 0) )
  {
    if ( CpcRegisterIsSupportedEx(v4 + 344) )
    {
      WriteGenAddrMaybeHiddenEx(a1, v16, 1uLL);
    }
    if ( v11 )
    {
      v25 = *(_QWORD *)(a1 + 256);
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v25 + 120))(*(_QWORD *)(v25 + 72), 0LL);
      *(_DWORD *)(v25 + 144) &= ~1u;
      if ( v26 == -1073741435 )
      {
        v3 = 0;
      }
      else
      {
        v3 = v26;
        if ( v26 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_23;
          }
          v24 = 17;
          v27 = v26;
LABEL_49:
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            v24,
            (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
            v27);
          goto LABEL_23;
        }
      }
    }
    *(_QWORD *)(a1 + 384) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v4 + 8));
    *(_QWORD *)(a1 + 392) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v4 + 32));
    *(_QWORD *)(a1 + 400) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v4 + 56));
    if ( CpcRegisterIsSupportedEx(v4 + 488) )
    {
      *(_QWORD *)(a1 + 416) = ReadGenAddrMaybeHiddenEx(a1, v17);
    }
    v18 = *(_QWORD *)(a1 + 392);
    if ( *(_QWORD *)(a1 + 400) > v18 )
    {
      *(_QWORD *)(a1 + 400) = v18;
    }
    *(_QWORD *)(a1 + 408) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v4 + 80));
    goto LABEL_23;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = 16;
    goto LABEL_48;
  }
LABEL_23:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1C001F018);
LABEL_24:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return v3;
}
