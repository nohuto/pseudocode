/*
 * XREFs of EtwTraceUIPIEventHookError
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqxqqddq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qqDqq
 */

int __fastcall EtwTraceUIPIEventHookError(__int64 a1, PETHREAD *a2, PETHREAD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // dl
  _UNKNOWN **v9; // rax
  int v11; // [rsp+20h] [rbp-98h]
  int v12; // [rsp+28h] [rbp-90h]
  int v13; // [rsp+30h] [rbp-88h]
  int v14; // [rsp+38h] [rbp-80h]
  _OWORD v15[2]; // [rsp+70h] [rbp-48h] BYREF
  int v16; // [rsp+90h] [rbp-28h]

  memset(v15, 0, sizeof(v15));
  v16 = 0;
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v15,
    3,
    a2,
    0LL,
    a3,
    0LL);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqxqqddq_EtwWriteTransfer(
      v5,
      v4,
      v6,
      v7,
      (__int64)v15,
      *(_DWORD *)(a1 + 28),
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 40),
      *(_DWORD *)(a1 + 44),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 52),
      *(_DWORD *)(a1 + 56));
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = &WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_qqDqq(
                    WPP_GLOBAL_Control->Logger,
                    v8,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    v7,
                    v11,
                    v12,
                    v13,
                    v14);
  }
  return (int)v9;
}
