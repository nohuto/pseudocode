/*
 * XREFs of SfnPOWERBROADCAST
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     SetOrClrWF
 *     UserSetLastError
 */

__int64 __fastcall SfnPOWERBROADCAST(
        struct tagWND *a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v9; // ebx
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r13
  __int64 v12; // r14
  __int64 v13; // rcx
  unsigned int v14; // esi
  unsigned __int8 *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdi
  unsigned __int16 v27; // r8
  int v28; // ecx
  _BYTE v29[8]; // [rsp+30h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-340h] BYREF
  int v31; // [rsp+40h] [rbp-338h] BYREF
  int v32; // [rsp+44h] [rbp-334h]
  unsigned __int64 v33; // [rsp+58h] [rbp-320h] BYREF
  __int128 v34; // [rsp+68h] [rbp-310h]
  __int64 v35; // [rsp+78h] [rbp-300h]
  __int128 v36; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v37; // [rsp+90h] [rbp-2E8h]
  __int64 v38; // [rsp+98h] [rbp-2E0h]
  __int128 v39; // [rsp+B8h] [rbp-2C0h]
  __int128 v40; // [rsp+C8h] [rbp-2B0h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-2A0h]
  _DWORD v42[24]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v43[512]; // [rsp+140h] [rbp-238h] BYREF

  v32 = a2;
  RegionSize = (unsigned __int16)a3 & 0x8000;
  v9 = 0;
  memset_0(v42, 0, 0x58uLL);
  v33 = 0LL;
  v31 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v10 = PtiCurrentShared();
  v11 = v10;
  if ( a1 )
  {
    v12 = *((_QWORD *)a1 + 5) - *((_QWORD *)v10 + 60);
  }
  else
  {
    v12 = 0LL;
  }
  if ( a1 )
  {
    v13 = *(_QWORD *)a1;
  }
  else
  {
    LODWORD(v13) = 0;
  }
  if ( !HMValidateHandleNoSecure(v13, 1) )
  {
    return 0LL;
  }
  if ( a3 <= 0x8013 )
  {
    if ( (_DWORD)a3 )
    {
      if ( (_DWORD)a3 == 2 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL) & 1) == 0 )
        {
          return 0LL;
        }
        v27 = 769;
LABEL_46:
        v28 = 0;
        goto LABEL_44;
      }
      if ( (_DWORD)a3 != 4 )
      {
        if ( (_DWORD)a3 != 6 && (_DWORD)a3 != 7 )
        {
          if ( (_DWORD)a3 == 32787 )
          {
            v9 = 1;
          }
          goto LABEL_14;
        }
        SetOrClrWF(0, a1, 0x301u, 1);
        v27 = 770;
        goto LABEL_46;
      }
      SetOrClrWF(0, a1, 0x301u, 1);
      v27 = 770;
    }
    else
    {
      v27 = 769;
    }
    v28 = 1;
LABEL_44:
    SetOrClrWF(v28, a1, v27, 1);
  }
LABEL_14:
  v14 = 0;
  if ( RegionSize )
  {
    if ( a4 )
    {
      if ( a4 >= (unsigned __int64)MmSystemRangeStart )
      {
        v14 = *(_DWORD *)(a4 + 16) + 20;
        if ( *(_DWORD *)(a4 + 16) >= 0xFFFFFFEC )
        {
          return 0LL;
        }
      }
    }
  }
  if ( !v9 )
  {
    v15 = (unsigned __int8 *)v42;
    RegionSize = (ULONG_PTR)v42;
    v42[0] = 88;
    goto LABEL_20;
  }
  v15 = AllocCallbackMessage(88, v9, v14, v43, 1, 0x200uLL);
  RegionSize = (ULONG_PTR)v15;
  if ( !v15 )
  {
    return 0LL;
  }
LABEL_20:
  PtiCurrentShared();
  v36 = 0LL;
  v37 = 0LL;
  if ( v15 != (unsigned __int8 *)v42 && v15 != v43 )
  {
    PushW32ThreadLock((__int64)v15, &v36, (__int64)Win32FreePool);
  }
  *((_QWORD *)v15 + 5) = v12;
  *((_DWORD *)v15 + 12) = v32;
  *((_QWORD *)v15 + 7) = a3;
  if ( v14 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v15, (char *)a4, v14, (void **)v15 + 10) < 0 )
    {
      goto LABEL_52;
    }
  }
  else
  {
    *((_QWORD *)v15 + 10) = a4;
  }
  *((_QWORD *)v15 + 8) = a5;
  *((_QWORD *)v15 + 9) = a6;
  ThreadLock((__int64)a1, (__int64)&v40);
  v16 = *((_QWORD *)v11 + 61);
  v39 = *(_OWORD *)(v16 + 64);
  v34 = v39;
  v35 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v12;
  if ( a1 )
  {
    v17 = *(_QWORD *)a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 224LL);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v18;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29);
  EtwTraceBeginCallback(29LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v19 = KeUserModeCallback(29LL, (__int64)v15, *(unsigned int *)v15, (__int64)&v33, (__int64)&v31);
  EtwTraceEndCallback(29LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v29);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v23 + 64) = v39;
  *(_QWORD *)(v23 + 80) = v35;
  if ( v19 >= 0 && v31 == 24 )
  {
    v24 = (__int64 *)v33;
    if ( v33 + 8 < v33 || v33 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    v38 = *v24;
    goto LABEL_37;
  }
LABEL_52:
  v25 = 0LL;
LABEL_37:
  if ( v15 != (unsigned __int8 *)v42 && v15 != v43 )
  {
    if ( *((_QWORD *)v15 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v15 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v36);
  }
  return v25;
}
