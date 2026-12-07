/*
 * XREFs of SfnINLPDRAWITEMSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _WindowFromDC
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnINLPDRAWITEMSTRUCT(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r15
  __int64 v13; // r14
  __int64 v14; // r12
  unsigned int CurrentProcessId; // ebx
  __int64 *v16; // rcx
  const struct tagWND *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 *v27; // rcx
  HDC v28; // rdx
  __int64 v29; // rbx
  _BYTE v31[4]; // [rsp+30h] [rbp-138h] BYREF
  int v32; // [rsp+34h] [rbp-134h] BYREF
  int v33; // [rsp+38h] [rbp-130h]
  unsigned __int64 v34; // [rsp+50h] [rbp-118h] BYREF
  __int128 v35; // [rsp+60h] [rbp-108h]
  __int64 v36; // [rsp+70h] [rbp-F8h]
  __int64 v37; // [rsp+78h] [rbp-F0h]
  __int128 v38; // [rsp+98h] [rbp-D0h]
  __int128 v39; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-B0h]
  __int64 v41; // [rsp+C0h] [rbp-A8h] BYREF
  int v42; // [rsp+C8h] [rbp-A0h]
  __int64 v43; // [rsp+D0h] [rbp-98h]
  __int128 v44; // [rsp+D8h] [rbp-90h]
  __int128 v45; // [rsp+E8h] [rbp-80h]
  __int128 v46; // [rsp+F8h] [rbp-70h]
  __int128 v47; // [rsp+108h] [rbp-60h]
  __int64 v48; // [rsp+118h] [rbp-50h]
  __int64 v49; // [rsp+120h] [rbp-48h]

  v33 = a2;
  v34 = 0LL;
  v32 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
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
  memset_0(&v41, 0, 0x68uLL);
  v14 = 0LL;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (unsigned int)GreGetObjectOwner(*((_QWORD *)a4 + 4), 1LL) != (CurrentProcessId & 0xFFFFFFFC) )
  {
    v16 = (__int64 *)*((_QWORD *)a4 + 4);
    if ( v16 )
    {
      v17 = WindowFromDC(v16);
      if ( v17 )
      {
        v14 = *((_QWORD *)a4 + 4);
        *((_QWORD *)a4 + 4) = _GetDC((HWND)v17);
      }
    }
  }
  v41 = v13;
  v42 = v33;
  v43 = a3;
  *((_DWORD *)a4 + 5) = 0;
  v44 = *a4;
  v45 = a4[1];
  v46 = a4[2];
  v47 = a4[3];
  v48 = a5;
  v49 = a6;
  ThreadLock((__int64)a1, (__int64)&v39);
  v19 = *((_QWORD *)v12 + 61);
  v38 = *(_OWORD *)(v19 + 64);
  v35 = v38;
  v36 = *(_QWORD *)(v19 + 80);
  *(_QWORD *)(v19 + 72) = v13;
  if ( a1 )
  {
    v20 = *a1;
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v20;
  if ( a1 )
  {
    v21 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v21;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v31, v18);
  EtwTraceBeginCallback(12LL);
  v22 = KeUserModeCallback(12LL, (__int64)&v41, 104LL, (__int64)&v34, (__int64)&v32);
  EtwTraceEndCallback(12LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v31);
  ThreadUnlock1(v24, v23, v25);
  v26 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v26 + 64) = v38;
  *(_QWORD *)(v26 + 80) = v36;
  if ( v22 < 0 || v32 != 24 )
  {
    return 0LL;
  }
  v27 = (__int64 *)v34;
  v28 = (HDC)(v34 + 8);
  if ( v34 + 8 < v34 || (unsigned __int64)v28 > MmUserProbeAddress )
  {
    v27 = (__int64 *)MmUserProbeAddress;
  }
  v29 = *v27;
  v37 = *v27;
  if ( v14 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    _ReleaseDC(*((HWND *)a4 + 4), v28);
    *((_QWORD *)a4 + 4) = v14;
  }
  return v29;
}
