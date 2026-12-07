/*
 * XREFs of ClientLoadLibrary
 * Callers:
 *     xxxLoadHmodIndex
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

__int64 __fastcall ClientLoadLibrary(char **a1, char **a2)
{
  unsigned __int8 *v4; // rdi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 *v7; // rcx
  __int64 v8; // rbx
  _BYTE v10[4]; // [rsp+30h] [rbp-2A8h] BYREF
  int v11; // [rsp+34h] [rbp-2A4h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-2A0h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-298h] BYREF
  __int128 v14; // [rsp+48h] [rbp-290h] BYREF
  __int64 v15; // [rsp+58h] [rbp-280h]
  __int64 v16; // [rsp+60h] [rbp-278h]
  unsigned __int8 v17[80]; // [rsp+70h] [rbp-268h] BYREF
  unsigned __int8 v18[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v17, 0, 0x48uLL);
  v13 = 0LL;
  v11 = 0;
  v4 = AllocCallbackMessage(
         72,
         2u,
         *((unsigned __int16 *)a2 + 1) + (unsigned __int64)*((unsigned __int16 *)a1 + 1),
         v18,
         1,
         0x200uLL);
  RegionSize = (ULONG_PTR)v4;
  if ( !v4 )
  {
    return 0LL;
  }
  PtiCurrentShared();
  v14 = 0LL;
  v15 = 0LL;
  if ( v4 != v17 && v4 != v18 )
  {
    PushW32ThreadLock((__int64)v4, &v14, (__int64)Win32FreePool);
  }
  *((_WORD *)v4 + 20) = *(_WORD *)a1;
  *((_WORD *)v4 + 21) = *((_WORD *)a1 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v4,
              a1[1],
              (unsigned int)*(unsigned __int16 *)a1 + 2,
              (void **)v4 + 6) < 0 )
  {
    goto LABEL_17;
  }
  *((_WORD *)v4 + 28) = *(_WORD *)a2;
  *((_WORD *)v4 + 29) = *((_WORD *)a2 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v4,
              a2[1],
              (unsigned int)*(unsigned __int16 *)a2 + 2,
              (void **)v4 + 8) < 0 )
  {
    goto LABEL_17;
  }
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v10, v5);
  EtwTraceBeginCallback(75LL);
  *((_QWORD *)v4 + 2) = 0LL;
  v6 = KeUserModeCallback(75LL, (__int64)v4, *(unsigned int *)v4, (__int64)&v13, (__int64)&v11);
  EtwTraceEndCallback(75LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v10);
  if ( v6 >= 0 && v11 == 24 )
  {
    v7 = (__int64 *)v13;
    if ( v13 + 8 < v13 || v13 + 8 > MmUserProbeAddress )
    {
      v7 = (__int64 *)MmUserProbeAddress;
    }
    v8 = *v7;
    v16 = *v7;
  }
  else
  {
LABEL_17:
    v8 = 0LL;
  }
  if ( v4 != v17 && v4 != v18 )
  {
    if ( *((_QWORD *)v4 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v4 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v14);
  }
  return v8;
}
