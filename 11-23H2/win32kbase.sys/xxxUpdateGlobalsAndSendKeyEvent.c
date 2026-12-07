/*
 * XREFs of xxxUpdateGlobalsAndSendKeyEvent
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     xxxKeyEventEx
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?LowLevelHexNumpad@@YAXGEHG@Z
 *     _tlgKeywordOn
 *     ApiSetEditionDoHotKeys
 *     ApiSetEditionHandleAltTab
 *     ApiSetEditionHandleAltTabCancel
 *     ApiSetEditionHandleAndPostKeyEvent
 *     ApiSetEditionHandleRawInput
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ApiSetEditionIsSAS
 *     GetActiveHKL
 *     GetKeyboardDelegationTargetQ
 *     HasHidTable
 *     IsKeyboardDelegationEnabledForThread
 *     PtiKbdFromQ
 *     UpdateAsyncKeyState
 *     UpdateKeyLights
 *     xxxWindowEvent
 */

void __fastcall xxxUpdateGlobalsAndSendKeyEvent(
        __int16 a1,
        unsigned __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12)
{
  struct tagTHREADINFO *v12; // r13
  __int16 v15; // bp
  int v16; // r14d
  int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  unsigned int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v28; // rax
  unsigned int v29; // r12d
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int16 v35; // di
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-C8h]
  int v38; // [rsp+84h] [rbp-64h]
  int v39; // [rsp+88h] [rbp-60h] BYREF
  __int64 v40; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v41[10]; // [rsp+98h] [rbp-50h] BYREF
  __int16 v42; // [rsp+F0h] [rbp+8h]
  unsigned int v46; // [rsp+140h] [rbp+58h]

  v12 = gptiCurrent;
  v15 = a1 & 0x100;
  v16 = a1 & 0x8000;
  v42 = a1 & 0x100;
  v17 = (unsigned __int16)((v16 != 0) + 256);
  v38 = v17;
  v39 = 0;
  if ( a11 )
  {
    v18 = *a11;
  }
  else
  {
    v18 = 0LL;
  }
  v41[0] = v18;
  v46 = 0;
  v40 = -1LL;
  if ( a8 )
  {
    if ( a10 )
    {
      v19 = *(_QWORD *)a10;
      v46 = *(_DWORD *)(a10 + 8);
    }
    else
    {
      v20 = *((_QWORD *)gptiCurrent + 54);
      v19 = *(_QWORD *)(v20 + 896);
      v46 = *(_DWORD *)(v20 + 12) >> 31;
      v17 = (unsigned __int16)((a1 < 0) + 256);
    }
  }
  else
  {
    v19 = v40;
  }
  v21 = CKeyboardProcessor::HandleLeftRightVKs(a1);
  if ( (*(_BYTE *)(SGDGetUserSessionState(v22) + 14060) & 0x10) != 0 )
  {
    v25 = SGDGetUserSessionState(v24);
    v23 = 4LL;
    if ( (*(_BYTE *)(v25 + 14060) & 4) == 0 )
    {
      v38 = v17 + 4;
    }
  }
  if ( gptiBlockInput && (struct tagTHREADINFO *)gptiBlockInput != v12 )
  {
    LODWORD(v40) = 0;
    if ( !(unsigned int)ApiSetEditionIsSAS(a1, (__int64)&v40) )
    {
      v30 = 2LL;
LABEL_41:
      InputTraceLogging::Keyboard::DropInput(v30);
      return;
    }
    gptiBlockInput = 0LL;
  }
  v26 = gpqForeground;
  if ( gpqForeground )
  {
    if ( IsKeyboardDelegationEnabledForThread(*(PETHREAD **)(gpqForeground + 104), (const struct tagTHREADINFO *)v23) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
      if ( KeyboardDelegationTargetQ )
      {
        v26 = KeyboardDelegationTargetQ;
      }
    }
  }
  if ( (_BYTE)v21 != (_BYTE)a1 )
  {
    if ( (!v16
       || ((unsigned __int8)(1 << (2 * ((a1 ^ 1) & 3))) & *(_BYTE *)(((unsigned __int64)((unsigned __int8)a1 ^ 1u) >> 2)
                                                                   + SGDGetUserSessionState(v24)
                                                                   + 13992)) == 0)
      && (!gptiBlockInput || (struct tagTHREADINFO *)gptiBlockInput == v12) )
    {
      UpdateAsyncKeyState(v26, v21, v16 != 0);
    }
    v15 = v42;
  }
  UpdateAsyncKeyState(v26, a1, v16 != 0);
  if ( gfEnableHexNumpad )
  {
    if ( v26 )
    {
      v28 = PtiKbdFromQ(v26);
      if ( !(unsigned int)HasHidTable(v28)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ(v26) + 432) + 856LL) + 100LL) & 0x20) == 0 )
      {
        LowLevelHexNumpad(a2, v21, v16, v15);
      }
    }
  }
  if ( !v16
    && ((_BYTE)v21 == 20 || (unsigned __int8)(v21 + 112) <= 1u || (_BYTE)v21 == 21 && (GetActiveHKL() & 0x3FF) == 0x11) )
  {
    UpdateKeyLights(a8);
    LODWORD(v37) = 0;
    xxxWindowEvent(2147483654LL, 0LL, v21, 0LL, v37);
  }
  if ( gptiForeground )
  {
    v29 = *((_DWORD *)gptiForeground + 223);
  }
  else
  {
    v29 = 0;
  }
  if ( (unsigned int)ApiSetEditionHandleAltTabCancel(v19, v46, (__int64)v12, v16, v21, a8, v29) )
  {
    v30 = 4LL;
    goto LABEL_41;
  }
  if ( (unsigned int)ApiSetEditionDoHotKeys(v21, a1, v16, v29, (__int64)v41, (__int64)&v39) )
  {
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1C027F830,
        byte_1C0255523);
    }
    return;
  }
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, (__int64)v12, v19, v46) )
  {
    v30 = 0LL;
    goto LABEL_41;
  }
  if ( (*(&InputDelegation::CInputDelegationInfo::gInstance + 8) & 1) == 0 )
  {
    if ( (a1 & 0x1000) == 0 || (v32 = 0LL, !a8) )
    {
      v32 = a6;
    }
    if ( (unsigned int)ApiSetEditionHandleRawInput(a3, a9, v21, a1, v38, v32, a2, a1, v16, a5) )
    {
      v30 = 5LL;
      goto LABEL_41;
    }
  }
  if ( v39 )
  {
    v30 = 6LL;
    goto LABEL_41;
  }
  if ( (*(_BYTE *)(SGDGetUserSessionState(v31) + 13996) & 0x10) == 0
    || (v34 = SGDGetUserSessionState(v33), v33 = 4LL, (*(_BYTE *)(v34 + 13996) & 4) != 0)
    || (_BYTE)v21 == 23 )
  {
    if ( (_BYTE)v21 == 18 )
    {
      if ( v16 )
      {
        v35 = (v16 != 0) + 260;
        if ( !*(_DWORD *)(SGDGetUserSessionState(v33) + 13816) )
        {
          v35 = (v16 != 0) + 256;
        }
        ApiSetEditionHandleAltTab(v21, a2, v42, a3, a4, (__int64)v41, a5, v35);
        goto LABEL_73;
      }
      gppiLockSFW = 0LL;
    }
    v35 = (v16 != 0) + 256;
  }
  else
  {
    v42 |= 0x2000u;
    v35 = (v16 != 0) + 260;
    v36 = SGDGetUserSessionState(4LL);
    if ( (_BYTE)v21 == 18 )
    {
      *(_DWORD *)(v36 + 13816) = 1;
      if ( !v16 )
      {
        gppiLockSFW = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v36 + 13816) = 0;
    }
  }
LABEL_73:
  if ( a8 && HIDWORD(v41[0]) == 4 && a6 )
  {
    a4 = *(unsigned __int16 *)(a6 + 6);
  }
  ApiSetEditionHandleAndPostKeyEvent(a8, v19, v46, v16, v21, v29, a2, a1, v42, a7, (__int64)v41, a3, a5, a4, v35, a12);
}
