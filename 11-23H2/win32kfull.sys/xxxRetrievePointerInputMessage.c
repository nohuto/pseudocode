/*
 * XREFs of xxxRetrievePointerInputMessage
 * Callers:
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?RetrieveMessage@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     CheckPwndFilter
 *     HMValidateHandleNoSecure
 *     INPUTDEST_FROM_PWND
 *     IsPointerInputMessageWithState
 */

__int64 __fastcall xxxRetrievePointerInputMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int *a7,
        struct tagQMSG *a8,
        struct tagWND **a9,
        unsigned int *a10,
        unsigned __int64 *a11,
        unsigned __int64 *a12,
        int *a13,
        struct tagQMSG **a14)
{
  struct tagQMSG *v14; // rbx
  unsigned int v17; // r13d
  __int64 v18; // r15
  unsigned int v19; // edi
  bool v20; // cf
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  struct tagWND *v33; // r15
  unsigned int v34; // esi
  int *v36; // r13
  int *v37; // r12
  __int64 v38; // rcx
  _LIST_ENTRY *ThreadPointerData; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rdi
  __int128 *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  unsigned int v49; // ebx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // r13
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rax
  __int64 v66; // rcx
  struct tagQMSG **v67; // [rsp+20h] [rbp-E0h]
  struct tagQMSG **v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+28h] [rbp-D8h]
  __int64 v70; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  __int64 v72; // [rsp+38h] [rbp-C8h]
  __int64 v73; // [rsp+38h] [rbp-C8h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  int v75; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v76; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v77; // [rsp+58h] [rbp-A8h] BYREF
  int v78; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v79; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v80; // [rsp+68h] [rbp-98h]
  __int64 v81; // [rsp+70h] [rbp-90h] BYREF
  __int64 v82; // [rsp+78h] [rbp-88h]
  unsigned __int64 v83; // [rsp+80h] [rbp-80h]
  __int64 v84; // [rsp+88h] [rbp-78h] BYREF
  __int128 v85; // [rsp+90h] [rbp-70h]
  __int128 v86; // [rsp+A0h] [rbp-60h]
  __int128 v87; // [rsp+B0h] [rbp-50h]
  __int128 v88; // [rsp+C0h] [rbp-40h]
  __int128 v89; // [rsp+D0h] [rbp-30h]
  __int128 v90; // [rsp+E0h] [rbp-20h]
  __int128 v91; // [rsp+F0h] [rbp-10h]
  __int128 v92; // [rsp+100h] [rbp+0h] BYREF
  __int128 v93; // [rsp+110h] [rbp+10h]
  __int128 v94; // [rsp+120h] [rbp+20h]
  __int128 v95; // [rsp+130h] [rbp+30h]
  __int128 v96; // [rsp+140h] [rbp+40h]
  __int128 v97; // [rsp+150h] [rbp+50h]
  __int128 v98; // [rsp+160h] [rbp+60h]
  unsigned int v99; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v100; // [rsp+1B8h] [rbp+B8h]

  v100 = a2;
  v14 = a8;
  v81 = 0LL;
  v79 = 0LL;
  v17 = a3;
  v84 = 0LL;
  v18 = *((_QWORD *)a8 + 5);
  v19 = *((_DWORD *)a8 + 6);
  v20 = __CFSHR__(*((_DWORD *)a8 + 25), 6);
  v83 = *((_QWORD *)a8 + 4);
  v21 = -v20;
  LOWORD(a8) = v83;
  v22 = *(_DWORD *)(a1 + 1280);
  v23 = 256LL;
  v99 = 0;
  v75 = 0;
  v78 = 0;
  v77 = 0;
  v76 = 0;
  v82 = v18;
  v80 = v21;
  if ( (v22 & 0x100) != 0 )
  {
    *a9 = 0LL;
    *a13 = 0;
    return 2LL;
  }
  if ( !a6 )
  {
    *(_DWORD *)(a1 + 1280) = v22 | 0x100;
    EtwTraceBeginPointerSetTargetWindows(v19);
    v28 = SGDGetUserSessionState(v26, v25, v27);
    if ( !(unsigned int)CTouchProcessor::SetPointerFrameTargetWindows(
                          *(_QWORD *)(v28 + 3432),
                          a1,
                          v18,
                          v19,
                          (__int64)&v78) )
    {
      EtwTraceEndPointerSetTargetWindows(v19);
      *(_DWORD *)(a1 + 1280) &= ~0x100u;
      return (unsigned int)(v78 != 0) + 3;
    }
    EtwTraceEndPointerSetTargetWindows(v19);
    v29 = *(_QWORD *)(a1 + 440);
    *(_DWORD *)(a1 + 1280) &= ~0x100u;
    if ( *(struct tagQMSG **)(v29 + 88) != v14 )
    {
      return 4LL;
    }
  }
  if ( v19 == 595 )
  {
    v30 = *((_QWORD *)v14 + 2);
    v81 = v30;
    v75 = 1;
    v99 = 1;
    v77 = 1;
    v76 = 0;
    v79 = 0LL;
  }
  else
  {
    v31 = SGDGetUserSessionState(v23, 0LL, a3);
    if ( !(unsigned int)CTouchProcessor::GetPointerMessageInfo(
                          *(_QWORD *)(v31 + 3432),
                          v18,
                          v21,
                          (__int64)&v81,
                          (__int64)&v75,
                          (__int64)&v99,
                          (__int64)&v77,
                          (__int64)&v76) )
    {
      return 3LL;
    }
    LODWORD(v30) = v81;
  }
  v32 = HMValidateHandleNoSecure(v30, 1);
  v33 = (struct tagWND *)v32;
  if ( !v32 )
  {
    return 3LL;
  }
  if ( !(unsigned int)CheckPwndFilter(v32, v100) )
  {
    return 4LL;
  }
  v34 = v19;
  if ( a5 && v99 != 1 )
  {
    switch ( v19 )
    {
      case 0x245u:
        v34 = 577;
        break;
      case 0x246u:
        v34 = 578;
        break;
      case 0x247u:
        v34 = 579;
        break;
    }
  }
  if ( v17 || a4 != -1 )
  {
    if ( v17 <= a4 )
    {
      if ( v34 < v17 || v34 > a4 )
      {
        return 4LL;
      }
    }
    else if ( v34 >= a4 && v34 <= v17 )
    {
      return 4LL;
    }
  }
  v36 = a7;
  v37 = a13;
  if ( (unsigned int)CheckCrossThreadInput(v33, v14, a13, a7, a14) )
  {
LABEL_51:
    *a9 = v33;
    return 2LL;
  }
  if ( *v37 )
  {
    v38 = *((_QWORD *)v33 + 2);
    if ( *(_QWORD *)(v38 + 440) == *(_QWORD *)(a1 + 440) )
    {
      if ( (*(_DWORD *)(v38 + 1280) & 0x8000) != 0 )
      {
        if ( ((v99 + 2) & 0xFFFFFFFD) == 0 )
        {
          return 3LL;
        }
        return 4LL;
      }
      goto LABEL_51;
    }
    return 3LL;
  }
  if ( (unsigned int)IsPointerInputMessageWithState(v34) )
  {
    v44 = (__int128 *)INPUTDEST_FROM_PWND(&v92, (__int64)v33);
    v85 = *v44;
    v86 = v44[1];
    v87 = v44[2];
    v88 = v44[3];
    v89 = v44[4];
    v90 = v44[5];
    v91 = v44[6];
    v48 = SGDGetUserSessionState(v46, v45, v47);
    v49 = v80;
    v50 = *(_QWORD *)(v48 + 3432);
    LODWORD(v74) = v19;
    v43 = v82;
    LODWORD(v72) = *v36;
    v92 = v85;
    LODWORD(v71) = v80;
    v93 = v86;
    LODWORD(v69) = v75;
    v94 = v87;
    LODWORD(v67) = v99;
    v95 = v88;
    v96 = v89;
    v97 = v90;
    v98 = v91;
    CTouchProcessor::AdjustCaptureOnRetrieval(v50, (__int64)&v92, v76, v82, (__int64)v67, v69, v71, v72, v74);
    v54 = *(_QWORD *)(SGDGetUserSessionState(v52, v51, v53) + 3432);
    v92 = v85;
    v93 = v86;
    LODWORD(v68) = v49;
    v94 = v87;
    v95 = v88;
    v96 = v89;
    v97 = v90;
    v98 = v91;
    if ( !(unsigned int)CTouchProcessor::UpdatePointerInfoTarget(
                          v54,
                          v43,
                          (__int64)&v92,
                          v99,
                          (__int64)v68,
                          (__int64)&v79,
                          (__int64)&v84) )
    {
      return 3LL;
    }
    if ( ((v99 + 2) & 0xFFFFFFFD) == 0 )
    {
      return 3LL;
    }
    v58 = *(_QWORD *)(SGDGetUserSessionState(v56, v55, v57) + 3432);
    v92 = v85;
    LODWORD(v73) = 1;
    v93 = v86;
    LODWORD(v70) = v34;
    v94 = v87;
    v95 = v88;
    v96 = v89;
    v97 = v90;
    v98 = v91;
    if ( !(unsigned int)CTouchProcessor::AddThreadPointerData(
                          v58,
                          a1 + 1136,
                          (unsigned __int16)a8,
                          v77,
                          v43,
                          v70,
                          (__int64)&v92,
                          v73) )
    {
      return 3LL;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)(a1 + 1136), (__int16)a8);
    v43 = v82;
    if ( ThreadPointerData )
    {
      LODWORD(ThreadPointerData[3].Flink) |= 8u;
    }
  }
  if ( v34 != 595 )
  {
    v59 = SGDGetUserSessionState(v41, v40, v42);
    v60 = CTouchProcessor::ReferenceFrameFromPointerMsgId(*(_QWORD *)(v59 + 3432), v43);
    if ( v60 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *(LARGE_INTEGER *)(v60 + ((unsigned __int8)isChildPartition() != 0 ? 0x48 : 0) + 128) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::RetrieveMessage((const struct TELEMETRY_POINTER_FRAME_TIMES *)(v60 + 72));
      v65 = SGDGetUserSessionState(v63, v62, v64);
      CTouchProcessor::UnreferenceFrameExternal(*(_QWORD *)(v65 + 3432), v60);
    }
  }
  *a9 = v33;
  *a10 = v34;
  if ( v34 - 577 <= 3 )
  {
    v83 = (unsigned __int16)a8 | (unsigned __int64)((unsigned __int16)v99 << 16);
  }
  result = 1LL;
  *a11 = v83;
  *a12 = (unsigned __int16)v79 | (unsigned __int64)(WORD2(v79) << 16);
  v66 = v84;
  *v37 = 0;
  *(_QWORD *)(a1 + 1372) = v66;
  return result;
}
