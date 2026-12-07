/*
 * XREFs of EtwTraceUIPIClipboardError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqqq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

int __fastcall EtwTraceUIPIClipboardError(PEPROCESS *a1, PEPROCESS *a2, int a3, __int64 a4)
{
  int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // dl
  _UNKNOWN **v11; // rax
  char v13; // [rsp+64h] [rbp-54h]
  _OWORD v14[2]; // [rsp+68h] [rbp-50h] BYREF
  int v15; // [rsp+88h] [rbp-30h]

  v4 = a4;
  v13 = BYTE4(a4);
  memset(v14, 0, sizeof(v14));
  v15 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v14,
    6,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqqq_EtwWriteTransfer(v7, &UIPIClipboardEvent, v8, v9, (__int64)v14, a3, v4, v13);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = &WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = WPP_RECORDER_AND_TRACE_SF_qDD(
                     WPP_GLOBAL_Control->Logger,
                     v10,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     gBaseLog,
                     4u,
                     0xEu,
                     0xFu,
                     (GUID *)&WPP_638838901a81363f021dd330a5466106_Traceguids,
                     a2,
                     a3,
                     v4);
  }
  return (int)v11;
}
