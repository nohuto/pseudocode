/*
 * XREFs of SfnOUTSTRING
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

ULONG_PTR __fastcall SfnOUTSTRING(
        __int64 *a1,
        int a2,
        __int64 a3,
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
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  ULONG_PTR *v25; // rsi
  ULONG_PTR v26; // rsi
  _BYTE *v27; // rax
  struct tagTHREADINFO *v29; // rax
  struct tagTHREADINFO *v30; // rax
  ULONG64 v31; // rcx
  __int64 v32; // xmm0_8
  __int64 v33; // rcx
  struct tagTHREADINFO *v34; // rax
  _BYTE v35[4]; // [rsp+30h] [rbp-378h] BYREF
  int v36; // [rsp+34h] [rbp-374h]
  int v37; // [rsp+38h] [rbp-370h] BYREF
  int v38; // [rsp+3Ch] [rbp-36Ch]
  unsigned int v39[2]; // [rsp+40h] [rbp-368h]
  unsigned __int8 *v40; // [rsp+48h] [rbp-360h]
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-358h] BYREF
  int v42; // [rsp+58h] [rbp-350h]
  unsigned __int64 v43; // [rsp+70h] [rbp-338h] BYREF
  __int128 v44; // [rsp+78h] [rbp-330h] BYREF
  __int64 v45; // [rsp+88h] [rbp-320h]
  __int128 v46; // [rsp+98h] [rbp-310h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-300h]
  __int128 v48; // [rsp+D8h] [rbp-2D0h]
  __int128 v49; // [rsp+E8h] [rbp-2C0h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-2B0h]
  unsigned __int8 v51[96]; // [rsp+100h] [rbp-2A8h] BYREF
  unsigned __int8 v52[512]; // [rsp+160h] [rbp-248h] BYREF

  *(_QWORD *)v39 = a3;
  v42 = a2;
  v36 = a7 & 1;
  v38 = 0;
  memset_0(v51, 0, sizeof(v51));
  v10 = v51;
  v43 = 0LL;
  v37 = 0;
  RegionSize = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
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
  if ( (unsigned int)v15 < v14
    || (*((_DWORD *)PtiCurrentShared() + 124) & 0x8000000) == 0
    && *(int *)(a4 + 4) < 0
    && !v36
    && (v15 *= 2LL, v15 > 0xFFFFFFFF) )
  {
LABEL_40:
    v26 = 0LL;
    goto LABEL_31;
  }
  v10 = AllocCallbackMessage(96, 1u, (unsigned int)v15, v52, 0, 0x200uLL);
  v40 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  PtiCurrentShared();
  v46 = 0LL;
  v47 = 0LL;
  if ( v10 != v51 && v10 != v52 )
  {
    PushW32ThreadLock((__int64)v10, &v46, (__int64)Win32FreePool);
  }
  *((_QWORD *)v10 + 5) = v13;
  *((_DWORD *)v10 + 12) = v42;
  if ( v36 )
  {
    if ( *(int *)(a4 + 4) < 0 )
    {
      goto LABEL_12;
    }
    *((_QWORD *)v10 + 7) = 2LL * *(_QWORD *)v39;
    v29 = PtiCurrentShared();
    *((_DWORD *)v29 + 124) |= 0x8000000u;
    v38 = 1;
  }
  else
  {
    if ( (*((_DWORD *)PtiCurrentShared() + 124) & 0x8000000) == 0 )
    {
LABEL_12:
      *((_QWORD *)v10 + 7) = *(_QWORD *)v39;
      goto LABEL_13;
    }
    *((_QWORD *)v10 + 7) = *(_QWORD *)v39 >> 1;
    v30 = PtiCurrentShared();
    *((_DWORD *)v30 + 124) &= ~0x8000000u;
  }
LABEL_13:
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v10, v15, (void **)v10 + 10) < 0 )
  {
    goto LABEL_40;
  }
  *((_DWORD *)v10 + 22) = v15;
  ThreadLock((__int64)a1, (__int64)&v49);
  v17 = *((_QWORD *)v12 + 61);
  v48 = *(_OWORD *)(v17 + 64);
  v44 = v48;
  v45 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v13;
  v18 = 0LL;
  if ( a1 )
  {
    v18 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 64LL) = v18;
  v19 = a1 ? *(_QWORD *)(a1[5] + 224) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 61) + 80LL) = v19;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v35, v16);
  EtwTraceBeginCallback(35LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v20 = KeUserModeCallback(35LL, (__int64)v10, *(unsigned int *)v10, (__int64)&v43, (__int64)&v37);
  EtwTraceEndCallback(35LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v35);
  ThreadUnlock1(v22, v21, v23);
  v24 = *((_QWORD *)v12 + 61);
  *(_OWORD *)(v24 + 64) = v48;
  *(_QWORD *)(v24 + 80) = v45;
  if ( v20 < 0 || v37 != 24 )
  {
    goto LABEL_40;
  }
  v25 = (ULONG_PTR *)v43;
  if ( v43 + 8 < v43 || v43 + 8 > MmUserProbeAddress )
  {
    v25 = (ULONG_PTR *)MmUserProbeAddress;
  }
  v26 = *v25;
  RegionSize = v26;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_31;
  }
  if ( !v26 )
  {
    if ( *(_QWORD *)v39 )
    {
      v27 = *(_BYTE **)(a4 + 8);
      if ( *(int *)(a4 + 4) < 0 )
      {
        *v27 = 0;
      }
      else
      {
        *(_WORD *)v27 = 0;
      }
    }
    goto LABEL_31;
  }
  v31 = v43;
  if ( v43 + 24 < v43 || v43 + 24 > MmUserProbeAddress )
  {
    v31 = MmUserProbeAddress;
  }
  v32 = *(_QWORD *)(v31 + 16);
  v44 = *(_OWORD *)v31;
  v45 = v32;
  v33 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v33 )
  {
    if ( (*(_DWORD *)(v33 + 84) & 1) != 0 && *(_QWORD *)(v33 + 96) == a4 )
    {
      goto LABEL_40;
    }
  }
  v26 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v44, v26, *(_DWORD *)(a4 + 4) >> 31, v36);
  RegionSize = v26;
  CopyOutputString((struct _CALLBACKSTATUS *)&v44, (PWCH *)a4, v39[0], v36);
LABEL_31:
  if ( v10 != v51 && v10 != v52 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v46);
  }
  if ( v38 )
  {
    v34 = PtiCurrentShared();
    *((_DWORD *)v34 + 124) &= ~0x8000000u;
  }
  return v26;
}
