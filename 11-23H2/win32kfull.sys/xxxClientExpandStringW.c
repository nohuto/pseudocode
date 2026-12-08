/*
 * XREFs of xxxClientExpandStringW
 * Callers:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_748136762__private_IsEnabledDeviceUsage
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

unsigned __int8 *__fastcall xxxClientExpandStringW(struct _LARGE_STRING *a1)
{
  unsigned int v2; // eax
  unsigned __int8 *result; // rax
  unsigned __int8 *v4; // rdi
  int v5; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rbx
  ULONG64 v8; // rcx
  __int64 v9; // xmm0_8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  _BYTE v14[4]; // [rsp+30h] [rbp-308h] BYREF
  int v15; // [rsp+34h] [rbp-304h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-300h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-2F8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-2F0h]
  __int128 v19; // [rsp+50h] [rbp-2E8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-2D8h]
  __int128 v21; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-2C0h]
  _OWORD v23[3]; // [rsp+90h] [rbp-2A8h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-278h]
  unsigned __int8 v25[592]; // [rsp+D0h] [rbp-268h] BYREF

  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  v17 = 0LL;
  v15 = 0;
  v2 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
  if ( v2 > 0x208 )
  {
    v2 = 520;
  }
  result = AllocCallbackMessage(56, 1u, v2, v25, 1, 0x248uLL);
  v4 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrentShared();
    v21 = 0LL;
    v22 = 0LL;
    if ( v4 != (unsigned __int8 *)v23 && v4 != v25 )
    {
      PushW32ThreadLock((__int64)v4, &v21, (__int64)Win32FreePool);
    }
    *((_DWORD *)v4 + 10) = *(_DWORD *)a1;
    *((_DWORD *)v4 + 11) ^= (*((_DWORD *)a1 + 1) ^ *((_DWORD *)v4 + 11)) & 0x7FFFFFFF;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v4, *((char **)a1 + 1), *(_DWORD *)a1 + 2, (void **)v4 + 6) >= 0 )
    {
      *((_DWORD *)v4 + 11) &= ~0x80000000;
      LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v14);
      EtwTraceBeginCallback(59LL);
      *((_QWORD *)v4 + 2) = 0LL;
      v5 = KeUserModeCallback(59LL, (__int64)v4, *(unsigned int *)v4, (__int64)&v17, (__int64)&v15);
      EtwTraceEndCallback(59LL);
      LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v14);
      if ( v5 >= 0 && v15 == 24 )
      {
        v6 = (__int64 *)v17;
        if ( v17 + 8 < v17 || v17 + 8 > MmUserProbeAddress )
        {
          v6 = (__int64 *)MmUserProbeAddress;
        }
        v7 = *v6;
        v18 = *v6;
        v8 = v17;
        if ( v17 + 24 < v17 || v17 + 24 > MmUserProbeAddress )
        {
          v8 = MmUserProbeAddress;
        }
        v9 = *(_QWORD *)(v8 + 16);
        v19 = *(_OWORD *)v8;
        v20 = v9;
        if ( (unsigned int)Feature_748136762__private_IsEnabledDeviceUsage() )
        {
          v10 = *((_QWORD *)PtiCurrentShared() + 65);
          if ( !v10 || (*(_DWORD *)(v10 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v10 + 96) != a1 )
          {
            v11 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v19, v7, *((_DWORD *)a1 + 1) >> 31, 0);
            v18 = v11;
            v12 = (*((_DWORD *)a1 + 1) >> 1) & 0x3FFFFFFF;
LABEL_25:
            CopyOutputString((struct _CALLBACKSTATUS *)&v19, (PWCH *)a1, v12, 0);
            goto LABEL_27;
          }
        }
        else
        {
          v13 = *((_QWORD *)PtiCurrentShared() + 65);
          if ( !v13 || (*(_DWORD *)(v13 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v13 + 96) != a1 )
          {
            v11 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v19, v7, *((_DWORD *)a1 + 1) >> 31, 0);
            v18 = v11;
            v12 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
            goto LABEL_25;
          }
        }
      }
    }
    v11 = 0;
LABEL_27:
    if ( v4 != (unsigned __int8 *)v23 && v4 != v25 )
    {
      if ( *((_QWORD *)v4 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v4 + 4, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v21);
    }
    return (unsigned __int8 *)v11;
  }
  return result;
}
