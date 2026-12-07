/*
 * XREFs of imp_WdfDmaTransactionCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxDmaPacketTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaScatterGatherTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxDmaSystemTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall imp_WdfDmaTransactionCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDMAENABLER__ *DmaEnabler,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        WDFDMATRANSACTION__ **DmaTransactionHandle)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  __int64 result; // rax
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]
  FxDmaEnabler *pDmaEnabler; // [rsp+30h] [rbp+8h] BYREF

  pDmaEnabler = 0LL;
  FxObjectHandleGetPtr(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DmaEnabler,
    0x1400u,
    (void **)&pDmaEnabler);
  m_Globals = pDmaEnabler->m_Globals;
  if ( !DmaTransactionHandle )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  *DmaTransactionHandle = 0LL;
  result = FxValidateObjectAttributes(m_Globals, Attributes, 1);
  if ( (int)result >= 0 )
  {
    if ( pDmaEnabler->m_Profile != WdfDmaProfilePacket )
    {
      if ( pDmaEnabler->m_Profile == WdfDmaProfileScatterGather )
      {
        return FxDmaScatterGatherTransaction::_Create(m_Globals, Attributes, pDmaEnabler, DmaTransactionHandle);
      }
      if ( pDmaEnabler->m_Profile != WdfDmaProfilePacket64 )
      {
        if ( pDmaEnabler->m_Profile != WdfDmaProfileScatterGather64
          && pDmaEnabler->m_Profile != WdfDmaProfileScatterGatherDuplex
          && pDmaEnabler->m_Profile != WdfDmaProfileScatterGather64Duplex )
        {
          if ( (unsigned int)(pDmaEnabler->m_Profile - 7) < 2 )
          {
            return FxDmaSystemTransaction::_Create(m_Globals, Attributes, pDmaEnabler, DmaTransactionHandle);
          }
          else
          {
            return 3221225473LL;
          }
        }
        return FxDmaScatterGatherTransaction::_Create(m_Globals, Attributes, pDmaEnabler, DmaTransactionHandle);
      }
    }
    return FxDmaPacketTransaction::_Create(m_Globals, Attributes, pDmaEnabler, DmaTransactionHandle);
  }
  return result;
}
