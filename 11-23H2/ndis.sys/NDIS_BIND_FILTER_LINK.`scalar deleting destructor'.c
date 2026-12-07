/*
 * XREFs of ??_GNDIS_BIND_FILTER_LINK@@QEAAPEAXI@Z
 * Callers:
 *     ??$AddBindingToSet@UNDIS_BIND_FILTER_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@@Z
 *     ??1?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAA@XZ
 *     ??_G?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 * Callees:
 *     ??1NDIS_BIND_FILTER_DRIVER@@QEAA@XZ
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 */

NDIS_BIND_FILTER_LINK *__fastcall NDIS_BIND_FILTER_LINK::`scalar deleting destructor'(NDIS_BIND_FILTER_LINK *this)
{
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rbx

  p = this->BindDriver._p;
  if ( p && _InterlockedExchangeAdd((volatile signed __int32 *)&p->RefCount, 0xFFFFFFFF) == 1 )
  {
    NDIS_BIND_FILTER_DRIVER::~NDIS_BIND_FILTER_DRIVER(&p->_t);
    ExFreePoolWithTag(p, 'DlFB');
  }
  NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE(&this->NDIS_BIND_LINK_BASE);
  ExFreePoolWithTag(this, 'LlFB');
  return this;
}
