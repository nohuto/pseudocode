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
  __int64 v20; // rdx
  __int64 v21; // rax
  __int128 v22; // xmm6
  __int64 v23; // xmm7_8
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  HDC v31; // rdx
  __int64 *v32; // rcx
  __int64 v33; // rdi
  _BYTE v34[4]; // [rsp+30h] [rbp-388h] BYREF
  int v35; // [rsp+34h] [rbp-384h] BYREF
  int v36; // [rsp+38h] [rbp-380h]
  int v37; // [rsp+3Ch] [rbp-37Ch]
  unsigned __int8 *v38; // [rsp+50h] [rbp-368h]
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-360h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp-358h] BYREF
  __int128 v41; // [rsp+70h] [rbp-348h]
  __int64 v42; // [rsp+80h] [rbp-338h]
  __int128 v43; // [rsp+88h] [rbp-330h] BYREF
  __int64 v44; // [rsp+98h] [rbp-320h]
  __int64 v45; // [rsp+A0h] [rbp-318h]
  __int128 v46; // [rsp+C0h] [rbp-2F8h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-2E8h]
  unsigned __int8 v48[112]; // [rsp+E0h] [rbp-2D8h] BYREF
  unsigned __int8 v49[512]; // [rsp+150h] [rbp-268h] BYREF

  memset_0(v48, 0, 0x68uLL);
  v10 = v48;
  v40 = 0LL;
  v35 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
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
  result = AllocCallbackMessage(104, 1u, (unsigned int)v15, v49, 1, 0x200uLL);
  v10 = result;
  v38 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrentShared();
  v43 = 0LL;
  v44 = 0LL;
  if ( v10 != v48 && v10 != v49 )
  {
    PushW32ThreadLock((__int64)v10, &v43, (__int64)Win32FreePool);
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
  v37 = GreSetTextColor((__int64)DC, *(_DWORD *)(gpsi + 4640LL));
  v36 = GreSetBkColor((__int64)DC, *(_DWORD *)(gpsi + 4628LL));
  DPIServerInfo = GetDPIServerInfo();
  RegionSize = GreSelectFontInternal((__int64)DC, *(_QWORD *)(DPIServerInfo + 8), 1);
  *((_QWORD *)v10 + 5) = v13;
  *((_DWORD *)v10 + 12) = a2;
  *((_QWORD *)v10 + 7) = DC;
  *(_OWORD *)(v10 + 88) = *(_OWORD *)a4;
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  ThreadLock((__int64)a1, (__int64)&v46);
  v21 = *((_QWORD *)v12 + 61);
  v22 = *(_OWORD *)(v21 + 64);
  v41 = v22;
  v23 = *(_QWORD *)(v21 + 80);
  v42 = v23;
  *(_QWORD *)(v21 + 72) = v13;
  v24 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v24;
  v25 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v25;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v34, v20);
  EtwTraceBeginCallback(97LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v26 = KeUserModeCallback(97LL, (__int64)v10, *(unsigned int *)v10, (__int64)&v40, (__int64)&v35);
  EtwTraceEndCallback(97LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v34);
  ThreadUnlock1(v28, v27, v29);
  v30 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v30 + 64) = v22;
  *(_QWORD *)(v30 + 80) = v23;
  GreSelectFontInternal((__int64)DC, RegionSize, 1);
  GreSetBkColor((__int64)DC, v36);
  GreSetTextColor((__int64)DC, v37);
  _ReleaseDC((HWND)DC, v31);
  if ( v26 < 0 )
  {
    goto LABEL_24;
  }
  if ( v35 == 24 )
  {
    v32 = (__int64 *)v40;
    if ( v40 + 8 < v40 || v40 + 8 > MmUserProbeAddress )
    {
      v32 = (__int64 *)MmUserProbeAddress;
    }
    v33 = *v32;
    v45 = *v32;
  }
  else
  {
LABEL_24:
    v33 = 0LL;
  }
  if ( v10 != v48 && v10 != v49 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v43);
  }
  return (unsigned __int8 *)v33;
}
