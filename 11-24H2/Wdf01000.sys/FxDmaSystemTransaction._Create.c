/*
 * XREFs of ?_Create@FxDmaSystemTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 * Callers:
 *     imp_WdfDmaTransactionCreate
 * Callees:
 *     ??0FxDmaPacketTransaction@@IEAA@PEAU_FX_DRIVER_GLOBALS@@GGPEAVFxDmaEnabler@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?GetDmaDescription@FxDmaEnabler@@QEAAPEAU_FxDmaDescription@@W4_WDF_DMA_DIRECTION@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxDmaSystemTransaction::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        FxDmaEnabler *DmaEnabler,
        WDFDMATRANSACTION__ **Transaction)
{
  $EEC56C39DD02BBF89DD11A4553A0078C *DmaDescription; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int16 v11; // r10
  FxDmaPacketTransaction *v12; // rbx
  $EEC56C39DD02BBF89DD11A4553A0078C *v13; // rax
  unsigned __int16 v14; // r9
  int v15; // edi
  void *hTransaction; // [rsp+40h] [rbp-28h] BYREF

  hTransaction = 0LL;
  DmaDescription = FxDmaEnabler::GetDmaDescription(DmaEnabler, WdfDmaDirectionReadFromDevice);
  v11 = 0;
  if ( DmaDescription->m_SimplexAdapterInfo.DeviceDescription.Version == 3 )
  {
    v11 = 128;
  }
  v12 = (FxDmaPacketTransaction *)FxObjectHandleAlloc2(
                                    FxDriverGlobals,
                                    v9,
                                    0x158uLL,
                                    v10,
                                    Attributes,
                                    v11,
                                    FxObjectTypeExternal);
  if ( v12 )
  {
    v13 = FxDmaEnabler::GetDmaDescription(DmaEnabler, WdfDmaDirectionReadFromDevice);
    v14 = 0;
    if ( v13->m_SimplexAdapterInfo.DeviceDescription.Version == 3 )
    {
      v14 = 128;
    }
    FxDmaPacketTransaction::FxDmaPacketTransaction(v12, FxDriverGlobals, 0x158u, v14, DmaEnabler);
    v12->__vftable = (FxDmaPacketTransaction_vtbl *)FxDmaSystemTransaction::`vftable';
    v12[1].__vftable = 0LL;
    v12[1].m_Globals = 0LL;
    v15 = FxObject::Commit(v12, Attributes, &hTransaction, DmaEnabler, 1u);
    if ( v15 < 0 )
    {
      FxObject::DeleteFromFailedCreate(v12);
    }
    else
    {
      *Transaction = (WDFDMATRANSACTION__ *)hTransaction;
    }
    return (unsigned int)v15;
  }
  else
  {
    WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xFu, 0xAu, (_GUID *)WPP_FxDmaTransactionSystem_cpp_Traceguids, 0xC000009A);
    return 3221225626LL;
  }
}
