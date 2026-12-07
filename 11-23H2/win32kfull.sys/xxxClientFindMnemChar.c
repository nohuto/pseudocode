/*
 * XREFs of xxxClientFindMnemChar
 * Callers:
 *     xxxMNFindChar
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

unsigned __int8 *__fastcall xxxClientFindMnemChar(char **a1, __int16 a2)
{
  unsigned __int8 *result; // rax
  unsigned __int8 *v5; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  __int64 *v8; // rcx
  __int64 v9; // rbx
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
  result = AllocCallbackMessage(72, 1u, *((unsigned __int16 *)a1 + 1), v18, 1, 0x200uLL);
  v5 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrentShared();
    v14 = 0LL;
    v15 = 0LL;
    if ( v5 != v17 && v5 != v18 )
    {
      PushW32ThreadLock((__int64)v5, &v14, (__int64)Win32FreePool);
    }
    *((_WORD *)v5 + 28) = a2;
    *((_DWORD *)v5 + 15) = 1;
    *((_DWORD *)v5 + 16) = 1;
    *((_WORD *)v5 + 20) = *(_WORD *)a1;
    *((_WORD *)v5 + 21) = *((_WORD *)a1 + 1);
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v5,
                a1[1],
                (unsigned int)*(unsigned __int16 *)a1 + 2,
                (void **)v5 + 6) >= 0
      && (LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v10, v6),
          EtwTraceBeginCallback(66LL),
          *((_QWORD *)v5 + 2) = 0LL,
          v7 = KeUserModeCallback(66LL, (__int64)v5, *(unsigned int *)v5, (__int64)&v13, (__int64)&v11),
          EtwTraceEndCallback(66LL),
          LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v10),
          v7 >= 0)
      && v11 == 24 )
    {
      v8 = (__int64 *)v13;
      if ( v13 + 8 < v13 || v13 + 8 > MmUserProbeAddress )
      {
        v8 = (__int64 *)MmUserProbeAddress;
      }
      v9 = *v8;
      v16 = *v8;
    }
    else
    {
      LODWORD(v9) = 0;
    }
    if ( v5 != v17 && v5 != v18 )
    {
      if ( *((_QWORD *)v5 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v5 + 4, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v14);
    }
    return (unsigned __int8 *)(unsigned int)v9;
  }
  return result;
}
