/*
 * XREFs of ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140083CAC
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002281C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140035F20 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400409D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400451E0 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x14008323C (--$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z.c)
 *     ?IsAdmin@@YA_NPEAX@Z @ 0x1400A1F7C (-IsAdmin@@YA_NPEAX@Z.c)
 */

__int64 __fastcall AttemptAADConnect(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, char a3, struct _LUID a4, void *a5)
{
  unsigned int v8; // esi
  bool v9; // zf
  __int64 v10; // rax
  bool v11; // r14
  bool v12; // r12
  void *v13; // r13
  void *v14; // r15
  int v15; // ebx
  NTSTATUS v16; // ecx
  ULONG v17; // ebx
  NTSTATUS v18; // r12d
  CUser *v19; // rcx
  __int64 v20; // rdx
  NTSTATUS v21; // eax
  ULONG v22; // eax
  unsigned __int16 *v23; // r12
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // edi
  _QWORD *v29; // rax
  void *v30; // r12
  CUser *v31; // rcx
  __int64 v32; // rdx
  HANDLE v33; // r8
  void *v34; // xmm1_8
  int v35; // edi
  bool v37; // [rsp+40h] [rbp-C0h] BYREF
  bool v38; // [rsp+41h] [rbp-BFh]
  char v39[8]; // [rsp+48h] [rbp-B8h] BYREF
  bool v40; // [rsp+50h] [rbp-B0h] BYREF
  char v41[7]; // [rsp+51h] [rbp-AFh] BYREF
  PSID pSourceSid; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ReturnBufferLength; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v45; // [rsp+68h] [rbp-98h]
  int v46; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG AuthenticationPackage; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v48; // [rsp+74h] [rbp-8Ch]
  void *v49; // [rsp+78h] [rbp-88h]
  PVOID Buffer; // [rsp+80h] [rbp-80h] BYREF
  HANDLE LsaHandle; // [rsp+88h] [rbp-78h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v52; // [rsp+90h] [rbp-70h]
  __int128 v53; // [rsp+98h] [rbp-68h]
  void *v54; // [rsp+A8h] [rbp-58h]
  _STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v57; // [rsp+D0h] [rbp-30h]
  __int128 v58; // [rsp+E0h] [rbp-20h]
  __int128 v59; // [rsp+F0h] [rbp-10h]
  int ProtocolSubmitBuffer; // [rsp+100h] [rbp+0h] BYREF
  __int128 v61; // [rsp+104h] [rbp+4h]
  char pDestinationSid[76]; // [rsp+114h] [rbp+14h] BYREF

  v52 = a1;
  v37 = a3;
  v39[0] = a3;
  pSourceSid = a5;
  v8 = 0;
  v9 = (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() == 0;
  v10 = *((_QWORD *)a1 + 4);
  v11 = !v9;
  v41[0] = !v9;
  v12 = (unsigned int)(*(_DWORD *)(v10 + 520) - 1) <= 1;
  v40 = v12;
  v38 = IsAdmin(a2);
  memset_0(&ProtocolSubmitBuffer, 0, 0x58uLL);
  LsaHandle = 0LL;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  DestinationString = 0LL;
  AuthenticationPackage = 0;
  memset_0(&v56, 0, 0x40uLL);
  *(_QWORD *)&v53 = 0LL;
  v13 = 0LL;
  HIDWORD(v53) = 0;
  v14 = 0LL;
  v45 = 0;
  v48 = 0;
  v49 = 0LL;
  v46 = 0;
  v15 = LsaLookupUserAccountType(a5, &v46);
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 73LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v16 = v15;
    goto LABEL_7;
  }
  if ( v11 && v12 && !v38 && !v37 && IsCamCleanupDisardedCandidateAccountsPresent() && v46 == 5 )
  {
    ProtocolSubmitBuffer = 15;
    v61 = xmmword_1400C8710;
    CopySid(0x44u, pDestinationSid, pSourceSid);
    LODWORD(pSourceSid) = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
    v17 = (unsigned int)pSourceSid;
    if ( (_DWORD)pSourceSid )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        goto LABEL_8;
      }
      goto LABEL_67;
    }
    RtlInitString(&DestinationString, "CloudAP");
    v18 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v18 < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v20 = 75LL;
LABEL_25:
      WPP_SF_d(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
LABEL_26:
      v16 = v18;
LABEL_7:
      v17 = RtlNtStatusToDosError(v16);
      LODWORD(pSourceSid) = v17;
LABEL_8:
      v14 = 0LL;
      goto LABEL_75;
    }
    v21 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            &ProtocolSubmitBuffer,
            0x58u,
            &Buffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    v18 = v21;
    if ( v21 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v21, ProtocolStatus);
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v20 = 76LL;
      goto LABEL_25;
    }
    if ( !Buffer )
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v21, ProtocolStatus);
    v22 = ReturnBufferLength;
    if ( ReturnBufferLength < 8 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ReturnBufferLength, 8);
      v22 = ReturnBufferLength;
    }
    if ( Buffer && v22 >= 8 )
    {
      if ( ProtocolStatus < 0 )
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ProtocolStatus, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v23 = (unsigned __int16 *)Buffer;
      v45 = *((unsigned __int16 *)Buffer + 21) + 64;
      LsaHandle = (HANDLE)v45;
      v24 = WLAlloc(v45);
      v13 = v24;
      if ( !v24 )
      {
        v17 = 14;
        LODWORD(pSourceSid) = 14;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
          goto LABEL_8;
        }
        goto LABEL_67;
      }
      DWORD2(v57) = *((_DWORD *)v23 + 10);
      v25 = v57;
      LODWORD(v56) = 84;
      *v24 = v56;
      *(_QWORD *)&v58 = 64LL;
      v26 = v58;
      v24[1] = v25;
      *((struct _LUID *)&v59 + 1) = a4;
      v27 = v59;
      v24[2] = v26;
      v24[3] = v27;
      memcpy_0(v24 + 4, *((const void **)v23 + 6), v23[21]);
      v54 = v13;
      DWORD2(v53) = v45;
      v28 = v45 + 24;
      v48 = v45 + 24;
      v29 = WLAlloc(v45 + 24);
      v49 = v29;
      v30 = v29;
      if ( !v29 )
      {
        v17 = 14;
        LODWORD(pSourceSid) = 14;
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v32 = 80LL;
LABEL_66:
          WPP_SF_(*((_QWORD *)v31 + 2), v32, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
          v14 = v30;
          goto LABEL_75;
        }
        goto LABEL_67;
      }
      v33 = LsaHandle;
      v34 = v54;
      *(_OWORD *)v29 = v53;
      v29[2] = v34;
      memcpy_0(v29 + 3, v13, (size_t)v33);
      v35 = CamConnectCandidateUser(*(_QWORD *)(*((_QWORD *)v52 + 4) + 136LL), v30, v28);
      if ( v35 >= 0 )
      {
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v32 = 82LL;
          goto LABEL_66;
        }
LABEL_67:
        v14 = v49;
        goto LABEL_75;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v17 = (unsigned __int16)v35;
      if ( (v35 & 0x1FFF0000) != 0x70000 )
        v17 = v35;
      v14 = v30;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v17 = 13;
      v14 = 0LL;
    }
  }
  else
  {
    v17 = 50;
  }
  LODWORD(pSourceSid) = v17;
LABEL_75:
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v14 )
  {
    memset(v14, 0, v48);
    UHHeapFree((void **)v14);
  }
  if ( v13 )
  {
    memset(v13, 0, v45);
    UHHeapFree((void **)v13);
  }
  v37 = !v38;
  WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
    v41,
    (char *)&v40,
    (char *)&v37,
    v39,
    (int *)&pSourceSid);
  LOBYTE(v8) = v17 == 0;
  return v8;
}
