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
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 *v8; // rcx
  __int64 v9; // rbx
  ULONG64 v10; // rcx
  ULONG64 v11; // rdx
  __int64 v12; // xmm0_8
  __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  _BYTE v17[4]; // [rsp+30h] [rbp-308h] BYREF
  int v18; // [rsp+34h] [rbp-304h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-300h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-2F8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-2F0h]
  __int128 v22; // [rsp+50h] [rbp-2E8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-2D8h]
  __int128 v24; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v25; // [rsp+78h] [rbp-2C0h]
  _OWORD v26[3]; // [rsp+90h] [rbp-2A8h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-278h]
  unsigned __int8 v28[592]; // [rsp+D0h] [rbp-268h] BYREF

  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  v20 = 0LL;
  v18 = 0;
  v2 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
  if ( v2 > 0x208 )
  {
    v2 = 520;
  }
  result = AllocCallbackMessage(56, 1u, v2, v28, 1, 0x248uLL);
  v4 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrentShared();
    v24 = 0LL;
    v25 = 0LL;
    if ( v4 != (unsigned __int8 *)v26 && v4 != v28 )
    {
      PushW32ThreadLock((__int64)v4, &v24, (__int64)Win32FreePool);
    }
    *((_DWORD *)v4 + 10) = *(_DWORD *)a1;
    *((_DWORD *)v4 + 11) ^= (*((_DWORD *)a1 + 1) ^ *((_DWORD *)v4 + 11)) & 0x7FFFFFFF;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v4, *((char **)a1 + 1), *(_DWORD *)a1 + 2, (void **)v4 + 6) >= 0 )
    {
      *((_DWORD *)v4 + 11) &= ~0x80000000;
      LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v17, v5);
      EtwTraceBeginCallback(59LL);
      *((_QWORD *)v4 + 2) = 0LL;
      v6 = KeUserModeCallback(59LL, (__int64)v4, *(unsigned int *)v4, (__int64)&v20, (__int64)&v18);
      EtwTraceEndCallback(59LL);
      LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v17);
      if ( v6 >= 0 && v18 == 24 )
      {
        v8 = (__int64 *)v20;
        if ( v20 + 8 < v20 || v20 + 8 > MmUserProbeAddress )
        {
          v8 = (__int64 *)MmUserProbeAddress;
        }
        v9 = *v8;
        v21 = *v8;
        v10 = v20;
        v11 = v20 + 24;
        if ( v20 + 24 < v20 || v11 > MmUserProbeAddress )
        {
          v10 = MmUserProbeAddress;
        }
        v12 = *(_QWORD *)(v10 + 16);
        v22 = *(_OWORD *)v10;
        v23 = v12;
        if ( (unsigned int)Feature_748136762__private_IsEnabledDeviceUsage(v10, v11, v7) )
        {
          v13 = *((_QWORD *)PtiCurrentShared() + 65);
          if ( !v13 || (*(_DWORD *)(v13 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v13 + 96) != a1 )
          {
            v14 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v22, v9, *((_DWORD *)a1 + 1) >> 31, 0);
            v21 = v14;
            v15 = (*((_DWORD *)a1 + 1) >> 1) & 0x3FFFFFFF;
LABEL_25:
            CopyOutputString((struct _CALLBACKSTATUS *)&v22, (PWCH *)a1, v15, 0);
            goto LABEL_27;
          }
        }
        else
        {
          v16 = *((_QWORD *)PtiCurrentShared() + 65);
          if ( !v16 || (*(_DWORD *)(v16 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v16 + 96) != a1 )
          {
            v14 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v22, v9, *((_DWORD *)a1 + 1) >> 31, 0);
            v21 = v14;
            v15 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
            goto LABEL_25;
          }
        }
      }
    }
    v14 = 0;
LABEL_27:
    if ( v4 != (unsigned __int8 *)v26 && v4 != v28 )
    {
      if ( *((_QWORD *)v4 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v4 + 4, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v24);
    }
    return (unsigned __int8 *)v14;
  }
  return result;
}
