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
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 *v31; // rcx
  __int64 v32; // rdi
  _BYTE v33[4]; // [rsp+30h] [rbp-348h] BYREF
  int v34; // [rsp+34h] [rbp-344h] BYREF
  int *v35; // [rsp+38h] [rbp-340h]
  int v36; // [rsp+40h] [rbp-338h]
  unsigned __int64 v37; // [rsp+58h] [rbp-320h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+60h] [rbp-318h] BYREF
  __int128 v39; // [rsp+78h] [rbp-300h]
  __int64 v40; // [rsp+88h] [rbp-2F0h]
  __int128 v41; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-2D8h]
  __int64 v43; // [rsp+A8h] [rbp-2D0h]
  __int128 v44; // [rsp+C8h] [rbp-2B0h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-2A0h]
  int v46; // [rsp+E0h] [rbp-298h] BYREF
  char v47[92]; // [rsp+E4h] [rbp-294h] BYREF
  unsigned __int8 v48[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize[0] = a3;
  v36 = a2;
  memset_0(&v46, 0, 0x58uLL);
  v9 = &v46;
  v37 = 0LL;
  v34 = 0;
  v44 = 0LL;
  v45 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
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
    result = AllocCallbackMessage(88, v13, (unsigned int)v14, v48, 1, 0x200uLL);
    v9 = (int *)result;
    v35 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v46;
    v35 = &v46;
    memset_0(v47, 0, 0x54uLL);
    v46 = 88;
  }
  PtiCurrentShared();
  v41 = 0LL;
  v42 = 0LL;
  if ( v9 != &v46 && v9 != (int *)v48 )
  {
    PushW32ThreadLock((__int64)v9, &v41, (__int64)Win32FreePool);
  }
  *((_QWORD *)v9 + 5) = v12;
  v9[12] = v36;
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
  ThreadLock((__int64)a1, (__int64)&v44);
  v23 = *((_QWORD *)v11 + 61);
  *(_OWORD *)RegionSize = *(_OWORD *)(v23 + 64);
  v39 = *(_OWORD *)RegionSize;
  v40 = *(_QWORD *)(v23 + 80);
  *(_QWORD *)(v23 + 72) = v12;
  if ( a1 )
  {
    v24 = *a1;
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v24;
  if ( a1 )
  {
    v25 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v25;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33, v22);
  EtwTraceBeginCallback(26LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v26 = KeUserModeCallback(26LL, (__int64)v9, (unsigned int)*v9, (__int64)&v37, (__int64)&v34);
  EtwTraceEndCallback(26LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33);
  ThreadUnlock1(v28, v27, v29);
  v30 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v30 + 64) = *(_OWORD *)RegionSize;
  *(_QWORD *)(v30 + 80) = v40;
  if ( v26 >= 0 && v34 == 24 )
  {
    v31 = (__int64 *)v37;
    if ( v37 + 8 < v37 || v37 + 8 > MmUserProbeAddress )
    {
      v31 = (__int64 *)MmUserProbeAddress;
    }
    v32 = *v31;
    v43 = *v31;
    goto LABEL_48;
  }
LABEL_47:
  v32 = 0LL;
LABEL_48:
  if ( v9 != &v46 && v9 != (int *)v48 )
  {
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v9 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v41);
  }
  return (unsigned __int8 *)v32;
}
