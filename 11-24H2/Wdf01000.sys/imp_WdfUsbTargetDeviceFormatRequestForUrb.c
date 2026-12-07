/*
 * XREFs of imp_WdfUsbTargetDeviceFormatRequestForUrb
 * Callers:
 *     <none>
 * Callees:
 *     ?FxFormatUrbRequest@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIoTarget@@PEAVFxRequestBase@@PEAUFxRequestBuffer@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?SetMemory@FxRequestBuffer@@QEAAXPEAVIFxMemory@@PEAU_WDFMEMORY_OFFSET@@@Z
 *     ?ValidateMemoryOffsets@IFxMemory@@QEAAJPEAU_WDFMEMORY_OFFSET@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qid
 *     WPP_IFR_SF_qqq
 *     WPP_IFR_SF_qqqd
 */

__int64 __fastcall imp_WdfUsbTargetDeviceFormatRequestForUrb(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFUSBDEVICE__ *UsbDevice,
        WDFREQUEST__ *Request,
        WDFMEMORY__ *UrbMemory,
        _WDFMEMORY_OFFSET *UrbOffsets)
{
  _FX_DRIVER_GLOBALS *v8; // rbx
  _WDFMEMORY_OFFSET *v9; // rsi
  __int64 result; // rax
  unsigned __int64 v11; // rax
  int _a4; // eax
  unsigned int v13; // esi
  FxRequestContext *m_RequestContext; // r8
  __int64 v15; // rax
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp-30h] BYREF
  FxUsbDevice *pUsbDevice; // [rsp+58h] [rbp-28h] BYREF
  FxRequestBuffer buf; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR retaddr; // [rsp+A8h] [rbp+28h]
  IFxMemory *pMemory; // [rsp+B0h] [rbp+30h] BYREF
  FxRequest *pRequest; // [rsp+C8h] [rbp+48h] BYREF

  pFxDriverGlobals = 0LL;
  pRequest = 0LL;
  pMemory = 0LL;
  pUsbDevice = 0LL;
  buf.DataType = FxRequestBufferUnspecified;
  memset(&buf.u, 0, sizeof(buf.u));
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)UsbDevice,
    0x1202u,
    (void **)&pUsbDevice,
    &pFxDriverGlobals);
  v8 = pFxDriverGlobals;
  if ( pFxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_qqq(
      pFxDriverGlobals,
      5u,
      0xEu,
      0xEu,
      (_GUID *)WPP_FxUsbDeviceApiKm_cpp_Traceguids,
      UsbDevice,
      Request,
      UrbMemory);
  }
  if ( !UrbMemory )
  {
    FxVerifierNullBugCheck(v8, retaddr);
  }
  FxObjectHandleGetPtr(v8, (unsigned __int64)UrbMemory, 0x100Au, (void **)&pMemory);
  FxObjectHandleGetPtr(v8, (unsigned __int64)Request, 0x1008u, (void **)&pRequest);
  v9 = UrbOffsets;
  result = IFxMemory::ValidateMemoryOffsets(pMemory, UrbOffsets);
  if ( (int)result >= 0 )
  {
    v11 = pMemory->GetBufferSize(pMemory);
    if ( v9 && v9->BufferOffset )
    {
      v11 -= v9->BufferOffset;
    }
    if ( v11 < 0x18 )
    {
      v15 = pMemory->GetBufferSize(pMemory);
      v13 = -1073741811;
      WPP_IFR_SF_qid(v8, 2u, 0xEu, 0xFu, (_GUID *)WPP_FxUsbDeviceApiKm_cpp_Traceguids, UrbMemory, v15, -1073741811);
    }
    else
    {
      FxRequestBuffer::SetMemory(&buf, pMemory, v9);
      _a4 = FxFormatUrbRequest(
              v8,
              (unsigned __int64)pUsbDevice,
              pRequest,
              &buf,
              pUsbDevice->m_UrbType,
              pUsbDevice->m_USBDHandle);
      v13 = _a4;
      if ( _a4 >= 0 )
      {
        m_RequestContext = pRequest->m_RequestContext;
        m_RequestContext->m_CompletionParams.Type = WdfRequestTypeUsb;
        m_RequestContext->m_CompletionParams.Parameters.Others.Argument1.Value = (unsigned __int64)&m_RequestContext[1];
        HIDWORD(m_RequestContext[1].__vftable) = 4;
        *(_QWORD *)&m_RequestContext[1].m_CompletionParams.Size = UrbMemory;
      }
      if ( v8->FxVerboseOn )
      {
        WPP_IFR_SF_qqqd(
          v8,
          5u,
          0xEu,
          0x10u,
          (_GUID *)WPP_FxUsbDeviceApiKm_cpp_Traceguids,
          UsbDevice,
          Request,
          UrbMemory,
          _a4);
      }
    }
    return v13;
  }
  return result;
}
