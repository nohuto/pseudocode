/*
 * XREFs of ??_GNDIS_BIND_PROTOCOL_LINK@@QEAAPEAXI@Z
 * Callers:
 *     ??$AddBindingToSet@UNDIS_BIND_PROTOCOL_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ??1?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@XZ
 *     ??_G?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ?AddStaticProtocolBinding@BindStack@Ndis@@QEAAJPEB_W@Z
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 * Callees:
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ??1NDIS_BIND_PROTOCOL_DRIVER@@QEAA@XZ
 */

NDIS_BIND_PROTOCOL_LINK *__fastcall NDIS_BIND_PROTOCOL_LINK::`scalar deleting destructor'(
        NDIS_BIND_PROTOCOL_LINK *this)
{
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *p; // rbx

  p = this->BindDriver._p;
  if ( p && _InterlockedExchangeAdd((volatile signed __int32 *)&p->RefCount, 0xFFFFFFFF) == 1 )
  {
    NDIS_BIND_PROTOCOL_DRIVER::~NDIS_BIND_PROTOCOL_DRIVER(&p->_t);
    ExFreePoolWithTag(p, 'DtPB');
  }
  NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE(&this->NDIS_BIND_LINK_BASE);
  ExFreePoolWithTag(this, 'LtPB');
  return this;
}
