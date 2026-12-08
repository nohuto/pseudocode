/*
 * XREFs of SfnIMECONTROL
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?THREAD_CODEPAGE@@YAGXZ
 *     __security_check_cookie
 *     MBToWCSEx
 *     memmove
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 *     WCSToMBEx
 */

__int64 __fastcall SfnIMECONTROL(
        __int64 *a1,
        int a2,
        unsigned __int64 a3,
        WCHAR *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 *v10; // r14
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // edx
  unsigned __int64 v14; // rcx
  unsigned int v15; // esi
  char v17; // r15
  unsigned __int8 *v18; // rdi
  unsigned int v19; // r8d
  char *v20; // rdx
  unsigned __int8 *v21; // rbx
  _DWORD *v22; // rax
  char *v23; // r13
  int v24; // r15d
  int v25; // r15d
  _WORD *v26; // r14
  signed __int64 v27; // r12
  unsigned __int16 v28; // ax
  __int16 v29; // ax
  __int16 v30; // cx
  struct tagTHREADINFO *v31; // r15
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // r14d
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 *v40; // r15
  __int64 v41; // r15
  ULONG64 v42; // rcx
  CHAR *v43; // xmm0_8
  __int64 v44; // rcx
  struct tagTHREADINFO *v45; // r15
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // esi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 *v54; // rcx
  ULONG v55; // [rsp+28h] [rbp-440h]
  _BYTE v56[4]; // [rsp+30h] [rbp-438h] BYREF
  int v57; // [rsp+34h] [rbp-434h] BYREF
  unsigned __int8 *v58; // [rsp+38h] [rbp-430h]
  int v59; // [rsp+40h] [rbp-428h] BYREF
  unsigned __int64 v60; // [rsp+48h] [rbp-420h] BYREF
  unsigned __int8 *v61; // [rsp+50h] [rbp-418h] BYREF
  PWCH RegionSize[7]; // [rsp+58h] [rbp-410h] BYREF
  __int64 v63; // [rsp+90h] [rbp-3D8h]
  struct tagTHREADINFO *v64; // [rsp+98h] [rbp-3D0h]
  __int128 v65; // [rsp+A0h] [rbp-3C8h]
  __int64 v66; // [rsp+B0h] [rbp-3B8h]
  __int64 *v67; // [rsp+C8h] [rbp-3A0h]
  __int64 v68; // [rsp+D8h] [rbp-390h]
  __int128 v69; // [rsp+E8h] [rbp-380h] BYREF
  __int64 v70; // [rsp+F8h] [rbp-370h]
  __int128 v71; // [rsp+100h] [rbp-368h] BYREF
  __int64 v72; // [rsp+110h] [rbp-358h]
  __int128 v73; // [rsp+150h] [rbp-318h]
  volatile void *Address; // [rsp+160h] [rbp-308h]
  __int128 v75; // [rsp+168h] [rbp-300h]
  CHAR *v76; // [rsp+178h] [rbp-2F0h]
  _DWORD v77[28]; // [rsp+180h] [rbp-2E8h] BYREF
  _OWORD v78[4]; // [rsp+1F0h] [rbp-278h] BYREF
  unsigned __int8 v79[512]; // [rsp+230h] [rbp-238h] BYREF

  v59 = a2;
  v10 = a1;
  v67 = a1;
  memset_0(v77, 0, 0x68uLL);
  v60 = 0LL;
  v57 = 0;
  v69 = 0LL;
  v70 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v11 = PtiCurrentShared();
  v64 = v11;
  if ( v10 )
  {
    v12 = v10[5] - *((_QWORD *)v11 + 60);
  }
  else
  {
    v12 = 0LL;
  }
  v63 = v12;
  if ( a3 > 0x18 )
  {
LABEL_19:
    v13 = 0;
    v15 = 0;
    goto LABEL_20;
  }
  switch ( (_DWORD)a3 )
  {
    case 7:
    case 8:
      v13 = 1;
      v15 = 32;
      break;
    case 9:
    case 0xA:
      goto LABEL_17;
    case 0xB:
    case 0xC:
      v13 = 1;
      v15 = 28;
      break;
    case 0x11:
LABEL_17:
      v13 = 1;
      v17 = a7;
      v15 = 32 * ((a7 & 1) == 0) + 60;
      goto LABEL_21;
    case 0x18:
      v13 = 1;
      v14 = (unsigned __int64)*(unsigned int *)a4 << 9;
      if ( v14 > 0xFFFFFFFF )
      {
        return 0LL;
      }
      v15 = v14 + 4;
      if ( (int)v14 + 4 < (unsigned int)v14 )
      {
        return 0LL;
      }
      break;
    default:
      goto LABEL_19;
  }
LABEL_20:
  v17 = a7;
LABEL_21:
  if ( v13 )
  {
    v18 = AllocCallbackMessage(104, v13, v15, v79, 1, 0x200uLL);
    v58 = v18;
    if ( !v18 )
    {
      return 0LL;
    }
  }
  else
  {
    v18 = (unsigned __int8 *)v77;
    v58 = (unsigned __int8 *)v77;
    v77[0] = 104;
  }
  PtiCurrentShared();
  v71 = 0LL;
  v72 = 0LL;
  if ( v18 != (unsigned __int8 *)v77 && v18 != v79 )
  {
    PushW32ThreadLock((__int64)v18, &v71, (__int64)Win32FreePool);
  }
  *((_QWORD *)v18 + 5) = v12;
  *((_DWORD *)v18 + 12) = v59;
  *((_QWORD *)v18 + 7) = a3;
  *((_QWORD *)v18 + 8) = a4;
  *((_QWORD *)v18 + 9) = a5;
  *((_QWORD *)v18 + 10) = a6;
  if ( a3 > 0x18 )
  {
    goto LABEL_83;
  }
  if ( (_DWORD)a3 == 7 )
  {
    goto LABEL_60;
  }
  if ( (_DWORD)a3 != 8 )
  {
    if ( (_DWORD)a3 == 9 )
    {
      goto LABEL_60;
    }
    if ( (_DWORD)a3 != 10 )
    {
      if ( (_DWORD)a3 == 11 )
      {
        goto LABEL_60;
      }
      if ( (_DWORD)a3 != 12 )
      {
        if ( (_DWORD)a3 != 17 )
        {
          if ( (_DWORD)a3 != 24 )
          {
            goto LABEL_83;
          }
          goto LABEL_37;
        }
LABEL_60:
        if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v18, v15, (void **)v18 + 11) >= 0 )
        {
          *((_DWORD *)v18 + 24) = v15;
          ThreadLock((__int64)v10, (__int64)&v69);
          v31 = v64;
          v32 = *((_QWORD *)v64 + 61);
          *(_OWORD *)RegionSize = *(_OWORD *)(v32 + 64);
          v65 = *(_OWORD *)RegionSize;
          v66 = *(_QWORD *)(v32 + 80);
          *(_QWORD *)(v32 + 72) = v63;
          v33 = v10 ? *v10 : 0LL;
          *(_QWORD *)(*((_QWORD *)v31 + 61) + 64LL) = v33;
          v34 = v10 ? *(_QWORD *)(v10[5] + 224) : 0LL;
          *(_QWORD *)(*((_QWORD *)v31 + 61) + 80LL) = v34;
          LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v56);
          EtwTraceBeginCallback(94LL);
          *((_QWORD *)v18 + 2) = 0LL;
          v35 = KeUserModeCallback(94LL, (__int64)v18, *(unsigned int *)v18, (__int64)&v60, (__int64)&v57);
          EtwTraceEndCallback(94LL);
          LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v56);
          ThreadUnlock1(v37, v36, v38);
          v39 = *((_QWORD *)v31 + 61);
          *(_OWORD *)(v39 + 64) = *(_OWORD *)RegionSize;
          *(_QWORD *)(v39 + 80) = v66;
          if ( v35 >= 0 && v57 == 24 )
          {
            v40 = (__int64 *)v60;
            if ( v60 + 8 < v60 || v60 + 8 > MmUserProbeAddress )
            {
              v40 = (__int64 *)MmUserProbeAddress;
            }
            v41 = *v40;
            v68 = v41;
            if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
            {
              v42 = v60;
              if ( v60 + 24 < v60 || v60 + 24 > MmUserProbeAddress )
              {
                v42 = MmUserProbeAddress;
              }
              v73 = *(_OWORD *)v42;
              v43 = *(CHAR **)(v42 + 16);
              Address = v43;
              v75 = v73;
              v76 = v43;
              ProbeForRead(v43, v15, 4u);
              if ( (_DWORD)a3 == 7 || (_DWORD)a3 == 11 || (a7 & 1) == 0 )
              {
                memmove(a4, v43, v15);
              }
              else
              {
                v43[v15 - 1] = 0;
                RegionSize[0] = a4 + 14;
                *(_OWORD *)a4 = *(_OWORD *)v43;
                *((_QWORD *)a4 + 2) = *((_QWORD *)v43 + 2);
                *((_DWORD *)a4 + 6) = *((_DWORD *)v43 + 6);
                memset_0(a4 + 14, 0, 0x40uLL);
                MBToWCSEx(v44, v43 + 28, -1, RegionSize, 32);
              }
            }
            goto LABEL_96;
          }
        }
        goto LABEL_95;
      }
    }
  }
LABEL_37:
  switch ( a3 )
  {
    case 8uLL:
      v19 = 32;
      goto LABEL_45;
    case 0xCuLL:
      v19 = 28;
      goto LABEL_45;
    case 0xAuLL:
      if ( (v17 & 1) != 0 )
      {
        memset(&v78[1], 0, 44);
        v61 = (unsigned __int8 *)&v78[1] + 12;
        v78[0] = *(_OWORD *)a4;
        *(_QWORD *)&v78[1] = *((_QWORD *)a4 + 2);
        DWORD2(v78[1]) = *((_DWORD *)a4 + 6);
        WCSToMBEx(0, a4 + 14, -1, (PCHAR *)&v61, 32, v55);
        v19 = 60;
        v20 = (char *)v78;
        goto LABEL_46;
      }
      v19 = 92;
LABEL_45:
      v20 = (char *)a4;
LABEL_46:
      if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v18, v20, v19, (void **)v18 + 8) < 0 )
      {
        goto LABEL_95;
      }
      goto LABEL_83;
  }
  if ( (v17 & 1) != 0 )
  {
    v21 = (unsigned __int8 *)&v59;
    v61 = (unsigned __int8 *)&v59;
    v22 = (_DWORD *)Win32AllocPoolZInit(v15, 1835627349LL);
    v23 = (char *)v22;
    RegionSize[0] = (PWCH)v22;
    if ( !v22 )
    {
      goto LABEL_95;
    }
    v24 = *(_DWORD *)a4;
    *v22 = *(_DWORD *)a4;
    v25 = v24 << 8;
    if ( v25 )
    {
      v26 = v22 + 1;
      v27 = (char *)a4 - (char *)(v22 + 1);
      do
      {
        --v25;
        v21[1] = 0;
        v28 = THREAD_CODEPAGE();
        WCSToMBEx(v28, (_WORD *)((char *)v26 + v27 + 4), 1, (PCHAR *)&v61, 2, v55);
        v21 = v61;
        v29 = v61[1];
        v30 = *v61;
        if ( (_BYTE)v29 )
        {
          v30 = v29 | (v30 << 8);
        }
        *v26++ = v30;
      }
      while ( v25 );
      v10 = v67;
      v23 = (char *)RegionSize[0];
    }
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v18, v23, v15, (void **)v18 + 8) < 0 )
    {
      goto LABEL_95;
    }
    Win32FreePool(v23);
  }
  else if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v18, (char *)a4, v15, (void **)v18 + 8) < 0 )
  {
    goto LABEL_95;
  }
LABEL_83:
  ThreadLock((__int64)v10, (__int64)&v69);
  v45 = v64;
  v46 = *((_QWORD *)v64 + 61);
  *(_OWORD *)RegionSize = *(_OWORD *)(v46 + 64);
  v65 = *(_OWORD *)RegionSize;
  v66 = *(_QWORD *)(v46 + 80);
  *(_QWORD *)(v46 + 72) = v63;
  if ( v10 )
  {
    v47 = *v10;
  }
  else
  {
    v47 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v45 + 61) + 64LL) = v47;
  if ( v10 )
  {
    v48 = *(_QWORD *)(v10[5] + 224);
  }
  else
  {
    v48 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v45 + 61) + 80LL) = v48;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v56);
  EtwTraceBeginCallback(94LL);
  *((_QWORD *)v18 + 2) = 0LL;
  v49 = KeUserModeCallback(94LL, (__int64)v18, *(unsigned int *)v18, (__int64)&v60, (__int64)&v57);
  EtwTraceEndCallback(94LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v56);
  ThreadUnlock1(v51, v50, v52);
  v53 = *((_QWORD *)v45 + 61);
  *(_OWORD *)(v53 + 64) = *(_OWORD *)RegionSize;
  *(_QWORD *)(v53 + 80) = v66;
  if ( v49 >= 0 && v57 == 24 )
  {
    v54 = (__int64 *)v60;
    if ( v60 + 8 < v60 || v60 + 8 > MmUserProbeAddress )
    {
      v54 = (__int64 *)MmUserProbeAddress;
    }
    v41 = *v54;
    v68 = *v54;
    goto LABEL_96;
  }
LABEL_95:
  v41 = 0LL;
LABEL_96:
  if ( v18 != (unsigned __int8 *)v77 && v18 != v79 )
  {
    if ( *((_QWORD *)v18 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v18 + 4, (PSIZE_T)RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v71);
  }
  return v41;
}
