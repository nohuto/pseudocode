/*
 * XREFs of ?PositionWindowAsync@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qdddddDq
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall ShellWindowPos::PositionWindowAsync(
        struct tagWND *a1,
        __int64 a2,
        const struct tagRECT *a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  unsigned int v6; // ebx
  int v7; // r13d
  char v11; // si
  char v12; // dl
  unsigned int v13; // ebp
  char v14; // di
  char v15; // dl
  const char *v16; // rax
  __int64 v17; // rax
  void *v18; // rdi
  struct tagRECT v19; // xmm0
  __int64 v20; // rax
  const char *v22; // rax
  unsigned int v23; // [rsp+20h] [rbp-88h]
  int v24; // [rsp+28h] [rbp-80h]
  int v25; // [rsp+30h] [rbp-78h]
  int v26; // [rsp+38h] [rbp-70h]

  v6 = 0;
  v7 = a4;
  if ( *((_QWORD *)a1 + 2) == gptiCurrent )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 872);
  }
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = a5;
  if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qdddddDq(
      WPP_GLOBAL_Control->Logger,
      v12,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      a4,
      v23,
      v24,
      v25,
      v26);
  }
  if ( (a5 & 0x10) != 0 )
  {
    v14 = RunForegroundAccessCheck((__int64)a1, 3);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v15 = 0;
    }
    if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = "Granted";
      if ( !v14 )
      {
        v16 = "Denied";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        4u,
        0xCu,
        (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
        v16);
    }
    if ( !v14 )
    {
      return 2LL;
    }
    v13 = a5 & 0xFFFFFFFC;
  }
  v17 = Win32AllocPoolZInit(40LL, 1886872405LL);
  v18 = (void *)v17;
  if ( v17 )
  {
    v19 = *a3;
    *(_QWORD *)(v17 + 16) = a2;
    *(_DWORD *)(v17 + 24) = v7;
    *(_DWORD *)(v17 + 28) = v13;
    *(struct tagRECT *)v17 = v19;
    *(_DWORD *)(v17 + 32) = a6;
    if ( a2 && v13 == 1 && IsRectEmptyInl(a3) )
    {
      v20 = HMValidateHandleNoSecure(a2, 1);
      if ( v20
        && (unsigned int)PostEventMessageEx(
                           *(struct tagTHREADINFO **)(v20 + 16),
                           *(struct tagQ **)(*(_QWORD *)(v20 + 16) + 440LL),
                           0x1Bu,
                           a1,
                           0,
                           0LL,
                           (__int64)v18,
                           0LL) )
      {
        goto LABEL_33;
      }
    }
    else if ( PostEventMessageWindow((struct tagTHREADINFO **)a1, 0x1Bu, 0LL, (__int64)v18) )
    {
      goto LABEL_33;
    }
    Win32FreePool(v18);
  }
  v18 = 0LL;
LABEL_33:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v22 = "Succeeded";
    if ( !v18 )
    {
      v22 = "Failed";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      4u,
      0xDu,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      v22);
  }
  LOBYTE(v6) = v18 == 0LL;
  return v6;
}
