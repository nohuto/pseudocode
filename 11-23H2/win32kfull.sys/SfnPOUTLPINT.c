/*
 * XREFs of SfnPOUTLPINT
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

unsigned __int8 *__fastcall SfnPOUTLPINT(
        __int64 *a1,
        int a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rdi
  unsigned __int8 *result; // rax
  void *v17; // r13
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 *v27; // rcx
  __int64 v28; // rsi
  ULONG64 v29; // rcx
  _BYTE v30[4]; // [rsp+30h] [rbp-398h] BYREF
  int v31; // [rsp+34h] [rbp-394h] BYREF
  unsigned __int8 *v32; // [rsp+38h] [rbp-390h]
  unsigned __int64 v33; // [rsp+58h] [rbp-370h] BYREF
  SIZE_T Length; // [rsp+60h] [rbp-368h] BYREF
  void *v35[2]; // [rsp+68h] [rbp-360h]
  volatile void *Address; // [rsp+78h] [rbp-350h]
  __int128 v37; // [rsp+90h] [rbp-338h]
  __int64 v38; // [rsp+A0h] [rbp-328h]
  __int128 v39; // [rsp+A8h] [rbp-320h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-310h]
  __int64 v41; // [rsp+C0h] [rbp-308h]
  __int128 v42; // [rsp+E8h] [rbp-2E0h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-2D0h]
  __int128 v44; // [rsp+100h] [rbp-2C8h]
  volatile void *v45; // [rsp+110h] [rbp-2B8h]
  unsigned __int8 v46[96]; // [rsp+120h] [rbp-2A8h] BYREF
  unsigned __int8 v47[512]; // [rsp+180h] [rbp-248h] BYREF

  v35[0] = a4;
  memset_0(v46, 0, sizeof(v46));
  v11 = v46;
  v33 = 0LL;
  v31 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v12 = PtiCurrentShared();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 60);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 4LL * (unsigned int)a3;
  if ( v15 > 0xFFFFFFFF )
  {
    goto LABEL_33;
  }
  Length = (unsigned int)v15;
  result = AllocCallbackMessage(96, 1u, (unsigned int)v15, v47, 0, 0x200uLL);
  v11 = result;
  v32 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrentShared();
  v39 = 0LL;
  v40 = 0LL;
  if ( v11 != v46 && v11 != v47 )
  {
    PushW32ThreadLock((__int64)v11, &v39, (__int64)Win32FreePool);
  }
  *((_QWORD *)v11 + 5) = v14;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = a3;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (a7 & 2) != 0 )
  {
    *((_DWORD *)v11 + 22) = v15;
    v17 = v35[0];
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v11, (char *)v35[0], v15, (void **)v11 + 10) < 0 )
    {
      goto LABEL_33;
    }
  }
  else
  {
    if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v15, (void **)v11 + 10) < 0 )
    {
      goto LABEL_33;
    }
    *((_DWORD *)v11 + 22) = v15;
    v17 = v35[0];
  }
  ThreadLock((__int64)a1, (__int64)&v42);
  v19 = *((_QWORD *)v13 + 61);
  *(_OWORD *)v35 = *(_OWORD *)(v19 + 64);
  v37 = *(_OWORD *)v35;
  v38 = *(_QWORD *)(v19 + 80);
  *(_QWORD *)(v19 + 72) = v14;
  if ( a1 )
  {
    v20 = *a1;
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v20;
  if ( a1 )
  {
    v21 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v21;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30, v18);
  EtwTraceBeginCallback(37LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v22 = KeUserModeCallback(37LL, (__int64)v11, *(unsigned int *)v11, (__int64)&v33, (__int64)&v31);
  EtwTraceEndCallback(37LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30);
  ThreadUnlock1(v24, v23, v25);
  v26 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v26 + 64) = *(_OWORD *)v35;
  *(_QWORD *)(v26 + 80) = v38;
  if ( v22 >= 0 && v31 == 24 )
  {
    v27 = (__int64 *)v33;
    if ( v33 + 8 < v33 || v33 + 8 > MmUserProbeAddress )
    {
      v27 = (__int64 *)MmUserProbeAddress;
    }
    v28 = *v27;
    v41 = *v27;
    if ( (_DWORD)v15 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      v29 = v33;
      if ( v33 + 24 < v33 || v33 + 24 > MmUserProbeAddress )
      {
        v29 = MmUserProbeAddress;
      }
      *(_OWORD *)v35 = *(_OWORD *)v29;
      Address = *(volatile void **)(v29 + 16);
      v44 = *(_OWORD *)v35;
      v45 = Address;
      ProbeForRead(Address, Length, 4u);
      memmove(v17, (const void *)Address, Length);
    }
    goto LABEL_34;
  }
LABEL_33:
  v28 = 0LL;
LABEL_34:
  if ( v11 != v46 && v11 != v47 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      Length = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, &Length, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v39);
  }
  return (unsigned __int8 *)v28;
}
