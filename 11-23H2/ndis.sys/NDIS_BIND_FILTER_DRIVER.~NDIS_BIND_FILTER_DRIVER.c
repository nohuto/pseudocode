/*
 * XREFs of ??1NDIS_BIND_FILTER_DRIVER@@QEAA@XZ
 * Callers:
 *     ??$allocate@$$V@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@QEAA_NXZ
 *     ??_G?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@QEAAPEAXI@Z
 *     ??_G_NDIS_FILTER_DRIVER_BLOCK@@QEAAPEAXI@Z
 *     ??_GNDIS_BIND_FILTER_LINK@@QEAAPEAXI@Z
 *     ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 *     ?reset@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 *     NdisFRegisterFilterDriver
 * Callees:
 *     <none>
 */

void __fastcall NDIS_BIND_FILTER_DRIVER::~NDIS_BIND_FILTER_DRIVER(NDIS_BIND_FILTER_DRIVER *this)
{
  Rtl::KString *value; // rcx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx

  value = this->FilterClass.__ptr_.__value_;
  this->FilterClass.__ptr_.__value_ = 0LL;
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
