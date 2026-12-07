/*
 * XREFs of EtwTraceUIPIHandleValidationError
 * Callers:
 *     ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 *     ValidateHandleSecure
 *     ValidateHwndEx
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nxqq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_DDqq
 */

int __fastcall EtwTraceUIPIHandleValidationError(PEPROCESS *a1, PEPROCESS *a2, char a3, char a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // dl
  _UNKNOWN **v11; // rax
  int v13; // [rsp+20h] [rbp-88h]
  int v14; // [rsp+28h] [rbp-80h]
  int v15; // [rsp+30h] [rbp-78h]
  int v16; // [rsp+38h] [rbp-70h]
  _OWORD v17[2]; // [rsp+60h] [rbp-48h] BYREF
  int v18; // [rsp+80h] [rbp-28h]

  memset(v17, 0, sizeof(v17));
  v18 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v17,
    4,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nxqq_EtwWriteTransfer(v7, v6, v8, v9, (__int64)v17, a3, a4);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = &WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = WPP_RECORDER_AND_TRACE_SF_DDqq(
                     WPP_GLOBAL_Control->Logger,
                     v10,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     v9,
                     v13,
                     v14,
                     v15,
                     v16);
  }
  return (int)v11;
}
