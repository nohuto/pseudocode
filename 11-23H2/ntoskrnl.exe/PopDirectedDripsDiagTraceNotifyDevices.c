/*
 * XREFs of PopDirectedDripsDiagTraceNotifyDevices
 * Callers:
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

char __fastcall PopDirectedDripsDiagTraceNotifyDevices(unsigned __int8 a1, int a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  int v4; // edi
  PVOID *v5; // rdx
  PVOID v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  char *v9; // r8
  PVOID *v10; // r9
  unsigned int v11; // r10d
  unsigned __int64 v12; // r11
  signed __int64 v13; // rbx
  REGHANDLE v14; // rbx
  int v16; // [rsp+48h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-19h] BYREF
  int *v18; // [rsp+68h] [rbp-9h]
  int v19; // [rsp+70h] [rbp-1h]
  int v20; // [rsp+74h] [rbp+3h]
  int *v21; // [rsp+78h] [rbp+7h]
  int v22; // [rsp+80h] [rbp+Fh]
  int v23; // [rsp+84h] [rbp+13h]
  __int64 *v24; // [rsp+88h] [rbp+17h]
  int v25; // [rsp+90h] [rbp+1Fh]
  int v26; // [rsp+94h] [rbp+23h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF
  int v28; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+E8h] [rbp+77h] BYREF

  v3 = &retaddr;
  v29 = a3;
  v28 = a2;
  v4 = a1;
  if ( a2 >= 0 )
  {
    ExAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, 0);
    v5 = (PVOID *)PopDirectedDripsDiagSessionContext;
    if ( PopDirectedDripsDiagSessionContext != &PopDirectedDripsDiagSessionContext )
    {
      do
      {
        if ( (_BYTE)v4 )
        {
          v6 = v5[6];
          v7 = 7LL;
          v5[6] = 0LL;
          v8 = 10LL;
        }
        else
        {
          v6 = v5[15];
          v7 = 16LL;
          v5[15] = 0LL;
          v8 = 19LL;
        }
        v9 = (char *)&v5[v8];
        v10 = &v5[v7];
        if ( *((_DWORD *)v5 + 9) == dword_140C39128 && v6 && ((_DWORD)v5[5] & 0x100) == 0 )
        {
          v11 = 0;
          v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (_QWORD)v6;
          v13 = (char *)PopFxAccountingBucketLimits - v9;
          do
          {
            if ( v12 >= *(_QWORD *)&v9[v13] && v12 < PopFxAccountingBucketLimits[v11 + 1] )
            {
              ++*(_DWORD *)v10;
              *(_QWORD *)v9 += v12;
            }
            ++v11;
            v10 = (PVOID *)((char *)v10 + 4);
            v9 += 8;
          }
          while ( v11 < 5 );
          if ( (_BYTE)v4 )
          {
            v5[15] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        v5 = (PVOID *)*v5;
      }
      while ( v5 != &PopDirectedDripsDiagSessionContext );
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
    }
    LOBYTE(v3) = KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
  }
  if ( PopDiagHandleRegistered )
  {
    v14 = PopDiagHandle;
    LOBYTE(v3) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_NOTIFY_DEVICES);
    if ( (_BYTE)v3 )
    {
      UserData.Reserved = 0;
      v20 = 0;
      v23 = 0;
      v26 = 0;
      UserData.Ptr = (ULONGLONG)&PopWnfCsEnterScenarioId;
      v16 = v4;
      v18 = &v16;
      v21 = &v28;
      v24 = &v29;
      UserData.Size = 1;
      v19 = 4;
      v22 = 4;
      v25 = 8;
      LOBYTE(v3) = EtwWriteEx(v14, &POP_ETW_EVENT_DIRECTED_DRIPS_NOTIFY_DEVICES, 0LL, 0, 0LL, 0LL, 4u, &UserData);
    }
  }
  return (char)v3;
}
