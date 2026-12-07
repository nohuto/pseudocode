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
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 *v25; // rcx
  __int64 v26; // rdi
  char v27[8]; // [rsp+30h] [rbp-358h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-350h] BYREF
  int v29; // [rsp+40h] [rbp-348h] BYREF
  int v30; // [rsp+44h] [rbp-344h]
  unsigned __int64 v31; // [rsp+58h] [rbp-330h] BYREF
  __int128 v32; // [rsp+68h] [rbp-320h]
  __int64 v33; // [rsp+78h] [rbp-310h]
  __int128 v34; // [rsp+80h] [rbp-308h] BYREF
  __int64 v35; // [rsp+90h] [rbp-2F8h]
  __int64 v36; // [rsp+98h] [rbp-2F0h]
  __int128 v37; // [rsp+B8h] [rbp-2D0h]
  __int128 v38; // [rsp+C8h] [rbp-2C0h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-2B0h]
  int v40; // [rsp+E0h] [rbp-2A8h] BYREF
  char v41[92]; // [rsp+E4h] [rbp-2A4h] BYREF
  unsigned __int8 v42[512]; // [rsp+140h] [rbp-248h] BYREF

  v30 = a2;
  memset_0(&v40, 0, 0x58uLL);
  v9 = &v40;
  v31 = 0LL;
  v29 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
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
    result = AllocCallbackMessage(88, v13, (unsigned int)v14, v42, 1, 0x200uLL);
    v9 = (int *)result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v40;
    RegionSize = (ULONG_PTR)&v40;
    memset_0(v41, 0, 0x54uLL);
    v40 = 88;
  }
  PtiCurrentShared();
  v34 = 0LL;
  v35 = 0LL;
  if ( v9 != &v40 && v9 != (int *)v42 )
  {
    PushW32ThreadLock((__int64)v9, &v34, (__int64)Win32FreePool);
  }
  *((_QWORD *)v9 + 5) = v12;
  v9[12] = v30;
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
  ThreadLock((__int64)a1, (__int64)&v38);
  v17 = *((_QWORD *)v11 + 61);
  v37 = *(_OWORD *)(v17 + 64);
  v32 = v37;
  v33 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v12;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v19;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v27, v16);
  EtwTraceBeginCallback(36LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v20 = KeUserModeCallback(36LL, (__int64)v9, (unsigned int)*v9, (__int64)&v31, (__int64)&v29);
  EtwTraceEndCallback(36LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v27);
  ThreadUnlock1(v22, v21, v23);
  v24 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v24 + 64) = v37;
  *(_QWORD *)(v24 + 80) = v33;
  if ( v20 >= 0 && v29 == 24 )
  {
    v25 = (__int64 *)v31;
    if ( v31 + 8 < v31 || v31 + 8 > MmUserProbeAddress )
    {
      v25 = (__int64 *)MmUserProbeAddress;
    }
    v26 = *v25;
    v36 = *v25;
    goto LABEL_32;
  }
LABEL_31:
  v26 = 0LL;
LABEL_32:
  if ( v9 != &v40 && v9 != (int *)v42 )
  {
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v9 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v34);
  }
  return (unsigned __int8 *)v26;
}
