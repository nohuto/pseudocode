/*
 * XREFs of ??1NDIS_BIND_PROTOCOL_DRIVER@@QEAA@XZ
 * Callers:
 *     ??$allocate@$$V@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAA_NXZ
 *     ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_G_NDIS_PROTOCOL_BLOCK@@QEAAPEAXI@Z
 *     ??_GNDIS_BIND_PROTOCOL_LINK@@QEAAPEAXI@Z
 *     ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@PEAU_UNICODE_STRING@@@Z
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?reserve@?$KArray@V?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@$00@Rtl@@QEAA_N_K@Z
 *     ?reset@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 *     _lambda_12a273c170595e0055a0ec70dd7bc2f3_::_lambda_invoker_cdecl_
 *     _lambda_9f85fcd2040f04b850747010404e3e47_::_lambda_invoker_cdecl_
 *     _lambda_b620d5060cec3b68d836340d92a5e127_::_lambda_invoker_cdecl_
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     <none>
 */

void __fastcall NDIS_BIND_PROTOCOL_DRIVER::~NDIS_BIND_PROTOCOL_DRIVER(NDIS_BIND_PROTOCOL_DRIVER *this)
{
  Rtl::KString *value; // rcx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx

  value = this->Name.__ptr_.__value_;
  this->Name.__ptr_.__value_ = 0LL;
  if ( value )
  {
    ExFreePoolWithTag(value, 'rtSK');
  }
  Flink = this->BindLinks.Flink;
  if ( Flink->Blink != &this->BindLinks || (Blink = this->BindLinks.Blink, Blink->Flink != &this->BindLinks) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
}
