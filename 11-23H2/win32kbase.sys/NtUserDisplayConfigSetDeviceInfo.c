/*
 * XREFs of NtUserDisplayConfigSetDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     __security_check_cookie
 *     _DeviceInfoTranslateStatusDefault
 *     _guard_dispatch_icall_nop
 *     CheckAccessEx
 *     DrvDisplayConfigSetDeviceInfo
 *     HMUnlockObject
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserDisplayConfigSetDeviceInfo(char *Src)
{
  _DWORD *QuotaZInit; // rsi
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  char v9; // al
  __int64 *v10; // rbx
  unsigned int v11; // ebx
  char *v12; // rdx
  int v13; // eax
  _DWORD *v14; // rdx
  size_t v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v19; // edx
  __int64 v20; // rdx
  __int64 v21; // r8
  PVOID CurrentProcess; // rax
  int SetterTypeSize; // eax
  unsigned int v24; // eax
  int v26[4]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-98h] BYREF
  __int64 v28; // [rsp+60h] [rbp-88h]
  _QWORD v29[10]; // [rsp+70h] [rbp-78h] BYREF

  memset(v29, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v29[1]);
  v29[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v29[3]) = 30;
  LOBYTE(v29[6]) = -1;
  QuotaZInit = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v26[0] = 0x2000;
  v26[1] = -1;
  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v8 = v5 & CurrentProcessWin32Process;
    }
    if ( v8 && (*(_DWORD *)(v8 + 12) & 0x8000) != 0 )
    {
      v5 = (__int64)gptiCurrent;
      if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0 || (v9 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
      {
        v9 = 0;
      }
      if ( v9 )
      {
        while ( 1 )
        {
          v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v10[2] = 0LL;
          if ( !*(_DWORD *)(*v10 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v10);
        }
      }
    }
  }
  if ( !gbVideoInitialized )
  {
LABEL_16:
    v11 = -1073741823;
    goto LABEL_52;
  }
  v12 = (char *)gptiCurrent + 432;
  if ( (*((_DWORD *)gptiCurrent + 124) & 0x20000000) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)v12 + 768LL);
    v13 = *(_DWORD *)(v5 + 24) & 0x10;
  }
  else
  {
    v13 = 0;
  }
  if ( v13 || !CheckAccessEx((int *)(*(_QWORD *)v12 + 896LL), v26, 0) )
  {
    goto LABEL_51;
  }
  v14 = Src + 4;
  v5 = MmUserProbeAddress;
  if ( (unsigned __int64)(Src + 4) >= MmUserProbeAddress )
  {
    v14 = (_DWORD *)MmUserProbeAddress;
  }
  v15 = (unsigned int)*v14;
  if ( *v14 < 0x14u )
  {
    v11 = -1073741789;
    QuotaZInit = 0LL;
    goto LABEL_52;
  }
  QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                 (NSInstrumentation::CLeakTrackingAllocator *)MmUserProbeAddress,
                 (unsigned __int64)v14,
                 (unsigned int)*v14,
                 0x63447355u);
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  if ( qword_1C028D450 )
  {
    qword_1C028D450(QuotaZInit, &v27, Win32FreePool);
  }
  if ( ((unsigned __int8)Src & (PsGetCurrentProcessWow64Process(v17, v16, v18) == 0 ? 3 : 0)) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)&Src[v15] > MmUserProbeAddress || &Src[v15] < Src )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(QuotaZInit, Src, v15);
  QuotaZInit[1] = v15;
  if ( gfSwitchInProgress )
  {
    goto LABEL_16;
  }
  if ( *QuotaZInit != -19 )
  {
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      goto LABEL_43;
    }
LABEL_51:
    v11 = -1073741790;
    goto LABEL_52;
  }
  if ( !gbOSTestSigningEnabled )
  {
    if ( !RtlIsMultiSessionSku() )
    {
      goto LABEL_51;
    }
    CurrentProcess = (PVOID)PsGetCurrentProcess(v5, v20, v21);
    v5 = 0LL;
    if ( CurrentProcess )
    {
      v5 = CurrentProcess == g_pepDwm;
    }
    if ( !(_DWORD)v5 )
    {
      goto LABEL_51;
    }
  }
LABEL_43:
  SetterTypeSize = DispConfigTypes::GetSetterTypeSize((DispConfigTypes *)(unsigned int)*QuotaZInit, v19);
  if ( SetterTypeSize && QuotaZInit[1] == SetterTypeSize )
  {
    v24 = DrvDisplayConfigSetDeviceInfo(QuotaZInit, (__int64)v29);
    v11 = v24;
    if ( v24 == -2147483643 )
    {
      v11 = -1073741789;
    }
    else if ( v24 != -1073741789 )
    {
      v11 = DeviceInfoTranslateStatusDefault(*QuotaZInit, v24);
    }
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_52:
  if ( QuotaZInit && qword_1C028D558 )
  {
    qword_1C028D558(&v27);
  }
  UserSessionSwitchLeaveCrit(v5);
  return v11;
}
