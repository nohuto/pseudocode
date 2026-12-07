/*
 * XREFs of ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 * Callers:
 *     EditionCommitMousePosAndMove
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     __security_check_cookie
 *     EditionPostRawMouseInputMessage
 *     PhkFirstValid
 *     RawInputRequestedForMouse
 *     SetWakeBit
 *     TransitionCursorSuppressionState
 *     UsingPenCursors
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxMoveEventAbsolute(
        int a1,
        LONG a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int64 a7,
        int a8,
        int a9,
        int a10,
        LARGE_INTEGER *a11)
{
  int v11; // r13d
  char v12; // bl
  unsigned int v13; // r14d
  LARGE_INTEGER v15; // r8
  LARGE_INTEGER v16; // r9
  __int64 v17; // rdx
  __int64 *v18; // rax
  __int64 v19; // rcx
  int v20; // r15d
  bool v21; // r12
  struct tagHOOK *Valid; // rcx
  __int64 v23; // rdi
  __int64 v24; // rax
  bool v25; // zf
  __int64 v26; // rax
  BOOL v27; // r13d
  int v28; // edx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v34; // edi
  unsigned int v35; // r15d
  USHORT v36; // ax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  unsigned int v46; // edx
  LARGE_INTEGER v47; // rax
  LARGE_INTEGER *v48; // rbx
  CursorApiRouter *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int32 v53; // ebx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  int v58; // [rsp+34h] [rbp-8Dh] BYREF
  int v59; // [rsp+38h] [rbp-89h]
  LARGE_INTEGER *v60; // [rsp+40h] [rbp-81h]
  __int64 *v61; // [rsp+48h] [rbp-79h] BYREF
  __int64 *v62; // [rsp+50h] [rbp-71h] BYREF
  struct tagRAWMOUSE v63; // [rsp+58h] [rbp-69h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+70h] [rbp-51h]
  _DWORD v65[2]; // [rsp+78h] [rbp-49h] BYREF
  __int64 *v66; // [rsp+80h] [rbp-41h]
  __int64 v67; // [rsp+88h] [rbp-39h]
  _DWORD v68[6]; // [rsp+90h] [rbp-31h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-19h]

  v11 = a1;
  v12 = 1;
  v59 = a1;
  v13 = 1;
  v60 = a11;
  v61 = a4;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v17 = gptiRit;
  v18 = *(__int64 **)(gptiRit + 472LL);
  v19 = *v18;
  v20 = (*(_DWORD *)(gptiRit + 688LL) | *(_DWORD *)(*v18 + 16)) & 0x8000;
  v21 = a5 && (unsigned int)RawInputRequestedForMouse(v19, gptiRit, v15.QuadPart);
  if ( v20 || v21 )
  {
    EnterCrit(1LL, 0LL);
    if ( v20 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v62, "LowLevelMouseMoveHook", 0LL);
      v68[1] = a2;
      v68[3] = a8;
      v68[4] = a6;
      v68[5] = 0;
      v58 = 0;
      v68[0] = v11;
      v68[2] = 0;
      if ( a5 && a3 == *(_DWORD *)(a5 + 20) && (*(_BYTE *)(a5 + 2) & 0x50) != 0 )
      {
        a3 = (unsigned __int8)a3 | 0xFF515700LL;
      }
      v69 = a3;
      Valid = (struct tagHOOK *)PhkFirstValid(gptiRit, 14LL);
      if ( Valid )
      {
        v60[4] = PerformanceCounter;
        v23 = *(_QWORD *)(gptiCurrent + 1424LL);
        *(_QWORD *)(gptiCurrent + 1424LL) = v68;
        v24 = xxxCallHook2(Valid, 0LL, 0x200uLL, (__int64)v68, &v58, 0);
        *(_QWORD *)(gptiCurrent + 1424LL) = v23;
        v25 = v24 == 0;
        v26 = *(_QWORD *)(gptiCurrent + 456LL);
        v27 = !v25;
        v28 = *(_DWORD *)(v26 + 4);
        if ( (v28 & *(_DWORD *)(v26 + 16) & 0xFFFFFDFF) != 0 )
        {
          SetWakeBit(gptiCurrent, v28 & 0xFFFFFDFF);
        }
        v60[5] = KeQueryPerformanceCounter(0LL);
        if ( v27 )
        {
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v62);
          UserSessionSwitchLeaveCrit(v30, v29, v31, v32);
          return 0LL;
        }
        v11 = v59;
      }
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v62);
    }
  }
  else
  {
    v12 = 0;
  }
  v34 = 2;
  if ( v21 )
  {
    v35 = a6;
    if ( (unsigned int)RawInputRequestedForMouse(v19, v17, v15.QuadPart) )
    {
      v36 = *(_WORD *)(a5 + 2) & 0xFE7F;
      v66 = v61;
      v63.usFlags = v36;
      v63.ulButtons = *(_DWORD *)(a5 + 4);
      v63.ulRawButtons = *(_DWORD *)(a5 + 8);
      v63.lLastX = *(_DWORD *)(a5 + 12);
      v63.lLastY = *(_DWORD *)(a5 + 16);
      v63.ulExtraInformation = *(_DWORD *)(a5 + 20);
      *(&v63.usFlags + 1) = 0;
      v65[1] = 0;
      v67 = 0LL;
      v65[0] = v61 != 0LL ? 2 : 0;
      if ( (unsigned int)EditionPostRawMouseInputMessage(0LL, a7, a6, (__int64)v65, &v63) )
      {
        v13 = 9;
        *(_WORD *)a5 = -1;
      }
    }
  }
  else
  {
    v35 = a6;
  }
  if ( v12 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))UserSessionSwitchLeaveCrit)(
      v19,
      v17,
      (LARGE_INTEGER)v15.QuadPart,
      (LARGE_INTEGER)v16.QuadPart);
  }
  if ( (*(_DWORD *)(**(_QWORD **)(gptiRit + 472LL) + 16LL) & 4) != 0 )
  {
    return 0LL;
  }
  if ( a9 && gCursorSuppressionState == 2 )
  {
    EnterCrit(1LL, 0LL);
    if ( gCursorSuppressionState == 2 )
    {
      TransitionCursorSuppressionState(8LL, 1LL);
    }
    UserSessionSwitchLeaveCrit(v38, v37, v39, v40);
  }
  LODWORD(gptCursorAsync) = v11;
  gptCursorAsync->y = a2;
  if ( a10 )
  {
    if ( !a5 || (v41 = 1LL, (*(_BYTE *)(a5 + 2) & 1) != 0) )
    {
      v41 = 0LL;
    }
  }
  else
  {
    v41 = 2LL;
  }
  v42 = CCursorClip::BoundPoint(gpCursorClip, (__int64)gptCursorAsync, v41, 0LL, (__int64)gptCursorAsync);
  v45 = 1LL;
  if ( v42 == 2 )
  {
    v13 |= 2u;
  }
  else if ( v42 == 1 )
  {
    v13 |= 4u;
  }
  if ( !a5 || !_bittest16((const signed __int16 *)(a5 + 2), 8u) )
  {
    v34 = a8 != 0;
  }
  if ( a9 )
  {
    if ( (unsigned int)UsingPenCursors() )
    {
      _InterlockedOr((volatile signed __int32 *)&Feedback::gdwPointerCursorOps, v46);
      KeSetEvent(Feedback::gpevtPointerCursorOperation, v46, 0);
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v61, "MoveCursor", 0LL);
    EtwTraceGreMovePointerBegin(v35, (unsigned int)gptCursorAsync, (unsigned int)gptCursorAsync->y);
    v47 = KeQueryPerformanceCounter(0LL);
    v48 = v60;
    v60[2] = v47;
    CursorApiRouter::MovePointer(v49, *(HDEV *)(gpDispInfo + 40LL), (int)gptCursorAsync, gptCursorAsync->y, v34);
    v48[3] = KeQueryPerformanceCounter(0LL);
    EtwTraceGreMovePointerEnd(v35, (unsigned int)gptCursorAsync, (unsigned int)gptCursorAsync->y);
    v13 |= 0x10u;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v61);
    CCursorSizes::zzzUpdateGlobalCursorSize(gpCursorSizes, gptCursorAsync, 0);
  }
  if ( !gProtocolType )
  {
    if ( *(_DWORD *)(SGDGetUserSessionState(v43, v45, v44) + 15944) )
    {
      v53 = *(_DWORD *)(SGDGetUserSessionState(v51, v50, v52) + 15944) + 1;
      _InterlockedExchange((volatile __int32 *)(SGDGetUserSessionState(v55, v54, v56) + 15948), v53);
    }
  }
  return v13;
}
