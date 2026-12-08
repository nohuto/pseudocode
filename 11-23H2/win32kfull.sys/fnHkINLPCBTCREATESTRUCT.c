/*
 * XREFs of fnHkINLPCBTCREATESTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GetThreadDesktopWindow
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

unsigned __int8 *__fastcall fnHkINLPCBTCREATESTRUCT(int a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r12
  unsigned int v8; // r15d
  __int64 *ThreadDesktopWindow; // r13
  int *v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned __int64 v15; // r8
  unsigned int v16; // eax
  unsigned __int8 *result; // rax
  _QWORD *v18; // r15
  _OWORD *v19; // rax
  CHAR *v20; // rdx
  void **v21; // r9
  struct _CAPTUREBUF *v22; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  int v25; // eax
  CHAR *v26; // rax
  int v27; // r8d
  void **v28; // r9
  unsigned int v29; // r8d
  CHAR *v30; // rdx
  int v31; // eax
  unsigned int v32; // r8d
  ULONG_PTR v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // edi
  __int64 v38; // rcx
  __int64 *v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rcx
  ULONG64 v42; // rcx
  __int128 v43; // xmm4
  __int128 v44; // xmm5
  __int128 v45; // xmm2
  __int128 v46; // xmm3
  _BYTE v47[4]; // [rsp+30h] [rbp-4D8h] BYREF
  int v48; // [rsp+34h] [rbp-4D4h] BYREF
  int *v49; // [rsp+38h] [rbp-4D0h]
  CHAR v50; // [rsp+40h] [rbp-4C8h]
  int v51; // [rsp+44h] [rbp-4C4h] BYREF
  __int16 v52; // [rsp+48h] [rbp-4C0h]
  __int64 v53; // [rsp+78h] [rbp-490h]
  unsigned __int64 v54; // [rsp+80h] [rbp-488h] BYREF
  ULONG_PTR RegionSize[4]; // [rsp+88h] [rbp-480h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-460h]
  _QWORD *v57; // [rsp+B0h] [rbp-458h]
  __int64 v58; // [rsp+B8h] [rbp-450h]
  __int128 v59; // [rsp+C8h] [rbp-440h]
  __int64 v60; // [rsp+D8h] [rbp-430h]
  __int128 v61; // [rsp+E0h] [rbp-428h] BYREF
  __int64 v62; // [rsp+F0h] [rbp-418h]
  __int64 v63; // [rsp+110h] [rbp-3F8h]
  __int128 v64; // [rsp+138h] [rbp-3D0h] BYREF
  __int64 v65; // [rsp+148h] [rbp-3C0h]
  _OWORD v66[5]; // [rsp+150h] [rbp-3B8h] BYREF
  __int64 v67; // [rsp+1A0h] [rbp-368h]
  __int128 v68; // [rsp+1D0h] [rbp-338h]
  __int64 v69; // [rsp+200h] [rbp-308h]
  int v70; // [rsp+210h] [rbp-2F8h] BYREF
  char v71[172]; // [rsp+214h] [rbp-2F4h] BYREF
  unsigned __int8 v72[512]; // [rsp+2C0h] [rbp-248h] BYREF

  v58 = a4;
  v57 = a3;
  v56 = a2;
  v48 = a1;
  LODWORD(v6) = 0;
  LODWORD(v7) = 0;
  v8 = 0;
  memset_0(v66, 0, 0x58uLL);
  ThreadDesktopWindow = (__int64 *)GetThreadDesktopWindow(0LL);
  memset_0(&v70, 0, 0xA8uLL);
  v10 = &v70;
  v54 = 0LL;
  v51 = 0;
  v64 = 0LL;
  v65 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v11 = PtiCurrentShared();
  RegionSize[0] = (ULONG_PTR)v11;
  if ( ThreadDesktopWindow )
  {
    v53 = ThreadDesktopWindow[5] - *((_QWORD *)v11 + 60);
  }
  else
  {
    v53 = 0LL;
  }
  v12 = *a3;
  v13 = *(_QWORD *)(v12 + 56);
  if ( v13 && (*(_DWORD *)(v12 + 84) >> 31 != a5 || v13 >= (unsigned __int64)MmSystemRangeStart) )
  {
    v14 = *(_DWORD *)(v12 + 80);
    v6 = v14 + 2;
    if ( (unsigned int)v6 < v14 )
    {
      goto LABEL_76;
    }
    if ( *(int *)(v12 + 84) < 0 && !a5 )
    {
      v6 *= 2LL;
      if ( v6 > 0xFFFFFFFF )
      {
        goto LABEL_76;
      }
    }
    v8 = 1;
  }
  v15 = *(_QWORD *)(v12 + 64);
  if ( (v15 & 0xFFFFFFFFFFFF0000uLL) != 0
    && (*(_DWORD *)(v12 + 100) >> 31 != a5 || v15 >= (unsigned __int64)MmSystemRangeStart) )
  {
    v16 = *(_DWORD *)(v12 + 96);
    v7 = v16 + 2;
    if ( (unsigned int)v7 < v16 )
    {
      goto LABEL_76;
    }
    if ( *(int *)(v12 + 100) < 0 && !a5 )
    {
      v7 *= 2LL;
      if ( v7 > 0xFFFFFFFF )
      {
        goto LABEL_76;
      }
    }
    ++v8;
  }
  if ( (int)v7 + (int)v6 >= (unsigned int)v6 )
  {
    if ( v8 )
    {
      result = AllocCallbackMessage(168, v8, (unsigned int)(v7 + v6), v72, 1, 0x200uLL);
      v10 = (int *)result;
      v49 = (int *)result;
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      v10 = &v70;
      v49 = &v70;
      memset_0(v71, 0, 0xA4uLL);
      v70 = 168;
    }
    PtiCurrentShared();
    v61 = 0LL;
    v62 = 0LL;
    if ( v10 != &v70 && v10 != (int *)v72 )
    {
      PushW32ThreadLock((__int64)v10, &v61, (__int64)Win32FreePool);
    }
    *((_QWORD *)v10 + 5) = v53;
    v10[12] = v48;
    *((_QWORD *)v10 + 7) = v56;
    v18 = v57;
    *(_DWORD *)(*v57 + 52LL) = 0;
    *(_DWORD *)(*v18 + 76LL) = 0;
    v19 = (_OWORD *)*v18;
    *((_OWORD *)v10 + 4) = *(_OWORD *)*v18;
    *((_OWORD *)v10 + 5) = v19[1];
    *((_OWORD *)v10 + 6) = v19[2];
    *((_OWORD *)v10 + 7) = v19[3];
    *((_OWORD *)v10 + 8) = v19[4];
    if ( !(_DWORD)v6 )
    {
      goto LABEL_48;
    }
    if ( *(int *)(v12 + 84) < 0 )
    {
      v26 = *(CHAR **)(v12 + 56);
      v50 = *v26;
      if ( v50 == -1 )
      {
        if ( a5 )
        {
          v23 = 3;
          v20 = v26;
        }
        else
        {
          v48 = 0;
          v48 = ((unsigned __int16)(*(_DWORD *)v26 >> 8) << 16) | 0xFFFF;
          v23 = 4;
          v20 = (CHAR *)&v48;
        }
        v21 = (void **)(v10 + 30);
        v22 = (struct _CAPTUREBUF *)v10;
      }
      else
      {
        v21 = (void **)(v10 + 30);
        v27 = *(_DWORD *)(v12 + 80);
        v20 = *(CHAR **)(v12 + 88);
        v22 = (struct _CAPTUREBUF *)v10;
        if ( !a5 )
        {
          if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v20, 2 * v27 + 2, v21) < 0 )
          {
            goto LABEL_76;
          }
          goto LABEL_48;
        }
        v23 = v27 + 1;
      }
    }
    else
    {
      v20 = *(CHAR **)(v12 + 56);
      v52 = *(_WORD *)v20;
      v21 = (void **)(v10 + 30);
      v22 = (struct _CAPTUREBUF *)v10;
      if ( v52 == -1 )
      {
        if ( a5 )
        {
          ++v20;
          v23 = 3;
        }
        else
        {
          v23 = 4;
        }
      }
      else
      {
        v24 = *(_DWORD *)(v12 + 80);
        v20 = *(CHAR **)(v12 + 88);
        if ( a5 )
        {
          v25 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v20, (v24 >> 1) + 1, v21, 0);
          goto LABEL_45;
        }
        v23 = v24 + 2;
      }
    }
    v25 = CaptureCallbackData(v22, v20, v23, v21);
LABEL_45:
    if ( v25 < 0 )
    {
      goto LABEL_76;
    }
LABEL_48:
    if ( !(_DWORD)v7 )
    {
LABEL_58:
      *((_QWORD *)v10 + 18) = v18[1];
      *((_QWORD *)v10 + 19) = v58;
      v10[40] = a5;
      ThreadLock((__int64)ThreadDesktopWindow, (__int64)&v64);
      v33 = RegionSize[0];
      v34 = *(_QWORD *)(RegionSize[0] + 488);
      *(_OWORD *)RegionSize = *(_OWORD *)(v34 + 64);
      v59 = *(_OWORD *)RegionSize;
      v60 = *(_QWORD *)(v34 + 80);
      *(_QWORD *)(v34 + 72) = v53;
      if ( ThreadDesktopWindow )
      {
        v35 = *ThreadDesktopWindow;
      }
      else
      {
        v35 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)(v33 + 488) + 64LL) = v35;
      if ( ThreadDesktopWindow )
      {
        v36 = *(_QWORD *)(ThreadDesktopWindow[5] + 224);
      }
      else
      {
        v36 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)(v33 + 488) + 80LL) = v36;
      LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v47);
      EtwTraceBeginCallback(42LL);
      *((_QWORD *)v10 + 2) = 0LL;
      v37 = KeUserModeCallback(42LL, (__int64)v10, (unsigned int)*v10, (__int64)&v54, (__int64)&v51);
      EtwTraceEndCallback(42LL);
      LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v47);
      ThreadUnlock1();
      v38 = *(_QWORD *)(v33 + 488);
      *(_OWORD *)(v38 + 64) = *(_OWORD *)RegionSize;
      *(_QWORD *)(v38 + 80) = v60;
      if ( v37 >= 0 && v51 == 24 )
      {
        v39 = (__int64 *)v54;
        if ( v54 + 8 < v54 || v54 + 8 > MmUserProbeAddress )
        {
          v39 = (__int64 *)MmUserProbeAddress;
        }
        v40 = *v39;
        v63 = *v39;
        v41 = *((_QWORD *)PtiCurrentShared() + 65);
        if ( !v41 || (*(_DWORD *)(v41 + 84) & 1) == 0 || *(_OWORD **)(v41 + 96) != v66 )
        {
          v42 = *(_QWORD *)(v54 + 16);
          if ( v42 + 88 < v42 || v42 + 88 > MmUserProbeAddress )
          {
            v42 = MmUserProbeAddress;
          }
          v43 = *(_OWORD *)v42;
          v44 = *(_OWORD *)(v42 + 16);
          v68 = *(_OWORD *)(v42 + 32);
          v45 = *(_OWORD *)(v42 + 48);
          v46 = *(_OWORD *)(v42 + 64);
          v69 = *(_QWORD *)(v42 + 80);
          v66[0] = v43;
          v66[1] = v44;
          v66[2] = v68;
          v66[3] = v45;
          v66[4] = v46;
          v67 = v69;
          v18[1] = v69;
          *(_OWORD *)(*v18 + 32LL) = v68;
          goto LABEL_77;
        }
      }
      goto LABEL_76;
    }
    v28 = (void **)(v10 + 32);
    v29 = *(_DWORD *)(v12 + 96);
    v30 = *(CHAR **)(v12 + 104);
    if ( *(int *)(v12 + 100) < 0 )
    {
      if ( !a5 )
      {
        v31 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v30, 2 * v29 + 2, v28);
LABEL_57:
        if ( v31 < 0 )
        {
          goto LABEL_76;
        }
        goto LABEL_58;
      }
      v32 = v29 + 1;
    }
    else
    {
      if ( a5 )
      {
        v31 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v30, (v29 >> 1) + 1, v28, 0);
        goto LABEL_57;
      }
      v32 = v29 + 2;
    }
    v31 = CaptureCallbackData((struct _CAPTUREBUF *)v10, v30, v32, v28);
    goto LABEL_57;
  }
LABEL_76:
  v40 = 0LL;
LABEL_77:
  if ( v10 != &v70 && v10 != (int *)v72 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v61);
  }
  return (unsigned __int8 *)v40;
}
