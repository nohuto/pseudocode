/*
 * XREFs of EtwTraceUIPIHookError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0ndcdxx_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qDqq
 */

int __fastcall EtwTraceUIPIHookError(
        __int64 a1,
        char a2,
        PETHREAD *a3,
        PETHREAD *a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // dl
  _UNKNOWN **v14; // rax
  int v16; // [rsp+20h] [rbp-88h]
  int v17; // [rsp+28h] [rbp-80h]
  int v18; // [rsp+30h] [rbp-78h]
  int v19; // [rsp+38h] [rbp-70h]
  _OWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF
  int v21; // [rsp+80h] [rbp-28h]

  memset(v20, 0, sizeof(v20));
  v21 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v20,
    2,
    a3,
    0LL,
    a4,
    0LL);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0ndcdxx_EtwWriteTransfer(v10, v9, v11, v12, (__int64)v20, a5, a2, a6, a7, a8);
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = &WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = WPP_RECORDER_AND_TRACE_SF_qDqq(
                     WPP_GLOBAL_Control->Logger,
                     v13,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     v12,
                     v16,
                     v17,
                     v18,
                     v19);
  }
  return (int)v14;
}
