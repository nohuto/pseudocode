/*
 * XREFs of SfnCOPYGLOBALDATA
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

unsigned __int8 *__fastcall SfnCOPYGLOBALDATA(_QWORD *a1, __int64 a2, __int64 a3, char *a4)
{
  struct tagTHREADINFO *v7; // rax
  struct tagTHREADINFO *v8; // r14
  __int64 v9; // rsi
  unsigned __int8 *result; // rax
  unsigned __int8 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 *v20; // rcx
  __int64 v21; // rdi
  _BYTE v22[4]; // [rsp+30h] [rbp-328h] BYREF
  int v23; // [rsp+34h] [rbp-324h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+38h] [rbp-320h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-308h] BYREF
  __int128 v26; // [rsp+60h] [rbp-2F8h]
  __int64 v27; // [rsp+70h] [rbp-2E8h]
  __int128 v28; // [rsp+78h] [rbp-2E0h] BYREF
  __int64 v29; // [rsp+88h] [rbp-2D0h]
  __int64 v30; // [rsp+90h] [rbp-2C8h]
  __int128 v31; // [rsp+B0h] [rbp-2A8h]
  __int128 v32; // [rsp+C0h] [rbp-298h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-288h]
  _OWORD v34[3]; // [rsp+D8h] [rbp-280h] BYREF
  __int64 v35; // [rsp+108h] [rbp-250h]
  unsigned __int8 v36[512]; // [rsp+110h] [rbp-248h] BYREF

  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  v25 = 0LL;
  v23 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v7 = PtiCurrentShared();
  v8 = v7;
  if ( a1 )
  {
    v9 = a1[5] - *((_QWORD *)v7 + 60);
  }
  else
  {
    v9 = 0LL;
  }
  result = AllocCallbackMessage(56, 1u, a3, v36, 1, 0x200uLL);
  v11 = result;
  RegionSize[0] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrentShared();
    v28 = 0LL;
    v29 = 0LL;
    if ( v11 != (unsigned __int8 *)v34 && v11 != v36 )
    {
      PushW32ThreadLock((__int64)v11, &v28, (__int64)Win32FreePool);
    }
    if ( !a4 )
    {
      goto LABEL_22;
    }
    *((_DWORD *)v11 + 10) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v11, a4, a3, (void **)v11 + 6) < 0 )
    {
      goto LABEL_22;
    }
    ThreadLock((__int64)a1, (__int64)&v32);
    v12 = *((_QWORD *)v8 + 61);
    v31 = *(_OWORD *)(v12 + 64);
    v26 = v31;
    v27 = *(_QWORD *)(v12 + 80);
    *(_QWORD *)(v12 + 72) = v9;
    v13 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v8 + 61) + 64LL) = v13;
    v14 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v8 + 61) + 80LL) = v14;
    LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v22);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v11 + 2) = 0LL;
    v15 = KeUserModeCallback(1LL, (__int64)v11, *(unsigned int *)v11, (__int64)&v25, (__int64)&v23);
    EtwTraceEndCallback(1LL);
    LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v22);
    ThreadUnlock1(v17, v16, v18);
    v19 = *((_QWORD *)v8 + 61);
    *(_OWORD *)(v19 + 64) = v31;
    *(_QWORD *)(v19 + 80) = v27;
    if ( v15 < 0 )
    {
      goto LABEL_22;
    }
    if ( v23 == 24 )
    {
      v20 = (__int64 *)v25;
      if ( v25 + 8 < v25 || v25 + 8 > MmUserProbeAddress )
      {
        v20 = (__int64 *)MmUserProbeAddress;
      }
      v21 = *v20;
      v30 = *v20;
    }
    else
    {
LABEL_22:
      v21 = 0LL;
    }
    if ( v11 != (unsigned __int8 *)v34 && v11 != v36 )
    {
      if ( *((_QWORD *)v11 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v28);
    }
    return (unsigned __int8 *)v21;
  }
  return result;
}
