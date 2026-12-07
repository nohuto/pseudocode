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
  __int64 v29; // rdx
  ULONG_PTR v30; // r14
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // esi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 *v39; // rcx
  __int64 v40; // rsi
  _BYTE v41[4]; // [rsp+30h] [rbp-398h] BYREF
  int v42; // [rsp+34h] [rbp-394h] BYREF
  int *v43; // [rsp+38h] [rbp-390h]
  int v44; // [rsp+40h] [rbp-388h]
  __int64 v45; // [rsp+58h] [rbp-370h]
  __int64 *v46; // [rsp+60h] [rbp-368h]
  unsigned __int64 v47; // [rsp+68h] [rbp-360h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+70h] [rbp-358h] BYREF
  __int64 v49; // [rsp+88h] [rbp-340h]
  __int128 v50; // [rsp+90h] [rbp-338h]
  __int64 v51; // [rsp+A0h] [rbp-328h]
  __int128 v52; // [rsp+A8h] [rbp-320h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-310h]
  __int64 v54; // [rsp+C0h] [rbp-308h]
  __int128 v55; // [rsp+E0h] [rbp-2E8h] BYREF
  __int64 v56; // [rsp+F0h] [rbp-2D8h]
  int v57; // [rsp+100h] [rbp-2C8h] BYREF
  char v58[140]; // [rsp+104h] [rbp-2C4h] BYREF
  unsigned __int8 v59[512]; // [rsp+190h] [rbp-238h] BYREF

  v49 = a3;
  v44 = a2;
  v46 = (__int64 *)a1;
  LODWORD(v8) = 0;
  LODWORD(v9) = 0;
  v10 = 0;
  v11 = a7 & 1;
  memset_0(&v57, 0, 0x90uLL);
  v12 = &v57;
  v47 = 0LL;
  v42 = 0;
  v55 = 0LL;
  v56 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v13 = PtiCurrentShared();
  RegionSize[0] = (ULONG_PTR)v13;
  if ( v46 )
  {
    v45 = v46[5] - *((_QWORD *)v13 + 60);
  }
  else
  {
    v45 = 0LL;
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
      result = AllocCallbackMessage(144, v10, (unsigned int)(v8 + v9), v59, 1, 0x200uLL);
      v12 = (int *)result;
      v43 = (int *)result;
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      v12 = &v57;
      v43 = &v57;
      memset_0(v58, 0, sizeof(v58));
      v57 = 144;
    }
    PtiCurrentShared();
    v52 = 0LL;
    v53 = 0LL;
    if ( v12 != &v57 && v12 != (int *)v59 )
    {
      PushW32ThreadLock((__int64)v12, &v52, (__int64)Win32FreePool);
    }
    *((_QWORD *)v12 + 5) = v45;
    v12[12] = v44;
    *((_QWORD *)v12 + 7) = v49;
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
          v28 = v46;
          ThreadLock((__int64)v46, (__int64)&v55);
          v30 = RegionSize[0];
          v31 = *(_QWORD *)(RegionSize[0] + 488);
          *(_OWORD *)RegionSize = *(_OWORD *)(v31 + 64);
          v50 = *(_OWORD *)RegionSize;
          v51 = *(_QWORD *)(v31 + 80);
          *(_QWORD *)(v31 + 72) = v45;
          if ( v28 )
          {
            v32 = *v28;
          }
          else
          {
            v32 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v30 + 488) + 64LL) = v32;
          if ( v28 )
          {
            v33 = *(_QWORD *)(v28[5] + 224);
          }
          else
          {
            v33 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v30 + 488) + 80LL) = v33;
          LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v41, v29);
          EtwTraceBeginCallback(15LL);
          *((_QWORD *)v12 + 2) = 0LL;
          v34 = KeUserModeCallback(15LL, (__int64)v12, (unsigned int)*v12, (__int64)&v47, (__int64)&v42);
          EtwTraceEndCallback(15LL);
          LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v41);
          ThreadUnlock1(v36, v35, v37);
          v38 = *(_QWORD *)(v30 + 488);
          *(_OWORD *)(v38 + 64) = *(_OWORD *)RegionSize;
          *(_QWORD *)(v38 + 80) = v51;
          if ( v34 >= 0 && v42 == 24 )
          {
            v39 = (__int64 *)v47;
            if ( v47 + 8 < v47 || v47 + 8 > MmUserProbeAddress )
            {
              v39 = (__int64 *)MmUserProbeAddress;
            }
            v40 = *v39;
            v54 = *v39;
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
  v40 = 0LL;
LABEL_61:
  if ( v12 != &v57 && v12 != (int *)v59 )
  {
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v12 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v52);
  }
  return (unsigned __int8 *)v40;
}
