/*
 * XREFs of xxxClientLoadStringW
 * Callers:
 *     ?xxxLoadSomeStrings@@YAXXZ
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

__int64 __fastcall xxxClientLoadStringW(int a1, WCHAR *a2, unsigned int a3)
{
  unsigned int v6; // r14d
  unsigned __int8 *v7; // rdi
  __int64 v8; // rdx
  int v9; // ebx
  ULONG_PTR *v10; // rcx
  ULONG_PTR v11; // rbx
  ULONG64 v12; // rcx
  __int64 v13; // xmm0_8
  __int64 v14; // rcx
  unsigned int v15; // ebx
  _BYTE v17[4]; // [rsp+30h] [rbp-2D8h] BYREF
  int v18; // [rsp+34h] [rbp-2D4h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-2D0h] BYREF
  ULONG_PTR RegionSize[2]; // [rsp+40h] [rbp-2C8h] BYREF
  PWCH v21[2]; // [rsp+50h] [rbp-2B8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-2A8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-298h]
  __int128 v24; // [rsp+78h] [rbp-290h] BYREF
  __int64 v25; // [rsp+88h] [rbp-280h]
  unsigned __int8 v26[64]; // [rsp+A0h] [rbp-268h] BYREF
  unsigned __int8 v27[512]; // [rsp+E0h] [rbp-228h] BYREF

  memset_0(v26, 0, sizeof(v26));
  v19 = 0LL;
  v18 = 0;
  v6 = 2 * a3;
  v21[1] = a2;
  v21[0] = (PWCH)0x200000000LL;
  v7 = AllocCallbackMessage(64, 1u, 2 * a3, v27, 0, 0x200uLL);
  RegionSize[1] = (ULONG_PTR)v7;
  if ( !v7 )
  {
    return 0LL;
  }
  PtiCurrentShared();
  v24 = 0LL;
  v25 = 0LL;
  if ( v7 != v26 && v7 != v27 )
  {
    PushW32ThreadLock((__int64)v7, &v24, (__int64)Win32FreePool);
  }
  *((_DWORD *)v7 + 10) = a1;
  *((_DWORD *)v7 + 11) = a3;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v7, v6, (void **)v7 + 6) < 0 )
  {
    goto LABEL_23;
  }
  *((_DWORD *)v7 + 14) = v6;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v17, v8);
  EtwTraceBeginCallback(98LL);
  *((_QWORD *)v7 + 2) = 0LL;
  v9 = KeUserModeCallback(98LL, (__int64)v7, *(unsigned int *)v7, (__int64)&v19, (__int64)&v18);
  EtwTraceEndCallback(98LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v17);
  if ( v9 < 0 || v18 != 24 )
  {
    goto LABEL_23;
  }
  v10 = (ULONG_PTR *)v19;
  if ( v19 + 8 < v19 || v19 + 8 > MmUserProbeAddress )
  {
    v10 = (ULONG_PTR *)MmUserProbeAddress;
  }
  v11 = *v10;
  RegionSize[0] = *v10;
  v12 = v19;
  if ( v19 + 24 < v19 || v19 + 24 > MmUserProbeAddress )
  {
    v12 = MmUserProbeAddress;
  }
  v13 = *(_QWORD *)(v12 + 16);
  v22 = *(_OWORD *)v12;
  v23 = v13;
  v14 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v14 && (*(_DWORD *)(v14 + 84) & 1) != 0 && *(PWCH **)(v14 + 96) == v21 )
  {
LABEL_23:
    v15 = 0;
  }
  else
  {
    v15 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v22, v11, 0, 0);
    RegionSize[0] = v15;
    CopyOutputString((struct _CALLBACKSTATUS *)&v22, v21, a3, 0);
  }
  if ( v7 != v26 && v7 != v27 )
  {
    if ( *((_QWORD *)v7 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v7 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v24);
  }
  return v15;
}
