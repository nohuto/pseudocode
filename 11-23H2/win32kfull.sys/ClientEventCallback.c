/*
 * XREFs of ClientEventCallback
 * Callers:
 *     xxxEventWndProc
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

__int64 __fastcall ClientEventCallback(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned __int8 *v5; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  __int64 *v8; // rcx
  __int64 v9; // rbx
  _BYTE v11[4]; // [rsp+30h] [rbp-298h] BYREF
  int v12; // [rsp+34h] [rbp-294h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-290h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-288h] BYREF
  __int128 v15; // [rsp+48h] [rbp-280h] BYREF
  __int64 v16; // [rsp+58h] [rbp-270h]
  __int64 v17; // [rsp+60h] [rbp-268h]
  _OWORD v18[3]; // [rsp+70h] [rbp-258h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-228h]
  unsigned __int8 v20[512]; // [rsp+B0h] [rbp-218h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 6) + 8;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v14 = 0LL;
  v12 = 0;
  v5 = AllocCallbackMessage(56, 1u, v4, v20, 1, 0x200uLL);
  RegionSize = (ULONG_PTR)v5;
  if ( !v5 )
  {
    return 0LL;
  }
  PtiCurrentShared();
  v15 = 0LL;
  v16 = 0LL;
  if ( v5 != (unsigned __int8 *)v18 && v5 != v20 )
  {
    PushW32ThreadLock((__int64)v5, &v15, (__int64)Win32FreePool);
  }
  *((_QWORD *)v5 + 5) = a1;
  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v5, (char *)a2, v4, (void **)v5 + 6) >= 0
    && (LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v11, v6),
        EtwTraceBeginCallback(65LL),
        *((_QWORD *)v5 + 2) = 0LL,
        v7 = KeUserModeCallback(65LL, (__int64)v5, *(unsigned int *)v5, (__int64)&v14, (__int64)&v12),
        EtwTraceEndCallback(65LL),
        LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v11),
        v7 >= 0)
    && v12 == 24 )
  {
    v8 = (__int64 *)v14;
    if ( v14 + 8 < v14 || v14 + 8 > MmUserProbeAddress )
    {
      v8 = (__int64 *)MmUserProbeAddress;
    }
    v9 = *v8;
    v17 = *v8;
  }
  else
  {
    LODWORD(v9) = 0;
  }
  if ( v5 != (unsigned __int8 *)v18 && v5 != v20 )
  {
    if ( *((_QWORD *)v5 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v5 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v15);
  }
  return (unsigned int)v9;
}
