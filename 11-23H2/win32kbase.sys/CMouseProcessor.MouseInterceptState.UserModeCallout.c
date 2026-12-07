/*
 * XREFs of ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 * Callers:
 *     ?CallInterceptor@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?InvokeMarshaledInterceptRequest@MouseInterceptState@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     __security_check_cookie
 *     memset
 *     RIMLockExclusive
 */

__int64 __fastcall CMouseProcessor::MouseInterceptState::UserModeCallout(unsigned __int64 *a1, __int128 *a2, int *a3)
{
  __int128 v6; // xmm0
  _QWORD *v7; // rdi
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  unsigned __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // xmm1_8
  unsigned int v15; // ebx
  __int64 *v17[4]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v18[20]; // [rsp+40h] [rbp-69h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v17, "MouseInterceptionCallout", 0LL);
  a1[1] = 0LL;
  ExReleasePushLockExclusiveEx(a1, 0);
  KeLeaveCriticalRegion();
  memset(v18, 0, sizeof(v18));
  v6 = *a2;
  v7 = gpInputThread;
  v8 = a2[1];
  v18[0] = 0x100000000LL;
  *(_OWORD *)&v18[1] = v6;
  v17[3] = 0LL;
  v9 = a2[2];
  v10 = gpInputThread + 1;
  *(_OWORD *)&v18[3] = v8;
  *(_OWORD *)&v18[5] = v9;
  memset(&v18[7], 0, 24);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v10, 0);
  LODWORD(v7) = *((_DWORD *)v7 + 6);
  ExReleasePushLockSharedEx(v10, 0);
  KeLeaveCriticalRegion();
  if ( (_DWORD)v7 == 2 && *(_QWORD *)(SGDGetUserSessionState(v11) + 16048) )
  {
    v13 = SGDGetUserSessionState(v12);
    InputExtensibilityCallout::CallUserModeLockFree(
      *(InputExtensibilityCallout **)(v13 + 16048),
      (struct _CLIENT_DEVICE_NOTIFICATION *)v18);
  }
  v14 = v18[9];
  *(_OWORD *)a3 = *(_OWORD *)&v18[7];
  *((_QWORD *)a3 + 2) = v14;
  v15 = *a3;
  RIMLockExclusive(a1);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v17);
  return v15;
}
