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
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 *v25; // rcx
  __int64 v26; // rdi
  unsigned __int16 v28; // r8
  int v29; // ecx
  _BYTE v30[8]; // [rsp+30h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-340h] BYREF
  int v32; // [rsp+40h] [rbp-338h] BYREF
  int v33; // [rsp+44h] [rbp-334h]
  unsigned __int64 v34; // [rsp+58h] [rbp-320h] BYREF
  __int128 v35; // [rsp+68h] [rbp-310h]
  __int64 v36; // [rsp+78h] [rbp-300h]
  __int128 v37; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v38; // [rsp+90h] [rbp-2E8h]
  __int64 v39; // [rsp+98h] [rbp-2E0h]
  __int128 v40; // [rsp+B8h] [rbp-2C0h]
  __int128 v41; // [rsp+C8h] [rbp-2B0h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-2A0h]
  _DWORD v43[24]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v44[512]; // [rsp+140h] [rbp-238h] BYREF

  v33 = a2;
  RegionSize = (unsigned __int16)a3 & 0x8000;
  v9 = 0;
  memset_0(v43, 0, 0x58uLL);
  v34 = 0LL;
  v32 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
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
        v28 = 769;
LABEL_46:
        v29 = 0;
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
        v28 = 770;
        goto LABEL_46;
      }
      SetOrClrWF(0, a1, 0x301u, 1);
      v28 = 770;
    }
    else
    {
      v28 = 769;
    }
    v29 = 1;
LABEL_44:
    SetOrClrWF(v29, a1, v28, 1);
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
    v15 = (unsigned __int8 *)v43;
    RegionSize = (ULONG_PTR)v43;
    v43[0] = 88;
    goto LABEL_20;
  }
  v15 = AllocCallbackMessage(88, v9, v14, v44, 1, 0x200uLL);
  RegionSize = (ULONG_PTR)v15;
  if ( !v15 )
  {
    return 0LL;
  }
LABEL_20:
  PtiCurrentShared();
  v37 = 0LL;
  v38 = 0LL;
  if ( v15 != (unsigned __int8 *)v43 && v15 != v44 )
  {
    PushW32ThreadLock((__int64)v15, &v37, (__int64)Win32FreePool);
  }
  *((_QWORD *)v15 + 5) = v12;
  *((_DWORD *)v15 + 12) = v33;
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
  ThreadLock((__int64)a1, (__int64)&v41);
  v17 = *((_QWORD *)v11 + 61);
  v40 = *(_OWORD *)(v17 + 64);
  v35 = v40;
  v36 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v12;
  if ( a1 )
  {
    v18 = *(_QWORD *)a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 224LL);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 61) + 80LL) = v19;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30, v16);
  EtwTraceBeginCallback(29LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v20 = KeUserModeCallback(29LL, (__int64)v15, *(unsigned int *)v15, (__int64)&v34, (__int64)&v32);
  EtwTraceEndCallback(29LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v30);
  ThreadUnlock1(v22, v21, v23);
  v24 = *((_QWORD *)v11 + 61);
  *(_OWORD *)(v24 + 64) = v40;
  *(_QWORD *)(v24 + 80) = v36;
  if ( v20 >= 0 && v32 == 24 )
  {
    v25 = (__int64 *)v34;
    if ( v34 + 8 < v34 || v34 + 8 > MmUserProbeAddress )
    {
      v25 = (__int64 *)MmUserProbeAddress;
    }
    v26 = *v25;
    v39 = *v25;
    goto LABEL_37;
  }
LABEL_52:
  v26 = 0LL;
LABEL_37:
  if ( v15 != (unsigned __int8 *)v43 && v15 != v44 )
  {
    if ( *((_QWORD *)v15 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v15 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v37);
  }
  return v26;
}
