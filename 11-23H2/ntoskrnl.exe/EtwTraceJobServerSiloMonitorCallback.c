/*
 * XREFs of EtwTraceJobServerSiloMonitorCallback
 * Callers:
 *     PspInvokeCreateCallback
 *     PspInvokeTerminateCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpCopyJobGuidSafe
 *     EtwpCopyJobIdSafe
 *     EtwWriteEx
 */

BOOLEAN __fastcall EtwTraceJobServerSiloMonitorCallback(int a1, __int64 a2, unsigned __int16 *a3, int a4)
{
  __int64 *v7; // rbx
  REGHANDLE v8; // rsi
  BOOLEAN result; // al
  __int64 v10; // rdx
  unsigned int v11; // edx
  ULONGLONG v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rax
  int v16; // [rsp+48h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-19h] BYREF
  int *v19; // [rsp+78h] [rbp-9h]
  int v20; // [rsp+80h] [rbp-1h]
  int v21; // [rsp+84h] [rbp+3h]
  int *v22; // [rsp+88h] [rbp+7h]
  int v23; // [rsp+90h] [rbp+Fh]
  int v24; // [rsp+94h] [rbp+13h]
  int v25; // [rsp+100h] [rbp+7Fh] BYREF

  v25 = a4;
  v16 = 0;
  v17 = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v7 = (__int64 *)&ServerSiloCreateCallbackStop;
    }
    else if ( a1 == 2 )
    {
      v7 = ServerSiloTerminateCallbackStart;
    }
    else
    {
      v7 = ServerSiloTerminateCallbackStop;
    }
  }
  else
  {
    v7 = ServerSiloCreateCallbackStart;
  }
  v8 = EtwpPsProvRegHandle;
  result = EtwEventEnabled(EtwpPsProvRegHandle, (PCEVENT_DESCRIPTOR)v7);
  if ( result )
  {
    EtwpCopyJobGuidSafe(&v17, a2);
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)&v17;
    UserData.Size = 16;
    EtwpCopyJobIdSafe(&v16, v10);
    v21 = 0;
    v19 = &v16;
    v20 = 4;
    v11 = 2;
    if ( a1 == 1 )
    {
      v24 = 0;
      v22 = &v25;
      v11 = 3;
      v23 = 4;
    }
    v12 = *((_QWORD *)a3 + 1);
    v13 = v11;
    v14 = v11 + 1;
    v13 *= 2LL;
    *(&UserData.Reserved + 2 * v13) = 0;
    *(&UserData.Ptr + v13) = v12;
    *(&UserData.Size + 2 * v13) = *a3;
    v15 = 2LL * v14;
    *(&UserData.Reserved + 2 * v15) = 0;
    *(&UserData.Ptr + v15) = (ULONGLONG)&EtwpNull;
    *(&UserData.Size + 2 * v15) = 2;
    return EtwWriteEx(v8, (PCEVENT_DESCRIPTOR)v7, 0LL, 0, 0LL, 0LL, v14 + 1, &UserData);
  }
  return result;
}
