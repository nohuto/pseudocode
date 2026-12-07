/*
 * XREFs of xxxDesktopThread
 * Callers:
 *     <none>
 * Callees:
 *     ??_GLegacyInputDispatcher@@QEAAPEAXI@Z
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetThreadWin32Thread
 *     xxxCleanupMotherDesktopWindow
 *     xxxDesktopThreadWaiter
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxDesktopThread(struct tagTERMINAL *a1)
{
  unsigned int v2; // r12d
  int v3; // esi
  const WCHAR *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const wchar_t *v9; // rdx
  struct tagTHREADINFO *ThreadWin32Thread; // rax
  struct tagTHREADINFO *v11; // r15
  tagQ *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  _KEVENT *v15; // rcx
  void *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned int v26; // ebx
  __int64 v27; // rcx
  unsigned int v28; // r12d
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  _QWORD *v37; // rax
  LegacyInputDispatcher *v38; // rcx
  LegacyInputDispatcher *v39; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  PRKEVENT v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rax
  _KEVENT *v64; // rcx
  bool v65; // zf
  void *v66; // rcx
  PRKEVENT v67; // rcx
  __int64 v68; // rax
  signed __int32 v69[8]; // [rsp+8h] [rbp-89h] BYREF
  __int64 v70; // [rsp+28h] [rbp-69h]
  char v71; // [rsp+38h] [rbp-59h]
  int v72; // [rsp+3Ch] [rbp-55h]
  int v73; // [rsp+40h] [rbp-51h]
  LegacyInputDispatcher *v74; // [rsp+48h] [rbp-49h] BYREF
  int ProcessInformation; // [rsp+50h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-39h] BYREF
  PRKEVENT v77; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v78[9]; // [rsp+70h] [rbp-21h]

  v73 = 0;
  v71 = 0;
  v74 = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  memset_0(&v77, 0, 0x50uLL);
  v3 = *(_DWORD *)a1 & 2;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), v3 != 0 ? 12 : 16);
  if ( !v3 )
  {
    if ( qword_1C03641C8 )
    {
      v72 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 836);
    }
    qword_1C03641C8 = (PRKEVENT)CreateKernelEvent(1LL, 0LL);
  }
  v4 = L"IO_DT";
  if ( v3 )
  {
    v4 = L"NOIO_DT";
  }
  RtlInitUnicodeString(&DestinationString, v4);
  if ( v3 )
  {
    v9 = L"Win32k Desktop Thread (NOIO_DT)";
  }
  else
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5, v7, v8);
    if ( CurrentThreadWin32Thread )
    {
      *(_DWORD *)(CurrentThreadWin32Thread + 44) |= 2u;
    }
    v9 = L"Win32k Desktop Thread (IO_DT)";
  }
  SetThreadName(-2LL, (__int64)v9);
  if ( (int)InitSystemThread((__int64)&DestinationString) >= 0 && (v3 || qword_1C03641C8) )
  {
    ThreadWin32Thread = (struct tagTHREADINFO *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    *((_QWORD *)a1 + 2) = ThreadWin32Thread;
    v11 = ThreadWin32Thread;
    v12 = (tagQ *)*((_QWORD *)ThreadWin32Thread + 55);
    *((_QWORD *)a1 + 3) = v12;
    ++*((_DWORD *)v12 + 100);
    *((_QWORD *)ThreadWin32Thread + 59) = gpkdiStatic;
    *((_QWORD *)ThreadWin32Thread + 78) = 0LL;
    if ( (int)LegacyInputDispatcher::Create((__int64)&v74) < 0 )
    {
      *(_DWORD *)a1 |= 8u;
      _InterlockedOr(v69, 0);
      KeSetEvent(*((PRKEVENT *)a1 + 5), 1, 0);
      if ( !v3 )
      {
        v47 = qword_1C03641C8;
LABEL_83:
        Win32FreePool(v47);
        qword_1C03641C8 = 0LL;
      }
    }
    else
    {
      if ( !v3 )
      {
        v41 = 1LL;
        v77 = Feedback::gpevtPointerCursorOperation;
        v78[0] = OnPointerCursorOperation;
        if ( !gDWMCapable )
        {
          v48 = SGDGetUserSessionState(v13, 1LL, v14);
          v41 = 2LL;
          v49 = *(_QWORD *)(v48 + 16832);
          v78[2] = OnPTPMouseOperation;
          v78[1] = v49;
        }
        v2 = v41 + 1;
        v42 = 2LL * (unsigned int)v41;
        v73 = v41 + 1;
        v78[v42 - 1] = qword_1C03641C8;
        v78[v42] = lambda_e277e00ef720cdd7e05078d97cf7089b_::_lambda_invoker_cdecl_;
        v44 = *(unsigned int *)SGDGetUserSessionState(v42, v41, v14);
        if ( (_DWORD)v44 == gServiceSessionId )
        {
          v46 = SGDGetUserSessionState(v44, v43, v45);
          CBaseInput::InitializeSensor(*(_QWORD *)(v46 + 3280));
          v71 = 1;
        }
        else if ( !gDWMCapable )
        {
          v71 = 1;
          v50 = SGDGetUserSessionState(v44, v43, v45);
          v51 = CBaseInput::InitializeSensor(*(_QWORD *)(v50 + 3280));
          if ( v51 >= 0 )
          {
            if ( gProtocolType )
            {
              EnterCrit(1LL, 0LL);
              v58 = SGDGetUserSessionState(v56, v55, v57);
              CBaseInput::HandleTSRequest(*(_QWORD *)(v58 + 3280), 0LL);
              UserSessionSwitchLeaveCrit(v60, v59, v61, v62);
            }
            v63 = SGDGetUserSessionState(v53, v52, v54);
            CBaseInput::Read(*(_QWORD *)(v63 + 3280));
          }
        }
      }
      EnterCrit(1LL, 0LL);
      v15 = (_KEVENT *)*((_QWORD *)a1 + 5);
      *(_DWORD *)a1 |= 4u;
      KeSetEvent(v15, 1, 0);
      v16 = (void *)*((_QWORD *)a1 + 7);
      ObReferenceObjectByPointer(v16, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
      UserSessionSwitchLeaveCrit(v18, v17, v19, v20);
      KeWaitForSingleObject(v16, WrUserRequest, 0, 0, 0LL);
      EnterCrit(1LL, 0LL);
      ObfDereferenceObject(v16);
      if ( (*(_DWORD *)a1 & 8) != 0 )
      {
        _InterlockedOr(v69, 0);
        if ( *((_QWORD *)a1 + 1) )
        {
          xxxCleanupMotherDesktopWindow((__int64)a1);
        }
        v64 = (_KEVENT *)*((_QWORD *)a1 + 5);
        if ( v64 )
        {
          KeSetEvent(v64, 1, 0);
        }
        v65 = (*((_DWORD *)v12 + 100))-- == 1;
        if ( v65 && !tagQ::IsAnyThreadAttached(v12) && (*((_DWORD *)v12 + 99) & 0x4000000) != 0 )
        {
          v72 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1015);
        }
        v66 = (void *)*((_QWORD *)a1 + 7);
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 3) = 0LL;
        *(_DWORD *)a1 = 0;
        if ( v66 )
        {
          ObfDereferenceObject(v66);
          *((_QWORD *)a1 + 7) = 0LL;
        }
        if ( v71 )
        {
          CleanupSensorExplicitly(0LL);
        }
        v39 = v74;
        if ( v74 )
        {
          LegacyInputDispatcher::`scalar deleting destructor'(v74);
        }
        if ( !v3 )
        {
          v67 = qword_1C03641C8;
          if ( !qword_1C03641C8 )
          {
            v72 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1034);
            v67 = qword_1C03641C8;
          }
          Win32FreePool(v67);
          qword_1C03641C8 = 0LL;
        }
      }
      else
      {
        tagTERMINAL::SetDTEThread(a1);
        ProcessInformation = 1;
        ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
        v26 = v2 + 1;
        v27 = 2LL * v2;
        v78[2 * v2 - 1] = *((_QWORD *)v11 + 183);
        if ( v2 + 1 > 5 )
        {
          v72 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1058);
        }
        if ( v3 || gDWMCapable )
        {
          v28 = v2 + 1;
        }
        else
        {
          SGDGetUserSessionState(v27, v24, v25);
          v28 = v2 + 10;
        }
        LODWORD(v70) = v26;
        LOBYTE(v24) = 1;
        LegacyInputDispatcher::Initialize((__int64)v74, v24, 0LL, v28, v70, (__int64)&v77);
        if ( v28 != v26 && !gDWMCapable )
        {
          v68 = SGDGetUserSessionState(v30, v29, v31);
          CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v68 + 3280), (__int64)v74);
        }
        v32 = v73;
        *((_DWORD *)v74 + 15) = v73;
        if ( v3 )
        {
          qword_1C03641D8 = (__int64)v74;
        }
        else
        {
          qword_1C03641D0 = (__int64)v74;
        }
        do
        {
          while ( (unsigned int)xxxDesktopThreadWaiter(1, 0) != v32 )
          {
            ;
          }
        }
        while ( (unsigned int)xxxHandleDesktopMessages(v11, a1) );
        if ( a1 == (struct tagTERMINAL *)gTermIO[0] )
        {
          gdwHydraHint |= 0x100000u;
        }
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 3) = 0LL;
        *((_DWORD *)a1 + 8) = 0;
        *(_DWORD *)a1 = 0;
        v36 = *((_QWORD *)v11 + 58);
        if ( v36 )
        {
          HMAssignmentUnlock(v36 + 192);
          v37 = *(_QWORD **)(*((_QWORD *)v11 + 58) + 8LL);
          if ( v37[3] )
          {
            *(_QWORD *)(*v37 + 8LL) = 0LL;
            HMAssignmentUnlock((__int64)(v37 + 3));
          }
        }
        *((_QWORD *)v11 + 59) = gpkdiStatic;
        if ( !*((_DWORD *)v12 + 100) )
        {
          v73 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1158);
        }
        --*((_DWORD *)v12 + 100);
        if ( *((tagQ **)v11 + 55) != v12 )
        {
          zzzDestroyQueue((__int64)v12, (__int64)v11);
        }
        if ( v71 )
        {
          CleanupSensorExplicitly(0LL);
        }
        v38 = v74;
        if ( v74 )
        {
          LegacyInputDispatcher::`scalar deleting destructor'(v74);
        }
        v74 = 0LL;
        UserSessionSwitchLeaveCrit(v38, v33, v34, v35);
        if ( !v3 )
        {
          Win32FreePool(qword_1C03641C8);
          qword_1C03641C8 = 0LL;
        }
        ProcessInformation = 0;
        ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
        EnterCrit(1LL, 0LL);
        tagTERMINAL::ClearDTEThread((__int64)a1);
      }
      UserSessionSwitchLeaveCrit(v39, v21, v22, v23);
    }
  }
  else
  {
    *(_DWORD *)a1 |= 8u;
    _InterlockedOr(v69, 0);
    KeSetEvent(*((PRKEVENT *)a1 + 5), 1, 0);
    if ( !v3 )
    {
      v47 = qword_1C03641C8;
      if ( qword_1C03641C8 )
      {
        goto LABEL_83;
      }
    }
  }
}
