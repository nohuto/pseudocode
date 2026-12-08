/*
 * XREFs of SfnINLPHELPINFOSTRUCT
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

unsigned __int8 *__fastcall SfnINLPHELPINFOSTRUCT(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        char *a4,
        __int64 a5,
        __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r14
  __int64 v12; // rsi
  unsigned __int8 *result; // rax
  unsigned __int8 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 *v23; // rcx
  __int64 v24; // rdi
  _BYTE v25[4]; // [rsp+30h] [rbp-348h] BYREF
  int v26; // [rsp+34h] [rbp-344h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-328h] BYREF
  __int128 v29; // [rsp+60h] [rbp-318h]
  __int64 v30; // [rsp+70h] [rbp-308h]
  __int128 v31; // [rsp+78h] [rbp-300h] BYREF
  __int64 v32; // [rsp+88h] [rbp-2F0h]
  __int64 v33; // [rsp+90h] [rbp-2E8h]
  __int128 v34; // [rsp+B0h] [rbp-2C8h]
  __int128 v35; // [rsp+C0h] [rbp-2B8h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-2A8h]
  unsigned __int8 v37[96]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v38[512]; // [rsp+140h] [rbp-238h] BYREF

  memset_0(v37, 0, 0x58uLL);
  v28 = 0LL;
  v26 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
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
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v38, 1, 0x200uLL);
  v14 = result;
  RegionSize[0] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrentShared();
    v31 = 0LL;
    v32 = 0LL;
    if ( v14 != v37 && v14 != v38 )
    {
      PushW32ThreadLock((__int64)v14, &v31, (__int64)Win32FreePool);
    }
    *((_QWORD *)v14 + 5) = v12;
    *((_DWORD *)v14 + 12) = a2;
    *((_QWORD *)v14 + 7) = a3;
    *((_DWORD *)a4 + 3) = 0;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v14, a4, *(_DWORD *)a4, (void **)v14 + 8) < 0 )
    {
      goto LABEL_21;
    }
    *((_QWORD *)v14 + 9) = a5;
    *((_QWORD *)v14 + 10) = a6;
    ThreadLock((__int64)a1, (__int64)&v35);
    v15 = *((_QWORD *)v11 + 61);
    v34 = *(_OWORD *)(v15 + 64);
    v29 = v34;
    v30 = *(_QWORD *)(v15 + 80);
    *(_QWORD *)(v15 + 72) = v12;
    v16 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v16;
    v17 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v17;
    LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v25);
    EtwTraceBeginCallback(13LL);
    *((_QWORD *)v14 + 2) = 0LL;
    v18 = KeUserModeCallback(13LL, (__int64)v14, *(unsigned int *)v14, (__int64)&v28, (__int64)&v26);
    EtwTraceEndCallback(13LL);
    LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v25);
    ThreadUnlock1(v20, v19, v21);
    v22 = *((_QWORD *)v11 + 61);
    *(_OWORD *)(v22 + 64) = v34;
    *(_QWORD *)(v22 + 80) = v30;
    if ( v18 < 0 )
    {
      goto LABEL_21;
    }
    if ( v26 == 24 )
    {
      v23 = (__int64 *)v28;
      if ( v28 + 8 < v28 || v28 + 8 > MmUserProbeAddress )
      {
        v23 = (__int64 *)MmUserProbeAddress;
      }
      v24 = *v23;
      v33 = *v23;
    }
    else
    {
LABEL_21:
      v24 = 0LL;
    }
    if ( v14 != v37 && v14 != v38 )
    {
      if ( *((_QWORD *)v14 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v14 + 4, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v31);
    }
    return (unsigned __int8 *)v24;
  }
  return result;
}
