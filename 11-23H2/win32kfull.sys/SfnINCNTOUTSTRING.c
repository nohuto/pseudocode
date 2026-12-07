/*
 * XREFs of SfnINCNTOUTSTRING
 * Callers:
 *     <none>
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
 *     UserSetLastError
 */

unsigned __int8 *__fastcall SfnINCNTOUTSTRING(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v10; // rdi
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r12
  __int64 v13; // r15
  unsigned int v14; // eax
  unsigned __int64 v15; // rsi
  unsigned __int8 *result; // rax
  __int16 v17; // dx
  __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 *v28; // rsi
  __int64 v29; // rsi
  ULONG64 v30; // rcx
  __int64 v31; // xmm0_8
  __int64 v32; // rcx
  _WORD *v33; // rax
  _BYTE v34[4]; // [rsp+30h] [rbp-368h] BYREF
  int v35; // [rsp+34h] [rbp-364h]
  int v36; // [rsp+38h] [rbp-360h] BYREF
  int v37; // [rsp+3Ch] [rbp-35Ch]
  unsigned __int8 *v38; // [rsp+40h] [rbp-358h]
  unsigned __int64 v39; // [rsp+58h] [rbp-340h] BYREF
  __int64 v40; // [rsp+60h] [rbp-338h]
  ULONG_PTR RegionSize[2]; // [rsp+68h] [rbp-330h] BYREF
  __int128 v42; // [rsp+78h] [rbp-320h] BYREF
  __int64 v43; // [rsp+88h] [rbp-310h]
  __int128 v44; // [rsp+98h] [rbp-300h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-2F0h]
  __int128 v46; // [rsp+D8h] [rbp-2C0h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-2B0h]
  unsigned __int8 v48[112]; // [rsp+F0h] [rbp-2A8h] BYREF
  unsigned __int8 v49[512]; // [rsp+160h] [rbp-238h] BYREF

  RegionSize[0] = a3;
  v35 = a2;
  v37 = a7 & 1;
  memset_0(v48, 0, 0x68uLL);
  v10 = v48;
  v39 = 0LL;
  v36 = 0;
  v40 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v11 = PtiCurrentShared();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 60);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v15 = v14 + 2;
  if ( (unsigned int)v15 < v14 )
  {
    goto LABEL_41;
  }
  if ( *(int *)(a4 + 4) < 0 && !v37 )
  {
    v15 *= 2LL;
    if ( v15 > 0xFFFFFFFF )
    {
      goto LABEL_41;
    }
  }
  result = AllocCallbackMessage(104, 1u, (unsigned int)v15, v49, 0, 0x200uLL);
  v10 = result;
  v38 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrentShared();
  v44 = 0LL;
  v45 = 0LL;
  if ( v10 != v48 && v10 != v49 )
  {
    PushW32ThreadLock((__int64)v10, &v44, (__int64)Win32FreePool);
  }
  *((_QWORD *)v10 + 5) = v13;
  *((_DWORD *)v10 + 12) = v35;
  *((_QWORD *)v10 + 7) = RegionSize[0];
  v17 = *(_WORD *)(a4 + 4) >> 1;
  if ( *(int *)(a4 + 4) < 0 )
  {
    v17 = *(_WORD *)(a4 + 4);
  }
  LOWORD(v35) = v17;
  v18 = -1;
  if ( v17 != -1 )
  {
    v18 = v17;
  }
  *((_WORD *)v10 + 40) = v18;
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v10, v15, (void **)v10 + 11) < 0 )
  {
    goto LABEL_41;
  }
  *((_DWORD *)v10 + 24) = v15;
  ThreadLock((__int64)a1, (__int64)&v46);
  v20 = *((_QWORD *)v12 + 61);
  *(_OWORD *)RegionSize = *(_OWORD *)(v20 + 64);
  v42 = *(_OWORD *)RegionSize;
  v43 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(v20 + 72) = v13;
  v21 = 0LL;
  if ( a1 )
  {
    v21 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v21;
  v22 = a1 ? *(_QWORD *)(a1[5] + 224) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v22;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v34, v19);
  EtwTraceBeginCallback(7LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v23 = KeUserModeCallback(7LL, (__int64)v10, *(unsigned int *)v10, (__int64)&v39, (__int64)&v36);
  EtwTraceEndCallback(7LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v34);
  ThreadUnlock1(v25, v24, v26);
  v27 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v27 + 64) = *(_OWORD *)RegionSize;
  *(_QWORD *)(v27 + 80) = v43;
  if ( v23 < 0 || v36 != 24 )
  {
    goto LABEL_41;
  }
  v28 = (__int64 *)v39;
  if ( v39 + 8 < v39 || v39 + 8 > MmUserProbeAddress )
  {
    v28 = (__int64 *)MmUserProbeAddress;
  }
  v29 = *v28;
  v40 = v29;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_42;
  }
  if ( !v29 )
  {
    v33 = *(_WORD **)(a4 + 8);
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *v33 = 0;
    }
    else
    {
      *(_BYTE *)v33 = 0;
    }
    goto LABEL_42;
  }
  v30 = v39;
  if ( v39 + 24 < v39 || v39 + 24 > MmUserProbeAddress )
  {
    v30 = MmUserProbeAddress;
  }
  v31 = *(_QWORD *)(v30 + 16);
  v42 = *(_OWORD *)v30;
  v43 = v31;
  v32 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v32 && (*(_DWORD *)(v32 + 84) & 1) != 0 && *(_QWORD *)(v32 + 96) == a4 )
  {
LABEL_41:
    v29 = 0LL;
  }
  else
  {
    v29 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v42, v29, *(_DWORD *)(a4 + 4) >> 31, v37);
    v40 = v29;
    CopyOutputString((struct _CALLBACKSTATUS *)&v42, (PWCH *)a4, (unsigned __int16)v35, v37);
  }
LABEL_42:
  if ( v10 != v48 && v10 != v49 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v44);
  }
  return (unsigned __int8 *)v29;
}
