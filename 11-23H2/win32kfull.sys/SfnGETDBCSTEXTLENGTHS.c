/*
 * XREFs of SfnGETDBCSTEXTLENGTHS
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall SfnGETDBCSTEXTLENGTHS(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 *v22; // rdi
  __int64 v23; // rdi
  BOOL v25; // edx
  unsigned int v26; // edi
  struct tagTHREADINFO *v27; // r14
  struct tagTHREADINFO *v28; // rax
  __int64 v29; // r8
  unsigned __int8 *v30; // rdi
  __int64 v31; // rax
  int v32; // r11d
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // esi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 *v40; // rsi
  __int64 v41; // rsi
  ULONG64 v42; // rcx
  __int64 v43; // xmm0_8
  struct tagTHREADINFO *v44; // rax
  char v45; // [rsp+30h] [rbp-408h] BYREF
  _BYTE v46[3]; // [rsp+31h] [rbp-407h] BYREF
  int v47; // [rsp+34h] [rbp-404h]
  int v48; // [rsp+38h] [rbp-400h] BYREF
  int v49; // [rsp+3Ch] [rbp-3FCh] BYREF
  int v50; // [rsp+40h] [rbp-3F8h]
  unsigned __int8 *v51; // [rsp+48h] [rbp-3F0h]
  __int64 v52; // [rsp+50h] [rbp-3E8h]
  __int64 v53; // [rsp+58h] [rbp-3E0h]
  unsigned int v54; // [rsp+60h] [rbp-3D8h]
  unsigned __int64 v55; // [rsp+88h] [rbp-3B0h] BYREF
  ULONG_PTR RegionSize[2]; // [rsp+90h] [rbp-3A8h] BYREF
  unsigned __int64 v57; // [rsp+A0h] [rbp-398h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-390h]
  __int128 v59; // [rsp+B0h] [rbp-388h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-378h]
  __int64 v61; // [rsp+D8h] [rbp-360h]
  __int64 v62; // [rsp+E0h] [rbp-358h]
  __int64 v63; // [rsp+E8h] [rbp-350h]
  __int128 v64; // [rsp+F0h] [rbp-348h]
  __int64 v65; // [rsp+100h] [rbp-338h]
  __int64 v66; // [rsp+108h] [rbp-330h] BYREF
  int v67; // [rsp+110h] [rbp-328h]
  int v68; // [rsp+114h] [rbp-324h]
  __int64 v69; // [rsp+118h] [rbp-320h]
  __int64 v70; // [rsp+120h] [rbp-318h]
  __int64 v71; // [rsp+128h] [rbp-310h]
  __int128 v72; // [rsp+130h] [rbp-308h] BYREF
  __int64 v73; // [rsp+140h] [rbp-2F8h]
  __int128 v74; // [rsp+180h] [rbp-2B8h] BYREF
  __int64 v75; // [rsp+190h] [rbp-2A8h]
  __int128 v76; // [rsp+198h] [rbp-2A0h] BYREF
  __int64 v77; // [rsp+1A8h] [rbp-290h]
  unsigned __int8 v78[96]; // [rsp+1B0h] [rbp-288h] BYREF
  unsigned __int8 v79[512]; // [rsp+210h] [rbp-228h] BYREF

  v53 = a4;
  v61 = a3;
  v50 = a4 != 0;
  v47 = a7 & 1;
  v57 = 0LL;
  v48 = 0;
  v58 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v11 = PtiCurrentShared();
  v12 = v11;
  v13 = a1 + 5;
  if ( a1 )
  {
    v14 = *v13 - *((_QWORD *)v11 + 60);
  }
  else
  {
    v14 = 0LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  v52 = *(_QWORD *)(*v13 + 120LL);
  v68 = 0;
  v66 = v14;
  v67 = a2;
  v69 = a3;
  v62 = a5;
  v70 = a5;
  v63 = a6;
  v71 = a6;
  ThreadLock((__int64)a1, (__int64)&v74);
  v15 = *((_QWORD *)v12 + 61);
  *(_OWORD *)RegionSize = *(_OWORD *)(v15 + 64);
  v64 = *(_OWORD *)RegionSize;
  v65 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v14;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = *(_QWORD *)(*v13 + 224LL);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v45, v16);
  EtwTraceBeginCallback(6LL);
  v17 = KeUserModeCallback(6LL, (__int64)&v66, 40LL, (__int64)&v57, (__int64)&v48);
  EtwTraceEndCallback(6LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v45);
  ThreadUnlock1(v19, v18, v20);
  v21 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v21 + 64) = *(_OWORD *)RegionSize;
  *(_QWORD *)(v21 + 80) = v65;
  if ( v17 < 0 || v48 != 24 )
  {
    return 0LL;
  }
  v22 = (__int64 *)v57;
  if ( v57 + 8 < v57 || v57 + 8 > MmUserProbeAddress )
  {
    v22 = (__int64 *)MmUserProbeAddress;
  }
  v23 = *v22;
  v58 = v23;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 || (int)v23 <= 0 || v50 == v47 )
  {
    return v23;
  }
  if ( *(_QWORD *)(*v13 + 120LL) != v52 )
  {
    goto LABEL_31;
  }
  v25 = 0;
  if ( a2 != 14 )
  {
    if ( HMValidateHandleNoSecure(*a1, 1) )
    {
      if ( a2 == 394 )
      {
        v25 = (*(_DWORD *)(*v13 + 28LL) & 0x40) == 0 && (*(_DWORD *)(*v13 + 28LL) & 0x30) != 0;
LABEL_25:
        if ( v25 )
        {
          v23 = 8LL;
        }
        v58 = v23;
        goto LABEL_28;
      }
      if ( a2 == 329 )
      {
        v25 = (*(_DWORD *)(*v13 + 28LL) & 0x30) != 0 && (*(_DWORD *)(*v13 + 28LL) & 0x200) == 0;
        goto LABEL_25;
      }
    }
    return 0LL;
  }
LABEL_28:
  if ( v25 )
  {
    return v23;
  }
  if ( (*((_DWORD *)PtiCurrentShared() + 124) & 0x4000000) != 0 )
  {
    if ( (_DWORD)v53 )
    {
LABEL_31:
      v23 *= 2LL;
    }
    return v23;
  }
  v26 = v23 + 1;
  v54 = v26;
  memset_0(v78, 0, sizeof(v78));
  v55 = 0LL;
  v49 = 0;
  v52 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v27 = PtiCurrentShared();
  v53 = *v13 - *((_QWORD *)v27 + 60);
  v28 = PtiCurrentShared();
  *((_DWORD *)v28 + 124) |= 0x4000000u;
  v29 = 2 * v26;
  if ( v47 )
  {
    v29 = v26;
  }
  RegionSize[0] = (unsigned int)v29;
  v30 = AllocCallbackMessage(96, 1u, v29, v79, 0, 0x200uLL);
  v51 = v30;
  if ( !v30 )
  {
    return 0LL;
  }
  PtiCurrentShared();
  v72 = 0LL;
  v73 = 0LL;
  if ( v30 != v78 && v30 != v79 )
  {
    PushW32ThreadLock((__int64)v30, &v72, (__int64)Win32FreePool);
  }
  *((_QWORD *)v30 + 5) = v53;
  *((_DWORD *)v30 + 12) = a2 - 1;
  v31 = v54;
  if ( a2 != 14 )
  {
    v31 = v61;
  }
  *((_QWORD *)v30 + 7) = v31;
  *((_QWORD *)v30 + 8) = v62;
  *((_QWORD *)v30 + 9) = v63;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v30, RegionSize[0], (void **)v30 + 10) < 0 )
  {
    goto LABEL_54;
  }
  *((_DWORD *)v30 + 22) = v32;
  ThreadLock((__int64)a1, (__int64)&v76);
  v33 = *((_QWORD *)v27 + 61);
  *(_OWORD *)RegionSize = *(_OWORD *)(v33 + 64);
  v59 = *(_OWORD *)RegionSize;
  v60 = *(_QWORD *)(v33 + 80);
  *(_QWORD *)(v33 + 72) = v53;
  *(_QWORD *)(*((_QWORD *)v27 + 61) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v27 + 61) + 80LL) = *(_QWORD *)(*v13 + 224LL);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v46, v34);
  EtwTraceBeginCallback(35LL);
  *((_QWORD *)v30 + 2) = 0LL;
  v35 = KeUserModeCallback(35LL, (__int64)v30, *(unsigned int *)v30, (__int64)&v55, (__int64)&v49);
  EtwTraceEndCallback(35LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v46);
  ThreadUnlock1(v37, v36, v38);
  v39 = *((_QWORD *)v27 + 61);
  *(_OWORD *)(v39 + 64) = *(_OWORD *)RegionSize;
  *(_QWORD *)(v39 + 80) = v60;
  if ( v35 < 0 )
  {
    goto LABEL_54;
  }
  if ( v49 == 24 )
  {
    v40 = (__int64 *)v55;
    if ( v55 + 8 < v55 || v55 + 8 > MmUserProbeAddress )
    {
      v40 = (__int64 *)MmUserProbeAddress;
    }
    v41 = *v40;
    v52 = v41;
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (int)v41 > 0 )
    {
      v42 = v55;
      if ( v55 + 24 < v55 || v55 + 24 > MmUserProbeAddress )
      {
        v42 = MmUserProbeAddress;
      }
      v43 = *(_QWORD *)(v42 + 16);
      v59 = *(_OWORD *)v42;
      v60 = v43;
      v41 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v59, v41, v50, v47);
      v52 = v41;
    }
    v44 = PtiCurrentShared();
    *((_DWORD *)v44 + 124) &= ~0x4000000u;
  }
  else
  {
LABEL_54:
    v41 = 0LL;
  }
  if ( v30 != v78 && v30 != v79 )
  {
    if ( *((_QWORD *)v30 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v30 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v72);
  }
  return v41;
}
