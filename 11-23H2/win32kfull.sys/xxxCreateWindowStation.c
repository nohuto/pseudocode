/*
 * XREFs of xxxCreateWindowStation
 * Callers:
 *     EditionCreateWindowStationEntryPointEx
 *     xxxConnectService
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?xxxInitTerminal@@YAJPEAUtagTERMINAL@@@Z
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PushW32ThreadLock
 *     SetVisible
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     xxxCleanupMotherDesktopWindow
 *     xxxCreateWindowEx
 *     xxxInitWindowStation
 *     zzzEndDeferWinEventNotify
 *     zzzSetDesktop
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxCreateWindowStation(
        struct _OBJECT_ATTRIBUTES *a1,
        char a2,
        ACCESS_MASK a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10)
{
  __int64 v10; // r14
  void *v11; // r15
  void *v12; // r12
  int v13; // edi
  char *v14; // r13
  NTSTATUS v15; // eax
  unsigned __int32 v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  _DWORD *v20; // rax
  int GlobalAtomTable; // eax
  NTSTATUS DesktopNotificationEvent; // esi
  NTSTATUS inserted; // eax
  _QWORD *i; // rcx
  __int64 v26; // rbx
  void *v27; // rdi
  int v28; // esi
  int v29; // esi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // edi
  __int64 Window; // rdi
  void *v36; // r8
  ULONG v37; // esi
  ULONG v38; // edi
  _WORD *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rbx
  __int64 ThreadWin32Thread; // rax
  ULONG v44; // eax
  NTSTATUS v45; // ecx
  ULONG v46; // eax
  void *v47; // r8
  ULONG v48; // eax
  int v49; // edi
  __int64 v50; // rbx
  int v51; // edi
  PVOID *NewObject; // [rsp+28h] [rbp-B9h]
  PHANDLE Handle; // [rsp+30h] [rbp-B1h]
  __int64 v54; // [rsp+38h] [rbp-A9h]
  __int64 v55; // [rsp+40h] [rbp-A1h]
  __int64 v56; // [rsp+40h] [rbp-A1h]
  __int64 v57; // [rsp+48h] [rbp-99h]
  int v58; // [rsp+98h] [rbp-49h]
  PVOID Object; // [rsp+A0h] [rbp-41h] BYREF
  HANDLE v60; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-31h]
  void *v62; // [rsp+B8h] [rbp-29h]
  PVOID SecurityDescriptor; // [rsp+C0h] [rbp-21h]
  __int128 v64; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-9h]
  int v66; // [rsp+128h] [rbp+47h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+138h] [rbp+57h]
  __int64 v68; // [rsp+140h] [rbp+5Fh]

  v68 = a4;
  DesiredAccess = a3;
  SecurityDescriptor = a1->SecurityDescriptor;
  v10 = 0LL;
  v11 = 0LL;
  Object = 0LL;
  v12 = 0LL;
  v60 = 0LL;
  v13 = 0;
  v58 = 0;
  if ( grpWinStaList )
  {
    gTermNOIO |= 2u;
    v14 = (char *)&gTermNOIO;
  }
  else
  {
    v14 = (char *)gTermIO[0];
  }
  LOBYTE(a4) = a2;
  LODWORD(v55) = 0;
  LODWORD(v54) = 0;
  LODWORD(Handle) = 216;
  v15 = ObCreateObject(
          0LL,
          ExWindowStationObjectType,
          (__int64)a1,
          a4,
          0LL,
          (__int64)Handle,
          v54,
          v55,
          (__int64)&Object);
  v16 = v15;
  if ( v15 < 0 )
  {
    v44 = RtlNtStatusToDosError(v15);
    UserSetLastError(v44);
    return v16;
  }
  if ( ExAcquireRundownProtection(gWinstaRunRef) )
  {
    memset_0(Object, 0, 0xD8uLL);
    v20 = (_DWORD *)SGDGetUserSessionState(v18, v17, v19);
    *(_DWORD *)Object = *v20;
    *((_QWORD *)Object + 7) = v14;
    if ( (*(_DWORD *)v14 & 2) != 0 )
    {
      *((_DWORD *)Object + 16) = 4;
    }
    GlobalAtomTable = CreateGlobalAtomTable((__int64)Object + 168);
    DesktopNotificationEvent = GlobalAtomTable;
    if ( GlobalAtomTable < 0
      || (*(_DWORD *)v14 & 1) == 0
      && (GlobalAtomTable = xxxInitTerminal((struct tagTERMINAL *)v14),
          DesktopNotificationEvent = GlobalAtomTable,
          GlobalAtomTable < 0) )
    {
      v45 = GlobalAtomTable;
      goto LABEL_52;
    }
    if ( (*((_DWORD *)Object + 16) & 4) == 0 && !(unsigned int)xxxInitWindowStation() )
    {
      DesktopNotificationEvent = STATUS_NO_MEMORY;
      v45 = STATUS_NO_MEMORY;
LABEL_52:
      v46 = RtlNtStatusToDosError(v45);
      UserSetLastError(v46);
      goto LABEL_63;
    }
    if ( *((_QWORD *)v14 + 1) )
    {
LABEL_11:
      if ( (*((_DWORD *)Object + 16) & 4) != 0 )
      {
        goto LABEL_12;
      }
      v37 = RtlLengthSid(SeExports->SeWorldSid);
      v38 = v37 + 8;
      v39 = (_WORD *)Win32AllocPoolWithQuotaZInit(v37 + 8, 1702064981LL);
      if ( v39
        && (*v39 = 0,
            v39[1] = v38,
            *((_DWORD *)v39 + 1) = 0x100000,
            RtlCopySid(v37, v39 + 4, SeExports->SeWorldSid),
            v12 = (void *)CreateSecurityDescriptor((__int64)v39, v38, 0LL),
            Win32FreePool(v39),
            v12) )
      {
        DesktopNotificationEvent = CreateDesktopNotificationEvent(v12, v40, v41);
        if ( DesktopNotificationEvent >= 0 )
        {
          Win32FreePool(v12);
LABEL_12:
          inserted = ObInsertObject(Object, 0LL, DesiredAccess, 1u, &Object, &v60);
          DesktopNotificationEvent = inserted;
          if ( inserted < 0 )
          {
            Object = 0LL;
            v12 = 0LL;
          }
          else
          {
            if ( inserted == STATUS_OBJECT_NAME_EXISTS )
            {
              goto LABEL_20;
            }
            DesktopNotificationEvent = ApplySecurityAttributesToWinsta((__int64)Object, (__int64)SecurityDescriptor);
            if ( DesktopNotificationEvent >= 0 )
            {
              for ( i = (_QWORD *)grpWinStaList; *i; i = (_QWORD *)(*i + 8LL) )
              {
                ;
              }
              LockObjectAssignment((__int64)i, (__int64)Object);
              if ( (*((_DWORD *)Object + 16) & 4) == 0 )
              {
                v42 = a8;
                if ( a8 )
                {
                  v64 = 0LL;
                  v65 = 0LL;
                  PushW32ThreadLock((__int64)Object, &v64, UserDereferenceObject);
                  LODWORD(v57) = -2147483647;
                  LODWORD(v56) = a9;
                  LODWORD(NewObject) = a6;
                  if ( !xxxSafeLoadKeyboardLayoutEx(
                          (__int64)Object,
                          v68,
                          0LL,
                          a5,
                          (__int64)NewObject,
                          a7,
                          v42,
                          v56,
                          v57) )
                  {
                    DesktopNotificationEvent = STATUS_UNSUCCESSFUL;
                  }
                  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                  *(_QWORD *)(ThreadWin32Thread + 16) = v64;
                }
              }
            }
            v12 = 0LL;
            if ( DesktopNotificationEvent >= 0 )
            {
LABEL_20:
              ObfDereferenceObject(Object);
              *a10 = v60;
              return 0LL;
            }
          }
        }
      }
      else
      {
        DesktopNotificationEvent = STATUS_NO_MEMORY;
      }
      v13 = v58;
      goto LABEL_63;
    }
    v10 = gptiCurrent;
    v26 = *(_QWORD *)(gptiCurrent + 432LL);
    v11 = *(void **)(gptiCurrent + 464LL);
    v27 = *(void **)(gptiCurrent + 600LL);
    *(_QWORD *)(gptiCurrent + 432LL) = *(_QWORD *)(*((_QWORD *)v14 + 2) + 432LL);
    v61 = v26;
    v62 = v27;
    if ( v11 )
    {
      ObfReferenceObject(v11);
    }
    else if ( *(_QWORD *)(gptiCurrent + 752LL) != gptiCurrent + 752LL )
    {
      v66 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 536);
    }
    ++gdwDeferWinEvent;
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v66);
    DesktopNotificationEvent = zzzSetDesktop(gptiCurrent, 0LL, 0LL);
    if ( DesktopNotificationEvent < 0 )
    {
      if ( !*(_QWORD *)(gptiCurrent + 464LL) && v11 )
      {
        zzzSetDesktop(gptiCurrent, (__int64)v11, v27);
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v66);
      zzzEndDeferWinEventNotify();
      *(_QWORD *)(gptiCurrent + 432LL) = v26;
    }
    else
    {
      v28 = *(_DWORD *)(gptiCurrent + 496LL);
      *(_DWORD *)(gptiCurrent + 496LL) = v28 | 0x10000000;
      v29 = v28 & 0x10000000;
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x10000000LL);
      if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
      {
        goto LABEL_31;
      }
      v32 = PsGetCurrentProcessWin32Process(v31);
      v33 = v32;
      if ( v32 )
      {
        v33 = -(__int64)(*(_QWORD *)v32 != 0LL) & v32;
      }
      v34 = 1;
      if ( !(unsigned int)IsImmersiveAppRestricted(v33) )
      {
LABEL_31:
        v34 = 0;
      }
      SmartObjStackRefBase<tagMENU>::Init(&v64, 0LL);
      v65 = 0LL;
      Window = xxxCreateWindowEx(
                 0,
                 32769LL,
                 32769LL,
                 0LL,
                 0x82000000,
                 -32768,
                 -32768,
                 0xFFFFu,
                 0xFFFFu,
                 0LL,
                 (__int64)&v64,
                 hModuleWin,
                 0LL,
                 1,
                 0x30Au,
                 v34,
                 0LL);
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v64);
      if ( Window )
      {
        *((_QWORD *)&v64 + 1) = Window;
        *(_QWORD *)&v64 = v14 + 8;
        HMAssignmentLock((__int64)&v64, 0LL);
        *(_DWORD *)(gptiCurrent + 496LL) = v29 | *(_DWORD *)(gptiCurrent + 496LL) & 0xEFFFFFFF;
        SetVisible(*((struct tagWND **)v14 + 1), 1u);
        HMChangeOwnerThread(*((_QWORD *)v14 + 1), *((_QWORD *)v14 + 2));
        v13 = 1;
        v36 = v62;
        *(_QWORD *)(gptiCurrent + 432LL) = v61;
        v58 = 1;
        DesktopNotificationEvent = zzzSetDesktop(gptiCurrent, (__int64)v11, v36);
        if ( DesktopNotificationEvent < 0 )
        {
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v66);
          zzzEndDeferWinEventNotify();
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v66);
          goto LABEL_63;
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v66);
        zzzEndDeferWinEventNotify();
        if ( v11 )
        {
          ObfDereferenceObject(v11);
          v11 = 0LL;
        }
        goto LABEL_11;
      }
      DesktopNotificationEvent = STATUS_NO_MEMORY;
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v66);
      zzzEndDeferWinEventNotify();
      v47 = v62;
      *(_QWORD *)(gptiCurrent + 432LL) = v61;
      zzzSetDesktop(gptiCurrent, (__int64)v11, v47);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v66);
    v13 = 0;
    goto LABEL_63;
  }
  DesktopNotificationEvent = STATUS_ACCESS_DENIED;
LABEL_63:
  v48 = RtlNtStatusToDosError(DesktopNotificationEvent);
  UserSetLastError(v48);
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v13 )
  {
    ++gdwDeferWinEvent;
    v49 = *(_DWORD *)(v10 + 496);
    v50 = *(_QWORD *)(v10 + 432);
    *(_DWORD *)(v10 + 496) = v49 | 0x10000000;
    *(_QWORD *)(v10 + 432) = *(_QWORD *)(*((_QWORD *)v14 + 2) + 432LL);
    HMChangeOwnerThread(*((_QWORD *)v14 + 1), v10);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v66);
    xxxCleanupMotherDesktopWindow((__int64)v14);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v66);
    v51 = (*(_DWORD *)(v10 + 496) ^ v49) & 0x10000000;
    *(_QWORD *)(v10 + 432) = v50;
    *(_DWORD *)(v10 + 496) ^= v51;
    zzzEndDeferWinEventNotify();
  }
  if ( v60 )
  {
    ObCloseHandle(v60, 1);
  }
  if ( v12 )
  {
    Win32FreePool(v12);
  }
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  return (unsigned int)DesktopNotificationEvent;
}
