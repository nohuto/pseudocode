/*
 * XREFs of ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 * Callers:
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     ClientEventCallback
 *     ClientFreeLibrary
 *     ClientGetListboxString
 *     ClientImmLoadLayout
 *     ClientImmProcessKey
 *     ClientLoadLibrary
 *     ClientWaitMessageExMPH
 *     fnHkINDWORD
 *     fnHkINLPCBTACTIVATESTRUCT
 *     fnHkINLPCBTCREATESTRUCT
 *     fnHkINLPCHARHOOKSTRUCT
 *     fnHkINLPDEBUGHOOKSTRUCT
 *     fnHkINLPKBDLLHOOKSTRUCT
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSLLHOOKSTRUCT
 *     fnHkINLPNOTIFYSTRUCT
 *     fnHkINLPRECT
 *     fnHkOPTINLPEVENTMSG
 *     NtUserUnhookWindowsHookEx
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnDWORDOPTINLPMSG
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINLPCOMPAREITEMSTRUCT
 *     SfnINLPDELETEITEMSTRUCT
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPKDRAWSWITCHWND
 *     SfnINLPMDICREATESTRUCT
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINOUTDRAG
 *     SfnINOUTLPMEASUREITEMSTRUCT
 *     SfnINOUTLPRECT
 *     SfnINOUTLPSCROLLINFO
 *     SfnINOUTLPSIZE
 *     SfnINOUTLPUAHMEASUREMENUITEM
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNEXTMENU
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINSTRING
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTDWORDINDWORD
 *     SfnOUTLPCOMBOBOXINFO
 *     SfnOUTLPRECT
 *     SfnOUTLPSCROLLBARINFO
 *     SfnOUTLPTITLEBARINFOEX
 *     SfnOUTSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnSENTDDEMSG
 *     SfnSHELLSYNCDISPLAYCHANGED
 *     SfnSHELLWINDOWMANAGEMENTCALLOUT
 *     SfnSHELLWINDOWMANAGEMENTNOTIFY
 *     SfnTOUCH
 *     SfnTOUCHHITTESTING
 *     xxxClientAddFontResourceW
 *     xxxClientBroadcastThemeChange
 *     xxxClientCallDefaultInputHandler
 *     xxxClientCallDefWindowProc
 *     xxxClientCallDelegateThread
 *     xxxClientCallLocalMouseHooks
 *     xxxClientCharToWchar
 *     xxxClientCopyDDEIn1
 *     xxxClientCopyDDEOut1
 *     xxxClientCopyImage
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientFreeDDEHandle
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxClientGetCharsetInfo
 *     xxxClientGetDDEFlags
 *     xxxClientGetDDEHookData
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadStringW
 *     xxxClientLpkDrawTextEx
 *     xxxClientMonitorEnumProc
 *     xxxClientPSMTextOut
 *     xxxClientRimDevCallback
 *     xxxClientUpdateDpi
 * Callees:
 *     <none>
 */

void __fastcall LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition(
        LeaveEnterCritProperDisposition *this)
{
  if ( *(_BYTE *)this )
  {
    EnterSharedCrit();
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
}
