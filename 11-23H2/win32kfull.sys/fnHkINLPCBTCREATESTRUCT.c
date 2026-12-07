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
  __int64 v33; // rdx
  ULONG_PTR v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // edi
  __int64 v39; // rcx
  __int64 *v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rcx
  ULONG64 v43; // rcx
  __int128 v44; // xmm4
  __int128 v45; // xmm5
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  _BYTE v48[4]; // [rsp+30h] [rbp-4D8h] BYREF
  int v49; // [rsp+34h] [rbp-4D4h] BYREF
  int *v50; // [rsp+38h] [rbp-4D0h]
  CHAR v51; // [rsp+40h] [rbp-4C8h]
  int v52; // [rsp+44h] [rbp-4C4h] BYREF
  __int16 v53; // [rsp+48h] [rbp-4C0h]
  __int64 v54; // [rsp+78h] [rbp-490h]
  unsigned __int64 v55; // [rsp+80h] [rbp-488h] BYREF
  ULONG_PTR RegionSize[4]; // [rsp+88h] [rbp-480h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-460h]
  _QWORD *v58; // [rsp+B0h] [rbp-458h]
  __int64 v59; // [rsp+B8h] [rbp-450h]
  __int128 v60; // [rsp+C8h] [rbp-440h]
  __int64 v61; // [rsp+D8h] [rbp-430h]
  __int128 v62; // [rsp+E0h] [rbp-428h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-418h]
  __int64 v64; // [rsp+110h] [rbp-3F8h]
  __int128 v65; // [rsp+138h] [rbp-3D0h] BYREF
  __int64 v66; // [rsp+148h] [rbp-3C0h]
  _OWORD v67[5]; // [rsp+150h] [rbp-3B8h] BYREF
  __int64 v68; // [rsp+1A0h] [rbp-368h]
  __int128 v69; // [rsp+1D0h] [rbp-338h]
  __int64 v70; // [rsp+200h] [rbp-308h]
  int v71; // [rsp+210h] [rbp-2F8h] BYREF
  char v72[172]; // [rsp+214h] [rbp-2F4h] BYREF
  unsigned __int8 v73[512]; // [rsp+2C0h] [rbp-248h] BYREF

  v59 = a4;
  v58 = a3;
  v57 = a2;
  v49 = a1;
  LODWORD(v6) = 0;
  LODWORD(v7) = 0;
  v8 = 0;
  memset_0(v67, 0, 0x58uLL);
  ThreadDesktopWindow = (__int64 *)GetThreadDesktopWindow(0LL);
  memset_0(&v71, 0, 0xA8uLL);
  v10 = &v71;
  v55 = 0LL;
  v52 = 0;
  v65 = 0LL;
  v66 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v11 = PtiCurrentShared();
  RegionSize[0] = (ULONG_PTR)v11;
  if ( ThreadDesktopWindow )
  {
    v54 = ThreadDesktopWindow[5] - *((_QWORD *)v11 + 60);
  }
  else
  {
    v54 = 0LL;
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
      result = AllocCallbackMessage(168, v8, (unsigned int)(v7 + v6), v73, 1, 0x200uLL);
      v10 = (int *)result;
      v50 = (int *)result;
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      v10 = &v71;
      v50 = &v71;
      memset_0(v72, 0, 0xA4uLL);
      v71 = 168;
    }
    PtiCurrentShared();
    v62 = 0LL;
    v63 = 0LL;
    if ( v10 != &v71 && v10 != (int *)v73 )
    {
      PushW32ThreadLock((__int64)v10, &v62, (__int64)Win32FreePool);
    }
    *((_QWORD *)v10 + 5) = v54;
    v10[12] = v49;
    *((_QWORD *)v10 + 7) = v57;
    v18 = v58;
    *(_DWORD *)(*v58 + 52LL) = 0;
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
      v51 = *v26;
      if ( v51 == -1 )
      {
        if ( a5 )
        {
          v23 = 3;
          v20 = v26;
        }
        else
        {
          v49 = 0;
          v49 = ((unsigned __int16)(*(_DWORD *)v26 >> 8) << 16) | 0xFFFF;
          v23 = 4;
          v20 = (CHAR *)&v49;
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
      v53 = *(_WORD *)v20;
      v21 = (void **)(v10 + 30);
      v22 = (struct _CAPTUREBUF *)v10;
      if ( v53 == -1 )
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
      *((_QWORD *)v10 + 19) = v59;
      v10[40] = a5;
      ThreadLock((__int64)ThreadDesktopWindow, (__int64)&v65);
      v34 = RegionSize[0];
      v35 = *(_QWORD *)(RegionSize[0] + 488);
      *(_OWORD *)RegionSize = *(_OWORD *)(v35 + 64);
      v60 = *(_OWORD *)RegionSize;
      v61 = *(_QWORD *)(v35 + 80);
      *(_QWORD *)(v35 + 72) = v54;
      if ( ThreadDesktopWindow )
      {
        v36 = *ThreadDesktopWindow;
      }
      else
      {
        v36 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)(v34 + 488) + 64LL) = v36;
      if ( ThreadDesktopWindow )
      {
        v37 = *(_QWORD *)(ThreadDesktopWindow[5] + 224);
      }
      else
      {
        v37 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)(v34 + 488) + 80LL) = v37;
      LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v48, v33);
      EtwTraceBeginCallback(42LL);
      *((_QWORD *)v10 + 2) = 0LL;
      v38 = KeUserModeCallback(42LL, (__int64)v10, (unsigned int)*v10, (__int64)&v55, (__int64)&v52);
      EtwTraceEndCallback(42LL);
      LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v48);
      ThreadUnlock1();
      v39 = *(_QWORD *)(v34 + 488);
      *(_OWORD *)(v39 + 64) = *(_OWORD *)RegionSize;
      *(_QWORD *)(v39 + 80) = v61;
      if ( v38 >= 0 && v52 == 24 )
      {
        v40 = (__int64 *)v55;
        if ( v55 + 8 < v55 || v55 + 8 > MmUserProbeAddress )
        {
          v40 = (__int64 *)MmUserProbeAddress;
        }
        v41 = *v40;
        v64 = *v40;
        v42 = *((_QWORD *)PtiCurrentShared() + 65);
        if ( !v42 || (*(_DWORD *)(v42 + 84) & 1) == 0 || *(_OWORD **)(v42 + 96) != v67 )
        {
          v43 = *(_QWORD *)(v55 + 16);
          if ( v43 + 88 < v43 || v43 + 88 > MmUserProbeAddress )
          {
            v43 = MmUserProbeAddress;
          }
          v44 = *(_OWORD *)v43;
          v45 = *(_OWORD *)(v43 + 16);
          v69 = *(_OWORD *)(v43 + 32);
          v46 = *(_OWORD *)(v43 + 48);
          v47 = *(_OWORD *)(v43 + 64);
          v70 = *(_QWORD *)(v43 + 80);
          v67[0] = v44;
          v67[1] = v45;
          v67[2] = v69;
          v67[3] = v46;
          v67[4] = v47;
          v68 = v70;
          v18[1] = v70;
          *(_OWORD *)(*v18 + 32LL) = v69;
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
  v41 = 0LL;
LABEL_77:
  if ( v10 != &v71 && v10 != (int *)v73 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v62);
  }
  return (unsigned __int8 *)v41;
}
