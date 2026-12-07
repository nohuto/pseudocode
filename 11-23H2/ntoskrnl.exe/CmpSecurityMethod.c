/*
 * XREFs of CmpSecurityMethod
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmpAssignKeySecurity
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpQueryKeySecurity
 *     CmpSetKeySecurity
 *     EtwGetKernelTraceTimestamp
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall CmpSecurityMethod(
        _QWORD *a1,
        int a2,
        ULONG *a3,
        void *a4,
        ULONG *a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rbx
  ULONG_PTR v12; // rsi
  char v13; // di
  struct _KTHREAD *CurrentThread; // rax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  int KeySecurity; // eax
  __int64 v20; // rcx
  void *BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  _QWORD v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int128 v27; // [rsp+68h] [rbp-98h] BYREF
  __int128 v28; // [rsp+78h] [rbp-88h]
  __int128 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int128 v31; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-50h] BYREF
  __int128 *v33; // [rsp+C0h] [rbp-40h]
  unsigned int v34; // [rsp+C8h] [rbp-38h]
  __int128 v35; // [rsp+CCh] [rbp-34h]
  __int64 v36; // [rsp+DCh] [rbp-24h]
  int v37; // [rsp+E4h] [rbp-1Ch]
  _OWORD v38[2]; // [rsp+E8h] [rbp-18h] BYREF

  v8 = a6;
  v25 = a6;
  v26 = a8;
  v31 = 0LL;
  v12 = a2;
  memset(v38, 0, sizeof(v38));
  v24 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v38, 0x20000u);
  }
  CmpInitializeThreadInfo((__int64)&v31);
  v23[1] = v23;
  v13 = 0;
  v23[0] = v23;
  v27 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( CmpTraceRoutine && a1 )
  {
    v24 = a1[1];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() )
  {
LABEL_10:
    if ( (_DWORD)v12 == 1 )
    {
      KeySecurity = CmpQueryKeySecurity(a1, a3, a4, a5, BugCheckParameter4);
      goto LABEL_12;
    }
LABEL_23:
    if ( (_DWORD)v12 )
    {
      if ( (_DWORD)v12 == 2 )
      {
LABEL_13:
        v18 = 0;
LABEL_14:
        if ( v13 )
        {
          if ( (_DWORD)v12 == 1 )
          {
            if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (_QWORD *)v23[0] != v23 )
            {
              v33 = &v27;
              v36 = 0LL;
              v37 = 0;
              v35 = 0LL;
              *(_QWORD *)&v32 = a1;
              *((_QWORD *)&v32 + 1) = v18;
              v34 = v18;
              CmpCallCallBacksEx(37, &v32, 0LL, 0, 37, (__int64)a1, (__int64)v23);
              v18 = v34;
            }
          }
          else if ( !(_DWORD)v12 )
          {
            v18 = CmPostCallbackNotificationEx(39, (__int64)a1, v18, (__int64)&v27, 0LL, v23);
          }
        }
        goto LABEL_20;
      }
      if ( (_DWORD)v12 != 3 )
      {
        KeBugCheckEx(0x51u, 5uLL, 1uLL, a1[1], v12);
      }
      KeySecurity = CmpAssignKeySecurity((__int64)a1, a4);
    }
    else
    {
      KeySecurity = CmpSetKeySecurity((__int64)a1, (__int64)a3, (__int64)a4, v8, a7, v26);
    }
LABEL_12:
    v18 = KeySecurity;
    if ( KeySecurity < 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  if ( (_DWORD)v12 == 1 )
  {
    v15 = 36;
    *((_QWORD *)&v28 + 1) = a5;
    v16 = 37;
  }
  else
  {
    if ( (_DWORD)v12 )
    {
      goto LABEL_23;
    }
    v15 = 38;
    v16 = 39;
  }
  *(_QWORD *)&v28 = a4;
  *((_QWORD *)&v27 + 1) = a3;
  *(_QWORD *)&v27 = a1;
  v17 = CmpCallCallBacksEx(v15, &v27, 0LL, 1, v16, (__int64)a1, (__int64)v23);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v8 = v25;
    v13 = 1;
    goto LABEL_10;
  }
  if ( v17 == -1073740541 )
  {
    v18 = 0;
  }
LABEL_20:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  CmCleanupThreadInfo((__int64 *)&v31);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v20) = ((_DWORD)v12 != 0) + 28;
    CmpTraceRoutine(v20, v38, v18, 0LL, v24, 0LL);
  }
  return v18;
}
