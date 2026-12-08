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
  int v5; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rbx
  _BYTE v9[4]; // [rsp+30h] [rbp-2A8h] BYREF
  int v10; // [rsp+34h] [rbp-2A4h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-2A0h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-298h] BYREF
  __int128 v13; // [rsp+48h] [rbp-290h] BYREF
  __int64 v14; // [rsp+58h] [rbp-280h]
  __int64 v15; // [rsp+60h] [rbp-278h]
  unsigned __int8 v16[80]; // [rsp+70h] [rbp-268h] BYREF
  unsigned __int8 v17[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v16, 0, 0x48uLL);
  v12 = 0LL;
  v10 = 0;
  v4 = AllocCallbackMessage(
         72,
         2u,
         *((unsigned __int16 *)a2 + 1) + (unsigned __int64)*((unsigned __int16 *)a1 + 1),
         v17,
         1,
         0x200uLL);
  RegionSize = (ULONG_PTR)v4;
  if ( !v4 )
  {
    return 0LL;
  }
  PtiCurrentShared();
  v13 = 0LL;
  v14 = 0LL;
  if ( v4 != v16 && v4 != v17 )
  {
    PushW32ThreadLock((__int64)v4, &v13, (__int64)Win32FreePool);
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
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v9);
  EtwTraceBeginCallback(75LL);
  *((_QWORD *)v4 + 2) = 0LL;
  v5 = KeUserModeCallback(75LL, (__int64)v4, *(unsigned int *)v4, (__int64)&v12, (__int64)&v10);
  EtwTraceEndCallback(75LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v9);
  if ( v5 >= 0 && v10 == 24 )
  {
    v6 = (__int64 *)v12;
    if ( v12 + 8 < v12 || v12 + 8 > MmUserProbeAddress )
    {
      v6 = (__int64 *)MmUserProbeAddress;
    }
    v7 = *v6;
    v15 = *v6;
  }
  else
  {
LABEL_17:
    v7 = 0LL;
  }
  if ( v4 != v16 && v4 != v17 )
  {
    if ( *((_QWORD *)v4 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v4 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v13);
  }
  return v7;
}
