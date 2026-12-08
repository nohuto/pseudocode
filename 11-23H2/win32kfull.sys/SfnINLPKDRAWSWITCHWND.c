/*
 * XREFs of SfnINLPKDRAWSWITCHWND
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _WindowFromDC
 *     GetDPIServerInfo
 *     GreSelectFontInternal
 *     GreSetBkColor
 *     GreSetTextColor
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

unsigned __int8 *__fastcall SfnINLPKDRAWSWITCHWND(_QWORD *a1, int a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 *v10; // rbx
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r14
  __int64 v13; // rsi
  unsigned int v14; // eax
  unsigned __int64 v15; // rdx
  unsigned __int8 *result; // rax
  const struct tagWND *v17; // rax
  HDC DC; // r12
  __int64 DPIServerInfo; // rax
  __int64 v20; // rax
  __int128 v21; // xmm6
  __int64 v22; // xmm7_8
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  HDC v30; // rdx
  unsigned __int8 **v31; // rcx
  unsigned __int8 *v32; // rdi
  _BYTE v33[4]; // [rsp+30h] [rbp-388h] BYREF
  int v34; // [rsp+34h] [rbp-384h] BYREF
  int v35; // [rsp+38h] [rbp-380h]
  int v36; // [rsp+3Ch] [rbp-37Ch]
  unsigned __int8 *v37; // [rsp+50h] [rbp-368h]
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-360h] BYREF
  unsigned __int64 v39; // [rsp+60h] [rbp-358h] BYREF
  __int128 v40; // [rsp+70h] [rbp-348h]
  __int64 v41; // [rsp+80h] [rbp-338h]
  __int128 v42; // [rsp+88h] [rbp-330h] BYREF
  __int64 v43; // [rsp+98h] [rbp-320h]
  unsigned __int8 *v44; // [rsp+A0h] [rbp-318h]
  __int128 v45; // [rsp+C0h] [rbp-2F8h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-2E8h]
  unsigned __int8 v47[112]; // [rsp+E0h] [rbp-2D8h] BYREF
  unsigned __int8 v48[512]; // [rsp+150h] [rbp-268h] BYREF

  memset_0(v47, 0, 0x68uLL);
  v10 = v47;
  v39 = 0LL;
  v34 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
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
  v14 = *(_DWORD *)(a4 + 16);
  v15 = v14 + 2;
  if ( (unsigned int)v15 < v14 )
  {
    goto LABEL_24;
  }
  if ( *(int *)(a4 + 20) < 0 )
  {
    v15 *= 2LL;
    if ( v15 > 0xFFFFFFFF )
    {
      goto LABEL_24;
    }
  }
  result = AllocCallbackMessage(104, 1u, (unsigned int)v15, v48, 1, 0x200uLL);
  v10 = result;
  v37 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrentShared();
  v42 = 0LL;
  v43 = 0LL;
  if ( v10 != v47 && v10 != v48 )
  {
    PushW32ThreadLock((__int64)v10, &v42, (__int64)Win32FreePool);
  }
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v10,
              *(char **)(a4 + 24),
              *(_DWORD *)(a4 + 16) + 2,
              (void **)v10 + 10) < 0 )
  {
    goto LABEL_24;
  }
  v17 = WindowFromDC(a3);
  DC = _GetDC((HWND)v17);
  v36 = GreSetTextColor((__int64)DC, *(_DWORD *)(gpsi + 4640LL));
  v35 = GreSetBkColor((__int64)DC, *(_DWORD *)(gpsi + 4628LL));
  DPIServerInfo = GetDPIServerInfo();
  RegionSize = GreSelectFontInternal((__int64)DC, *(_QWORD *)(DPIServerInfo + 8), 1);
  *((_QWORD *)v10 + 5) = v13;
  *((_DWORD *)v10 + 12) = a2;
  *((_QWORD *)v10 + 7) = DC;
  *(_OWORD *)(v10 + 88) = *(_OWORD *)a4;
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  ThreadLock((__int64)a1, (__int64)&v45);
  v20 = *((_QWORD *)v12 + 61);
  v21 = *(_OWORD *)(v20 + 64);
  v40 = v21;
  v22 = *(_QWORD *)(v20 + 80);
  v41 = v22;
  *(_QWORD *)(v20 + 72) = v13;
  v23 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v23;
  v24 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v24;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33);
  EtwTraceBeginCallback(97LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v25 = KeUserModeCallback(97LL, (__int64)v10, *(unsigned int *)v10, (__int64)&v39, (__int64)&v34);
  EtwTraceEndCallback(97LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v33);
  ThreadUnlock1(v27, v26, v28);
  v29 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v29 + 64) = v21;
  *(_QWORD *)(v29 + 80) = v22;
  GreSelectFontInternal((__int64)DC, RegionSize, 1);
  GreSetBkColor((__int64)DC, v35);
  GreSetTextColor((__int64)DC, v36);
  _ReleaseDC((HWND)DC, v30);
  if ( v25 < 0 )
  {
    goto LABEL_24;
  }
  if ( v34 == 24 )
  {
    v31 = (unsigned __int8 **)v39;
    if ( v39 + 8 < v39 || v39 + 8 > MmUserProbeAddress )
    {
      v31 = (unsigned __int8 **)MmUserProbeAddress;
    }
    v32 = *v31;
    v44 = *v31;
  }
  else
  {
LABEL_24:
    v32 = 0LL;
  }
  if ( v10 != v47 && v10 != v48 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v42);
  }
  return v32;
}
