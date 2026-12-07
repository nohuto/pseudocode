/*
 * XREFs of ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     CreateInputContext
 *     DesktopAlloc
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     RtlInitLargeUnicodeString
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 */

struct tagWND *__fastcall xxxCreateDefaultImeWindow(struct tagWND *a1, __int16 a2, __int64 a3)
{
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // rbx
  int v8; // r12d
  __int64 v9; // rdx
  PVOID *v10; // rsi
  PVOID *v11; // r15
  _OWORD *v12; // rax
  void *v13; // r14
  __int64 v14; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rax
  __int64 *Window; // rsi
  __int64 v18; // rdx
  ULONG64 v19; // rcx
  ULONG64 v20; // r8
  ULONG64 *v21; // rax
  ULONG64 v22; // rdx
  __int64 v24; // rdx
  __int64 *v25; // [rsp+90h] [rbp-A8h]
  __int128 v26; // [rsp+A8h] [rbp-90h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-70h]
  __int128 v29; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-50h]
  __int64 v31[4]; // [rsp+F0h] [rbp-48h] BYREF
  ULONG64 v32; // [rsp+158h] [rbp+20h]

  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v6 = PtiCurrentShared();
  v7 = v6;
  if ( !*((_QWORD *)v6 + 100) && PsGetThreadProcessId(*(PETHREAD *)v6) == (HANDLE)gpidLogon )
  {
    CreateInputContext(0LL, v24);
  }
  if ( !*((_QWORD *)v7 + 100) )
  {
    return 0LL;
  }
  if ( a2 == *(_WORD *)(gpsi + 898LL) )
  {
    return 0LL;
  }
  v8 = 1;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) != 0 )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v9 + 31) & 0xC0) == 0x40
    && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 16LL) + 432LL) != *((_QWORD *)v7 + 54)
    && (*(_DWORD *)(v9 + 28) & 0x10000000) == 0 )
  {
    return 0LL;
  }
  v10 = (PVOID *)*((_QWORD *)v7 + 58);
  v11 = v10 + 17;
  if ( !v10[17] )
  {
    return 0LL;
  }
  v12 = DesktopAlloc((__int64)v10, 0x18u, 9LL);
  v13 = v12;
  if ( !v12 )
  {
    return 0LL;
  }
  *v12 = xmmword_1C031CD10;
  *((_QWORD *)v12 + 2) = 0x45004D0049LL;
  RtlInitLargeUnicodeString((__int64)&v26, (__int64)v12);
  PushW32ThreadLock((__int64)v10, &v27, UserDereferenceObject);
  if ( v10 )
  {
    ObfReferenceObject(v10);
  }
  ThreadLock((__int64)a1, (__int64)&v29);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
  if ( !CurrentProcessWin32Process
    || (-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process) == 0 )
  {
    goto LABEL_15;
  }
  v16 = PsGetCurrentProcessWin32Process(-*(_QWORD *)CurrentProcessWin32Process);
  if ( v16 )
  {
    v16 &= -(__int64)(*(_QWORD *)v16 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v16) )
  {
LABEL_15:
    v8 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v31, 0);
  Window = (__int64 *)xxxCreateWindowEx(
                        0,
                        *(unsigned __int16 *)(gpsi + 898LL),
                        *(unsigned __int16 *)(gpsi + 898LL),
                        (unsigned int)&v26,
                        -2013265920,
                        0,
                        0,
                        0,
                        0,
                        (__int64)a1,
                        (__int64)v31,
                        a3,
                        0LL,
                        0,
                        1024,
                        v8,
                        0LL);
  v25 = Window;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v31);
  if ( Window )
  {
    v21 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(Window);
    if ( v21 )
    {
      v22 = *v21;
    }
    else
    {
      v22 = 0LL;
    }
    v32 = v22;
    if ( v22 )
    {
      if ( (v22 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v19 = MmUserProbeAddress;
      if ( v22 >= MmUserProbeAddress )
      {
        v22 = MmUserProbeAddress;
      }
      *(_BYTE *)v22 = *(_BYTE *)v22;
      *(_BYTE *)(v22 + 55) = *(_BYTE *)(v22 + 55);
      v20 = v32;
      v18 = *(_DWORD *)(v32 + 44) | 8u;
      *(_DWORD *)(v32 + 44) = v18;
      LOBYTE(v19) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0;
      if ( (_BYTE)v19 == 64 && *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 13) + 16LL) != v7 )
      {
        v18 = (unsigned int)v18 | 0x10;
        *(_DWORD *)(v32 + 44) = v18;
      }
    }
    else
    {
      xxxDestroyWindow(Window);
      v25 = 0LL;
    }
  }
  ThreadUnlock1(v19, v18, v20);
  RtlFreeHeap(*v11, 0, v13);
  PopAndFreeW32ThreadLock((__int64)&v27);
  return (struct tagWND *)v25;
}
