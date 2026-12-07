/*
 * XREFs of EtwTraceUIPIInputError
 * Callers:
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     _anonymous_namespace_::ValidateUIPI
 *     NtUserGetAsyncKeyState
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 *     NtUserSetKeyboardState
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqqq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

int __fastcall EtwTraceUIPIInputError(PETHREAD *a1, PETHREAD *a2, __int64 a3, __int64 a4, char a5)
{
  char v5; // bl
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // dl
  _UNKNOWN **v12; // rax
  _OWORD v15[2]; // [rsp+58h] [rbp-50h] BYREF
  int v16; // [rsp+78h] [rbp-30h]

  v5 = a4;
  v16 = 0;
  memset(v15, 0, sizeof(v15));
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v15,
    5,
    a1,
    0LL,
    a2,
    0LL);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqqq_EtwWriteTransfer(v8, &UIPIInputEvent, v9, v10, (__int64)v15, a5, v5, SBYTE4(a4));
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = &WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = WPP_RECORDER_AND_TRACE_SF_qq(
                     WPP_GLOBAL_Control->Logger,
                     v11,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     gBaseLog,
                     4u,
                     0xEu,
                     0xEu,
                     (GUID *)&WPP_638838901a81363f021dd330a5466106_Traceguids,
                     a1,
                     a3,
                     a4);
  }
  return (int)v12;
}
