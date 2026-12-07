/*
 * XREFs of ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@@Z
 * Callers:
 *     NtUserGetWindowCompositionAttribute
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     GetWindowDpiLastNotify
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagRECT *__fastcall WindowMargins::GetPhysicalFrameBounds(
        WindowMargins *this,
        struct tagRECT *__return_ptr retstr,
        const struct tagWND *a3)
{
  char v5; // bp
  char v6; // dl
  char v7; // r8
  __int64 v8; // rdx
  char v9; // r8
  struct WindowMargins::CWindowMarginProp *v10; // rax
  __int64 v11; // rax
  char v12; // dl
  char v13; // r8
  INT v14; // r12d
  __int64 v15; // rcx
  int v16; // eax
  INT WindowDpiLastNotify; // ebx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  INT v21; // edi
  __int16 v22; // r14
  __int16 v23; // r15
  __int16 v24; // di
  char v25; // dl
  char v26; // r8
  char v27; // dl
  char v29[8]; // [rsp+40h] [rbp-68h]
  __int64 v30; // [rsp+48h] [rbp-60h]
  __int64 v31; // [rsp+50h] [rbp-58h]
  __int64 v32; // [rsp+58h] [rbp-50h]
  __int64 v33; // [rsp+60h] [rbp-48h]
  __int64 v34; // [rsp+68h] [rbp-40h]
  __int64 v35; // [rsp+B0h] [rbp+8h]
  __int64 v36; // [rsp+B8h] [rbp+10h] BYREF

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      26,
      5u,
      0x15u,
      0x1Au,
      (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
      *(_QWORD *)&retstr->left);
  }
  *(_OWORD *)this = *(_OWORD *)(*(_QWORD *)&retstr[2].right + 88LL);
  v36 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)&retstr[2].right + 256LL));
  LogicalToPhysicalDPIRect(
    (__int64)this,
    (__int64)this,
    *(unsigned int *)(*(_QWORD *)&retstr[2].right + 288LL),
    (__int64)&v36);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v8) = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( (_BYTE)v8 || v9 )
  {
    *(_DWORD *)v29 = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      gFullLog,
      5u,
      0x15u,
      0x1Bu,
      (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
      *(_QWORD *)v29,
      *((_DWORD *)this + 1),
      *((_DWORD *)this + 2),
      *((_DWORD *)this + 3),
      *(_DWORD *)this - *((_DWORD *)this + 2),
      *((_DWORD *)this + 3) - *((_DWORD *)this + 1));
  }
  v10 = WindowMargins::CWindowMarginProp::GetOrCreate((struct tagWND *)retstr, v8);
  if ( v10 )
  {
    v11 = *(_QWORD *)((char *)v10 + 44);
    v35 = v11;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    v14 = (__int16)v11;
    if ( v12 || v13 )
    {
      LODWORD(v32) = SHIWORD(v11);
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        SWORD2(v11),
        5u,
        0x15u,
        0x1Cu,
        (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
        v11,
        SBYTE4(v11),
        SBYTE2(v11),
        v32);
    }
    if ( (*(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL) & 0xF) == 2
      || (!W32GetCurrentThread()
       || !*((_QWORD *)PtiCurrentShared() + 58)
       || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0
       || (v15 = *(_QWORD *)&retstr[2].right, v16 = *(_DWORD *)(v15 + 288), (v16 & 0xF) != 0)
       || (v16 & 0x40000000) == 0
        ? ((v18 = *(_QWORD *)&retstr[2].right, v19 = *(_DWORD *)(v18 + 288) & 0xF, v19 != 3)
         ? ((*(_DWORD *)(v18 + 232) & 0x400) == 0
          ? (v19
          || (v20 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 464LL)) == 0
          || (*(_DWORD *)(**(_QWORD **)(v20 + 8) + 64LL) & 1) == 0
           ? (WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 432LL) + 284LL))
           : (WindowDpiLastNotify = 96))
          : (WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)retstr)))
         : (WindowDpiLastNotify = (*(_DWORD *)(v18 + 288) >> 8) & 0x1FF))
        : (WindowDpiLastNotify = (unsigned __int16)GreGetScaledLogPixels(*(unsigned __int16 *)(v15 + 284))),
          v21 = *(unsigned __int16 *)(*(_QWORD *)(v36 + 40) + 60LL),
          v21 == WindowDpiLastNotify) )
    {
      v24 = HIWORD(v35);
      v22 = WORD2(v35);
      v23 = WORD1(v35);
    }
    else
    {
      LOWORD(v14) = EngMulDiv(v14, v21, WindowDpiLastNotify);
      v22 = EngMulDiv(SWORD2(v35), v21, WindowDpiLastNotify);
      v23 = EngMulDiv(SWORD1(v35), v21, WindowDpiLastNotify);
      v24 = EngMulDiv(SHIWORD(v35), v21, WindowDpiLastNotify);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v25 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v26 = 0;
      }
      if ( v25 || v26 )
      {
        LODWORD(v32) = v24;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          v23,
          5u,
          0x15u,
          0x1Du,
          (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
          v14,
          v22,
          v23,
          v32);
      }
    }
    *(_DWORD *)this += (__int16)v14;
    *((_DWORD *)this + 1) += v22;
    *((_DWORD *)this + 2) -= v23;
    *((_DWORD *)this + 3) -= v24;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v27 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v27 || v5 )
  {
    LODWORD(v34) = *((_DWORD *)this + 3) - *((_DWORD *)this + 1);
    LODWORD(v33) = *(_DWORD *)this - *((_DWORD *)this + 2);
    LODWORD(v32) = *((_DWORD *)this + 3);
    LODWORD(v31) = *((_DWORD *)this + 2);
    LODWORD(v30) = *((_DWORD *)this + 1);
    *(_DWORD *)v29 = *(_DWORD *)this;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v27,
      v5,
      gFullLog,
      5u,
      0x15u,
      0x1Eu,
      (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
      *(_QWORD *)v29,
      v30,
      v31,
      v32,
      v33,
      v34);
  }
  return (struct tagRECT *)this;
}
