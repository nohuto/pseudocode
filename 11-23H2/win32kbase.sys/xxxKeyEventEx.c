/*
 * XREFs of xxxKeyEventEx
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsRomanToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsSbcsDbcsToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?xxxAdjustPushState@@YAXPEAUtagTHREADINFO@@EEPEAUtagKL@@1@Z
 *     ?xxxAltGr@@YAXPEAUtagKE@@@Z
 *     ?xxxICO_00@@YAHPEAUtagKE@@@Z
 *     ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 *     ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 *     ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 *     xxxKeyEvent
 *     xxxProcessKeyEvent
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4444AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@444@Z
 *     ?DeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?OnKeyEvent@CAsyncKeyEventMonitor@@QEAAXXZ
 *     ?OriginIdToString@InputTraceLogging@@CAPEBDW4tagINPUT_MESSAGE_ORIGIN_ID@@@Z
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ApiSetEditionKeyEventLLHook
 *     GetActiveHKL
 *     GetKeyEventInputSource
 *     HMAssignmentLock
 *     xxxUpdateGlobalsAndSendKeyEvent
 */

void __fastcall xxxKeyEventEx(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        __int64 a4,
        void *a5,
        unsigned __int16 *a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        __int64 a9,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a10)
{
  unsigned int v10; // r13d
  __int64 v11; // r14
  unsigned __int16 v12; // di
  struct tagTHREADINFO *v13; // r12
  int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int8 v17; // bl
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int v21; // r13d
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // edi
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rcx
  int v32; // edi
  __int64 v33; // rcx
  int v34; // ebx
  __int64 v35; // rcx
  int v36; // edi
  __int64 v37; // rcx
  int v38; // ebx
  __int64 v39; // rcx
  int v40; // edi
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // rcx
  int v44; // edi
  int v45; // eax
  char v46; // bl
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 KeyboardProcessor; // rax
  __int64 v51; // rcx
  __int64 *v52; // r15
  __int64 v53; // rcx
  __int64 v54; // r13
  void *v55; // [rsp+28h] [rbp-F0h]
  __int64 v56; // [rsp+30h] [rbp-E8h]
  __int64 v57; // [rsp+38h] [rbp-E0h]
  struct _KEYBOARD_VIRTUAL_DEVICE_INFO *v58; // [rsp+40h] [rbp-D8h]
  __int64 v59; // [rsp+48h] [rbp-D0h]
  __int64 v60; // [rsp+58h] [rbp-C0h]
  unsigned __int8 v61; // [rsp+98h] [rbp-80h]
  _WORD v62[5]; // [rsp+9Ah] [rbp-7Eh] BYREF
  int v63; // [rsp+A4h] [rbp-74h]
  __int64 v64; // [rsp+A8h] [rbp-70h] BYREF
  tagINPUT_MESSAGE_ORIGIN_ID v65[2]; // [rsp+B0h] [rbp-68h] BYREF
  int v66; // [rsp+B8h] [rbp-60h]
  __int64 v67; // [rsp+C0h] [rbp-58h] BYREF
  int v68; // [rsp+C8h] [rbp-50h] BYREF
  int v69; // [rsp+CCh] [rbp-4Ch] BYREF
  int v70; // [rsp+D0h] [rbp-48h] BYREF
  int v71; // [rsp+D4h] [rbp-44h] BYREF
  int v72; // [rsp+D8h] [rbp-40h] BYREF
  unsigned int v73; // [rsp+DCh] [rbp-3Ch] BYREF
  BOOL v74; // [rsp+E0h] [rbp-38h] BYREF
  int v75; // [rsp+E4h] [rbp-34h]
  __int64 ActiveHKL; // [rsp+E8h] [rbp-30h] BYREF
  __int64 *v77[2]; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v78[10]; // [rsp+108h] [rbp-10h] BYREF
  __int64 v79; // [rsp+168h] [rbp+50h] BYREF
  unsigned __int16 v80; // [rsp+170h] [rbp+58h]
  unsigned int v81; // [rsp+178h] [rbp+60h]
  __int64 v82; // [rsp+180h] [rbp+68h]

  v82 = a4;
  v81 = a3;
  v80 = a2;
  *(_QWORD *)v65 = 0LL;
  v10 = 0;
  v11 = (__int64)a6;
  v12 = a2;
  v13 = gptiCurrent;
  v14 = (unsigned __int16)a1;
  v77[0] = (__int64 *)gptiCurrent;
  if ( a6 )
  {
    v63 = *a6;
  }
  else
  {
    v63 = 0xFFFF;
  }
  v64 = -1LL;
  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 14152) )
  {
    v16 = SGDGetUserSessionState(v15);
    CAsyncKeyEventMonitor::OnKeyEvent(*(CAsyncKeyEventMonitor **)(v16 + 14152));
  }
  v17 = a7;
  v18 = a9;
  if ( a7 )
  {
    if ( a9 )
    {
      v10 = *(_DWORD *)(a9 + 8);
      v19 = *(_QWORD *)a9;
    }
    else
    {
      v20 = *((_QWORD *)v13 + 54);
      v21 = *(_DWORD *)(v20 + 12);
      v19 = *(_QWORD *)(v20 + 896);
      v10 = v21 >> 31;
    }
    v64 = v19;
  }
  LODWORD(v67) = a7;
  GetKeyEventInputSource(a7, (unsigned __int16)v63, a9, v65);
  _InterlockedOr((volatile signed __int32 *)gpsi, 0x40u);
  LOWORD(v22) = ((v14 & 0x8000) != 0) + 256;
  v75 = (unsigned __int16)v22;
  *(_DWORD *)&v62[3] = (unsigned __int16)v22;
  if ( (*(_BYTE *)(SGDGetUserSessionState(v22) + 14060) & 0x10) != 0
    && (*(_BYTE *)(SGDGetUserSessionState(v23) + 14060) & 4) == 0 )
  {
    *(_DWORD *)&v62[3] += 4;
  }
  v62[1] = v14 & 0x100;
  v61 = CKeyboardProcessor::HandleLeftRightVKs(v14);
  ActiveHKL = GetActiveHKL();
  if ( InputTraceLogging::Enabled(0) )
  {
    v25 = *(_BYTE *)(SGDGetUserSessionState(v24) + 13996) & 1;
    v28 = v25 | 2;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v26) + 14032) & 1) == 0 )
    {
      v28 = v25;
    }
    v30 = v28 | 4;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v27) + 14032) & 4) == 0 )
    {
      v30 = v28;
    }
    v32 = v30 | 8;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v29) + 13996) & 0x10) == 0 )
    {
      v32 = v30;
    }
    v34 = v32 | 0x10;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v31) + 14033) & 1) == 0 )
    {
      v34 = v32;
    }
    v36 = v34 | 0x20;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v33) + 14033) & 4) == 0 )
    {
      v36 = v34;
    }
    v38 = v36 | 0x40;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v35) + 13996) & 4) == 0 )
    {
      v38 = v36;
    }
    v40 = v38 | 0x80;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v37) + 14032) & 0x10) == 0 )
    {
      v40 = v38;
    }
    LOBYTE(v41) = *(_BYTE *)(SGDGetUserSessionState(v39) + 14032);
    v42 = v40 | 0x100;
    if ( (v41 & 0x40) == 0 )
    {
      v42 = v40;
    }
    v44 = v42 | 0x200;
    if ( (*(_BYTE *)(SGDGetUserSessionState(v41) + 14014) & 0x40) == 0 )
    {
      v44 = v42;
    }
    LOBYTE(v24) = *(_BYTE *)(SGDGetUserSessionState(v43) + 14015);
    v45 = v44 | 0x400;
    if ( (v24 & 1) == 0 )
    {
      v45 = v44;
    }
    v66 = v45;
    if ( (v45 & 0x648) != 0
      || ((unsigned __int8)(v14 - 48) > 0x3Fu
       || (v24 = 0xFFFF07FFFFFFFFFFuLL, !_bittest64(&v24, (unsigned int)(v14 - 48))))
      && (unsigned __int8)(v14 + 70) > 6u
      && (unsigned __int8)(v14 + 37) > 7u )
    {
      v46 = v14;
    }
    else
    {
      v46 = -1;
    }
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 0x4000LL) )
    {
      LODWORD(v79) = dword_1C028663C;
      v68 = dword_1C0286634;
      v69 = *(unsigned __int16 *)(SGDGetUserSessionState(v24) + 12598);
      v62[0] = v66;
      v70 = ActiveHKL;
      v71 = a8;
      v72 = v67;
      v73 = v81;
      v78[0] = (__int64)a5;
      LOBYTE(a6) = v46;
      v74 = (v14 & 0x8000) == 0;
      ActiveHKL = (__int64)InputTraceLogging::OriginIdToString(v65[1]);
      v67 = (__int64)InputTraceLogging::DeviceTypeToString(v65[0]);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C0255549,
        v47,
        v48,
        (void **)&v67,
        (void **)&ActiveHKL,
        (__int64)&v74,
        (__int64)v78,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)&a6,
        (__int64)v62,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v79);
    }
    v17 = a7;
    v12 = v80;
  }
  if ( qword_1C028E800 && (int)qword_1C028E800() >= 0 && qword_1C028E808 )
  {
    LOBYTE(v49) = v61;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1C028E808)(v17, v49, v12, v14 & 0x8000);
  }
  if ( a8 )
  {
    goto LABEL_60;
  }
  KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v24);
  if ( !KeyboardProcessor || !*(_DWORD *)(KeyboardProcessor + 24) )
  {
    LODWORD(v60) = v10;
    v54 = v82;
    LODWORD(v59) = v81;
    LODWORD(v58) = v17;
    LODWORD(v57) = v14 & 0x8000;
    LOWORD(v56) = v12;
    LOBYTE(v55) = v14;
    if ( (unsigned int)ApiSetEditionKeyEventLLHook(
                         (__int64)v77[0],
                         v62[1],
                         (unsigned __int16)v75,
                         *(unsigned int *)&v62[3],
                         (__int64)v55,
                         v56,
                         v57,
                         (__int64)v58,
                         v59,
                         v82,
                         v60,
                         (__int64)&v64) == 1 )
    {
      InputTraceLogging::Keyboard::DropInput(3LL);
      return;
    }
    goto LABEL_61;
  }
  if ( !v11 )
  {
LABEL_60:
    v54 = v82;
LABEL_61:
    xxxUpdateGlobalsAndSendKeyEvent(
      v14,
      v12,
      v81,
      v54,
      (__int64)a5,
      v11,
      v63,
      v17,
      a8,
      v18,
      (__int64 *)v65,
      (__int64)a10);
    return;
  }
  v52 = v77[0] + 56;
  if ( !v77[0][56] )
  {
    if ( *(_QWORD *)(SGDGetUserSessionState(v51) + 13912) )
    {
      v77[0] = v52;
      v77[1] = *(__int64 **)(SGDGetUserSessionState(v53) + 13912);
      HMAssignmentLock(v77, 0);
    }
  }
  CKeyboardProcessor::ForwardInputToKeyboardOverrider(v17, v12, v14, *(_WORD *)v11, a5, v81, *(_WORD *)(v11 + 4), a10);
}
