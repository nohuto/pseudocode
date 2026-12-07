/*
 * XREFs of EtwTraceUIPIMsgError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqxx_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qqDDD
 */

int __fastcall EtwTraceUIPIMsgError(PEPROCESS *a1, PEPROCESS *a2, char a3, char a4, __int64 a5)
{
  char v6; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _UNKNOWN **v12; // rax
  int v14; // [rsp+20h] [rbp-A8h]
  int v15; // [rsp+28h] [rbp-A0h]
  int v16; // [rsp+30h] [rbp-98h]
  int v17; // [rsp+38h] [rbp-90h]
  _OWORD v18[2]; // [rsp+70h] [rbp-58h] BYREF
  int v19; // [rsp+90h] [rbp-38h]

  memset(v18, 0, sizeof(v18));
  v19 = 0;
  v6 = 1;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v18,
    1,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqxx_EtwWriteTransfer(v9, v8, v10, v11, (__int64)v18, a3, a4, a5);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v12 = &WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = WPP_RECORDER_AND_TRACE_SF_qqDDD(
                     WPP_GLOBAL_Control->Logger,
                     v6,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     v11,
                     v14,
                     v15,
                     v16,
                     v17);
  }
  return (int)v12;
}
