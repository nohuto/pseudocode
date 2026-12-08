/*
 * XREFs of SfnINLPMDICREATESTRUCT
 * Callers:
 *     <none>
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

unsigned __int8 *__fastcall SfnINLPMDICREATESTRUCT(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r13
  unsigned int v10; // r14d
  int v11; // r12d
  int *v12; // rdi
  struct tagTHREADINFO *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned __int8 *result; // rax
  void **v18; // r9
  unsigned int v19; // r8d
  CHAR *v20; // rdx
  int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  CHAR *v24; // rdx
  void **v25; // r9
  int v26; // eax
  unsigned int v27; // r8d
  __int64 *v28; // rsi
  ULONG_PTR v29; // r14
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // esi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 *v38; // rcx
  __int64 v39; // rsi
  _BYTE v40[4]; // [rsp+30h] [rbp-398h] BYREF
  int v41; // [rsp+34h] [rbp-394h] BYREF
  int *v42; // [rsp+38h] [rbp-390h]
  int v43; // [rsp+40h] [rbp-388h]
  __int64 v44; // [rsp+58h] [rbp-370h]
  __int64 *v45; // [rsp+60h] [rbp-368h]
  unsigned __int64 v46; // [rsp+68h] [rbp-360h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+70h] [rbp-358h] BYREF
  __int64 v48; // [rsp+88h] [rbp-340h]
  __int128 v49; // [rsp+90h] [rbp-338h]
  __int64 v50; // [rsp+A0h] [rbp-328h]
  __int128 v51; // [rsp+A8h] [rbp-320h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-310h]
  __int64 v53; // [rsp+C0h] [rbp-308h]
  __int128 v54; // [rsp+E0h] [rbp-2E8h] BYREF
  __int64 v55; // [rsp+F0h] [rbp-2D8h]
  int v56; // [rsp+100h] [rbp-2C8h] BYREF
  char v57[140]; // [rsp+104h] [rbp-2C4h] BYREF
  unsigned __int8 v58[512]; // [rsp+190h] [rbp-238h] BYREF

  v48 = a3;
  v43 = a2;
  v45 = (__int64 *)a1;
  LODWORD(v8) = 0;
  LODWORD(v9) = 0;
  v10 = 0;
  v11 = a7 & 1;
  memset_0(&v56, 0, 0x90uLL);
  v12 = &v56;
  v46 = 0LL;
  v41 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v13 = PtiCurrentShared();
  RegionSize[0] = (ULONG_PTR)v13;
  if ( v45 )
  {
    v44 = v45[5] - *((_QWORD *)v13 + 60);
  }
  else
  {
    v44 = 0LL;
  }
  v14 = *(_QWORD *)(a4 + 8);
  if ( v14 && (v14 >= (unsigned __int64)MmSystemRangeStart || *(_DWORD *)(a4 + 60) >> 31 != v11) )
  {
    v15 = *(_DWORD *)(a4 + 56);
    v8 = v15 + 2;
    if ( (unsigned int)v8 < v15 )
    {
      goto LABEL_60;
    }
    if ( *(int *)(a4 + 60) < 0 && (a7 & 1) == 0 )
    {
      v8 *= 2LL;
      if ( v8 > 0xFFFFFFFF )
      {
        goto LABEL_60;
      }
    }
    v10 = 1;
  }
  if ( (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) != 0
    && (*(_QWORD *)a4 >= (unsigned __int64)MmSystemRangeStart || *(_DWORD *)(a4 + 76) >> 31 != v11) )
  {
    v16 = *(_DWORD *)(a4 + 72);
    v9 = v16 + 2;
    if ( (unsigned int)v9 < v16 )
    {
      goto LABEL_60;
    }
    if ( *(int *)(a4 + 76) < 0 && (a7 & 1) == 0 )
    {
      v9 *= 2LL;
      if ( v9 > 0xFFFFFFFF )
      {
        goto LABEL_60;
      }
    }
    ++v10;
  }
  if ( (int)v8 + (int)v9 >= (unsigned int)v8 )
  {
    if ( v10 )
    {
      result = AllocCallbackMessage(144, v10, (unsigned int)(v8 + v9), v58, 1, 0x200uLL);
      v12 = (int *)result;
      v42 = (int *)result;
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      v12 = &v56;
      v42 = &v56;
      memset_0(v57, 0, sizeof(v57));
      v56 = 144;
    }
    PtiCurrentShared();
    v51 = 0LL;
    v52 = 0LL;
    if ( v12 != &v56 && v12 != (int *)v58 )
    {
      PushW32ThreadLock((__int64)v12, &v51, (__int64)Win32FreePool);
    }
    *((_QWORD *)v12 + 5) = v44;
    v12[12] = v43;
    *((_QWORD *)v12 + 7) = v48;
    *(_DWORD *)(a4 + 44) = 0;
    *((_OWORD *)v12 + 4) = *(_OWORD *)a4;
    *((_OWORD *)v12 + 5) = *(_OWORD *)(a4 + 16);
    *((_OWORD *)v12 + 6) = *(_OWORD *)(a4 + 32);
    *((_QWORD *)v12 + 14) = *(_QWORD *)(a4 + 48);
    if ( !(_DWORD)v8 )
    {
      goto LABEL_38;
    }
    v18 = (void **)(v12 + 18);
    v19 = *(_DWORD *)(a4 + 56);
    v20 = *(CHAR **)(a4 + 64);
    if ( *(int *)(a4 + 60) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v21 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v20, 2 * v19 + 2, v18);
LABEL_37:
        if ( v21 < 0 )
        {
          goto LABEL_60;
        }
LABEL_38:
        if ( !(_DWORD)v9 )
        {
LABEL_48:
          *((_QWORD *)v12 + 15) = a5;
          *((_QWORD *)v12 + 16) = a6;
          v28 = v45;
          ThreadLock((__int64)v45, (__int64)&v54);
          v29 = RegionSize[0];
          v30 = *(_QWORD *)(RegionSize[0] + 488);
          *(_OWORD *)RegionSize = *(_OWORD *)(v30 + 64);
          v49 = *(_OWORD *)RegionSize;
          v50 = *(_QWORD *)(v30 + 80);
          *(_QWORD *)(v30 + 72) = v44;
          if ( v28 )
          {
            v31 = *v28;
          }
          else
          {
            v31 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v29 + 488) + 64LL) = v31;
          if ( v28 )
          {
            v32 = *(_QWORD *)(v28[5] + 224);
          }
          else
          {
            v32 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v29 + 488) + 80LL) = v32;
          LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v40);
          EtwTraceBeginCallback(15LL);
          *((_QWORD *)v12 + 2) = 0LL;
          v33 = KeUserModeCallback(15LL, (__int64)v12, (unsigned int)*v12, (__int64)&v46, (__int64)&v41);
          EtwTraceEndCallback(15LL);
          LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v40);
          ThreadUnlock1(v35, v34, v36);
          v37 = *(_QWORD *)(v29 + 488);
          *(_OWORD *)(v37 + 64) = *(_OWORD *)RegionSize;
          *(_QWORD *)(v37 + 80) = v50;
          if ( v33 >= 0 && v41 == 24 )
          {
            v38 = (__int64 *)v46;
            if ( v46 + 8 < v46 || v46 + 8 > MmUserProbeAddress )
            {
              v38 = (__int64 *)MmUserProbeAddress;
            }
            v39 = *v38;
            v53 = *v38;
            goto LABEL_61;
          }
          goto LABEL_60;
        }
        v23 = *(_DWORD *)(a4 + 72);
        v24 = *(CHAR **)(a4 + 80);
        v25 = (void **)(v12 + 16);
        if ( *(int *)(a4 + 76) < 0 )
        {
          if ( (a7 & 1) == 0 )
          {
            v26 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v24, 2 * v23 + 2, v25);
LABEL_47:
            if ( v26 < 0 )
            {
              goto LABEL_60;
            }
            goto LABEL_48;
          }
          v27 = v23 + 1;
        }
        else
        {
          if ( (a7 & 1) != 0 )
          {
            v26 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v24, (v23 >> 1) + 1, v25, 0);
            goto LABEL_47;
          }
          v27 = v23 + 2;
        }
        v26 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v24, v27, v25);
        goto LABEL_47;
      }
      v22 = v19 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v21 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v20, (v19 >> 1) + 1, v18, 0);
        goto LABEL_37;
      }
      v22 = v19 + 2;
    }
    v21 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v20, v22, v18);
    goto LABEL_37;
  }
LABEL_60:
  v39 = 0LL;
LABEL_61:
  if ( v12 != &v56 && v12 != (int *)v58 )
  {
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v12 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v51);
  }
  return (unsigned __int8 *)v39;
}
