/*
 * XREFs of SfnINSTRING
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

unsigned __int8 *__fastcall SfnINSTRING(__int64 *a1, int a2, ULONG_PTR a3, int *a4, __int64 a5, __int64 a6, char a7)
{
  int *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r13
  __int64 v12; // r15
  unsigned int v13; // r14d
  unsigned __int64 v14; // rcx
  unsigned __int8 *result; // rax
  void **v16; // r9
  unsigned int v17; // r8d
  CHAR *v18; // rdx
  int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 *v30; // rcx
  __int64 v31; // rdi
  _BYTE v32[4]; // [rsp+30h] [rbp-348h] BYREF
  int v33; // [rsp+34h] [rbp-344h] BYREF
  int *v34; // [rsp+38h] [rbp-340h]
  int v35; // [rsp+40h] [rbp-338h]
  unsigned __int64 v36; // [rsp+58h] [rbp-320h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+60h] [rbp-318h] BYREF
  __int128 v38; // [rsp+78h] [rbp-300h]
  __int64 v39; // [rsp+88h] [rbp-2F0h]
  __int128 v40; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-2D8h]
  __int64 v42; // [rsp+A8h] [rbp-2D0h]
  __int128 v43; // [rsp+C8h] [rbp-2B0h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-2A0h]
  int v45; // [rsp+E0h] [rbp-298h] BYREF
  char v46[92]; // [rsp+E4h] [rbp-294h] BYREF
  unsigned __int8 v47[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize[0] = a3;
  v35 = a2;
  memset_0(&v45, 0, 0x58uLL);
  v9 = &v45;
  v36 = 0LL;
  v33 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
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
  if ( !a4 || *((_QWORD *)a4 + 1) < (unsigned __int64)MmSystemRangeStart && (unsigned int)a4[1] >> 31 == (a7 & 1) )
  {
    LODWORD(v14) = 0;
    v13 = 0;
  }
  else
  {
    v13 = 1;
    v14 = (unsigned int)(*a4 + 2);
    if ( (unsigned int)v14 < *a4 )
    {
      goto LABEL_47;
    }
    if ( a4[1] < 0 && (a7 & 1) == 0 )
    {
      v14 *= 2LL;
      if ( v14 > 0xFFFFFFFF )
      {
        goto LABEL_47;
      }
    }
  }
  if ( v13 )
  {
    result = AllocCallbackMessage(88, v13, (unsigned int)v14, v47, 1, 0x200uLL);
    v9 = (int *)result;
    v34 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v45;
    v34 = &v45;
    memset_0(v46, 0, 0x54uLL);
    v45 = 88;
  }
  PtiCurrentShared();
  v40 = 0LL;
  v41 = 0LL;
  if ( v9 != &v45 && v9 != (int *)v47 )
  {
    PushW32ThreadLock((__int64)v9, &v40, (__int64)Win32FreePool);
  }
  *((_QWORD *)v9 + 5) = v12;
  v9[12] = v35;
  *((_QWORD *)v9 + 7) = RegionSize[0];
  if ( v13 )
  {
    v16 = (void **)(v9 + 20);
    v17 = *a4;
    v18 = (CHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v19 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, v18, 2 * v17 + 2, v16);
LABEL_29:
        if ( v19 < 0 )
        {
          goto LABEL_47;
        }
        goto LABEL_35;
      }
      v20 = v17 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v19 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, (PCWCH)v18, (v17 >> 1) + 1, v16, 0);
        goto LABEL_29;
      }
      v20 = v17 + 2;
    }
    v19 = CaptureCallbackData((struct _CAPTUREBUF *)v9, v18, v20, v16);
    goto LABEL_29;
  }
  if ( a4 )
  {
    v21 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v21 = 0LL;
  }
  *((_QWORD *)v9 + 10) = v21;
LABEL_35:
  *((_QWORD *)v9 + 8) = a5;
  *((_QWORD *)v9 + 9) = a6;
  ThreadLock((__int64)a1, (__int64)&v43);
  v22 = *((_QWORD *)v11 + 61);
  *(_OWORD *)RegionSize = *(_OWORD *)(v22 + 64);
  v38 = *(_OWORD *)RegionSize;
  v39 = *(_QWORD *)(v22 + 80);
  *(_QWORD *)(v22 + 72) = v12;
  if ( a1 )
  {
    v23 = *a1;
  }
  else
  {
    v23 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v23;
  if ( a1 )
  {
    v24 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v24;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v32);
  EtwTraceBeginCallback(26LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v25 = KeUserModeCallback(26LL, (__int64)v9, (unsigned int)*v9, (__int64)&v36, (__int64)&v33);
  EtwTraceEndCallback(26LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v32);
  ThreadUnlock1(v27, v26, v28);
  v29 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v29 + 64) = *(_OWORD *)RegionSize;
  *(_QWORD *)(v29 + 80) = v39;
  if ( v25 >= 0 && v33 == 24 )
  {
    v30 = (__int64 *)v36;
    if ( v36 + 8 < v36 || v36 + 8 > MmUserProbeAddress )
    {
      v30 = (__int64 *)MmUserProbeAddress;
    }
    v31 = *v30;
    v42 = *v30;
    goto LABEL_48;
  }
LABEL_47:
  v31 = 0LL;
LABEL_48:
  if ( v9 != &v45 && v9 != (int *)v47 )
  {
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v9 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v40);
  }
  return (unsigned __int8 *)v31;
}
