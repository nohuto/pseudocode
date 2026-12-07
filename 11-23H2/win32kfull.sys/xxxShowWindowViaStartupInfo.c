/*
 * XREFs of ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

NTSTATUS __fastcall xxxShowWindowViaStartupInfo(AdvancedWindowPos *a1, __int64 a2, _DWORD *a3)
{
  char v6; // di
  char v7; // dl
  char v8; // dl
  const char *v9; // rax
  char v10; // dl
  int v11; // edx
  int v12; // ecx
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v13; // r8
  bool v14; // zf
  int v15; // eax
  int v16; // r9d
  NTSTATUS result; // eax
  __int64 v18; // [rsp+50h] [rbp-58h] BYREF
  BOOL v19; // [rsp+58h] [rbp-50h]
  int v20; // [rsp+5Ch] [rbp-4Ch]
  int v21; // [rsp+60h] [rbp-48h]
  int v22; // [rsp+64h] [rbp-44h]
  int v23; // [rsp+68h] [rbp-40h]
  int v24; // [rsp+6Ch] [rbp-3Ch]
  int v25; // [rsp+70h] [rbp-38h]

  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      0xCu,
      0x11u,
      (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
      a1,
      *(unsigned __int8 *)(a2 + 4));
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = "still contains";
    if ( (a3[5] & 7) == 0 )
    {
      v9 = "does not have";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      0xCu,
      0x12u,
      (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
      (char)a1,
      v9);
  }
  a3[5] &= 0xFFFFFFF8;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (int)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
      4u,
      0xCu,
      0x13u,
      (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
      a1);
  }
  v11 = a3[1];
  v12 = a3[3];
  v13 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)(unsigned int)a3[2];
  a3[5] &= ~0x20000u;
  v18 = 0LL;
  v14 = *(_BYTE *)(a2 + 4) == 3;
  v21 = v11;
  v22 = (int)v13;
  v19 = v14;
  v15 = 148;
  if ( !v14 )
  {
    v15 = 144;
  }
  v25 = 0;
  v20 = v15;
  v23 = v11 + v12;
  v24 = (_DWORD)v13 + a3[4];
  AdvancedWindowPos::xxxApplyWindowPos(a1, (struct tagWND *)&v18, v13);
  result = *((_DWORD *)a1 + 80);
  if ( (result & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      result = WPP_RECORDER_AND_TRACE_SF_q(
                 WPP_GLOBAL_Control->Logger,
                 v6,
                 *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                 v16,
                 4u,
                 0xCu,
                 0x14u,
                 (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
                 a1);
    }
    a3[5] |= 0x20000u;
  }
  return result;
}
