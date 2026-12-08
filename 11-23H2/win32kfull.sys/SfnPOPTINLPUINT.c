/*
 * XREFs of SfnPOPTINLPUINT
 * Callers:
 *     <none>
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
 *     UserSetLastError
 */

unsigned __int8 *__fastcall SfnPOPTINLPUINT(__int64 *a1, int a2, __int64 a3, char *a4, __int64 a5, __int64 a6)
{
  int *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // r14
  unsigned int v13; // edx
  unsigned __int64 v14; // rsi
  unsigned __int8 *result; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdi
  char v26[8]; // [rsp+30h] [rbp-358h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-350h] BYREF
  int v28; // [rsp+40h] [rbp-348h] BYREF
  int v29; // [rsp+44h] [rbp-344h]
  unsigned __int64 v30; // [rsp+58h] [rbp-330h] BYREF
  __int128 v31; // [rsp+68h] [rbp-320h]
  __int64 v32; // [rsp+78h] [rbp-310h]
  __int128 v33; // [rsp+80h] [rbp-308h] BYREF
  __int64 v34; // [rsp+90h] [rbp-2F8h]
  __int64 v35; // [rsp+98h] [rbp-2F0h]
  __int128 v36; // [rsp+B8h] [rbp-2D0h]
  __int128 v37; // [rsp+C8h] [rbp-2C0h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-2B0h]
  int v39; // [rsp+E0h] [rbp-2A8h] BYREF
  char v40[92]; // [rsp+E4h] [rbp-2A4h] BYREF
  unsigned __int8 v41[512]; // [rsp+140h] [rbp-248h] BYREF

  v29 = a2;
  memset_0(&v39, 0, 0x58uLL);
  v9 = &v39;
  v30 = 0LL;
  v28 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v10 = PtiCurrentShared();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 60);
  }
  else
  {
    v12 = 0LL;
  }
  if ( a4 )
  {
    v13 = 1;
    v14 = 4LL * (unsigned int)a3;
    if ( v14 > 0xFFFFFFFF )
    {
      goto LABEL_31;
    }
  }
  else
  {
    LODWORD(v14) = 0;
    v13 = 0;
  }
  if ( v13 )
  {
    result = AllocCallbackMessage(88, v13, (unsigned int)v14, v41, 1, 0x200uLL);
    v9 = (int *)result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v39;
    RegionSize = (ULONG_PTR)&v39;
    memset_0(v40, 0, 0x54uLL);
    v39 = 88;
  }
  PtiCurrentShared();
  v33 = 0LL;
  v34 = 0LL;
  if ( v9 != &v39 && v9 != (int *)v41 )
  {
    PushW32ThreadLock((__int64)v9, &v33, (__int64)Win32FreePool);
  }
  *((_QWORD *)v9 + 5) = v12;
  v9[12] = v29;
  *((_QWORD *)v9 + 7) = a3;
  if ( a4 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v9, a4, v14, (void **)v9 + 8) < 0 )
    {
      goto LABEL_31;
    }
  }
  else
  {
    *((_QWORD *)v9 + 8) = 0LL;
  }
  *((_QWORD *)v9 + 9) = a5;
  *((_QWORD *)v9 + 10) = a6;
  ThreadLock((__int64)a1, (__int64)&v37);
  v16 = *((_QWORD *)v11 + 61);
  v36 = *(_OWORD *)(v16 + 64);
  v31 = v36;
  v32 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v12;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v18;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v26);
  EtwTraceBeginCallback(36LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v19 = KeUserModeCallback(36LL, (__int64)v9, (unsigned int)*v9, (__int64)&v30, (__int64)&v28);
  EtwTraceEndCallback(36LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v26);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v23 + 64) = v36;
  *(_QWORD *)(v23 + 80) = v32;
  if ( v19 >= 0 && v28 == 24 )
  {
    v24 = (__int64 *)v30;
    if ( v30 + 8 < v30 || v30 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v35 = *v24;
    goto LABEL_32;
  }
LABEL_31:
  v25 = 0LL;
LABEL_32:
  if ( v9 != &v39 && v9 != (int *)v41 )
  {
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v9 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v33);
  }
  return (unsigned __int8 *)v25;
}
