/*
 * XREFs of EtwTraceUIPISystemError
 * Callers:
 *     NtUserEnableTouchPad
 *     NtUserSetPrecisionTouchPadConfiguration
 *     NtUserSystemParametersInfo
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall EtwTraceUIPISystemError(PEPROCESS *a1, PEPROCESS *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // dl
  _UNKNOWN **v10; // rax
  __int64 v12; // [rsp+28h] [rbp-60h]
  _OWORD v13[2]; // [rsp+50h] [rbp-38h] BYREF
  int v14; // [rsp+70h] [rbp-18h]

  v14 = 0;
  memset(v13, 0, sizeof(v13));
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v13,
    7,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    LODWORD(v12) = a3;
    McTemplateK0nq_EtwWriteTransfer(v6, v5, v7, v8, (__int64)v13, v12);
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = WPP_RECORDER_AND_TRACE_SF_q(
                     WPP_GLOBAL_Control->Logger,
                     v9,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     gBaseLog,
                     4u,
                     0xEu,
                     0x10u,
                     (GUID *)&WPP_638838901a81363f021dd330a5466106_Traceguids,
                     a1);
  }
  return (int)v10;
}
