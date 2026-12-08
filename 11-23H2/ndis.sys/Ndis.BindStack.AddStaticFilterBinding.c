/*
 * XREFs of ?AddStaticFilterBinding@BindStack@Ndis@@QEAAJAEBU_GUID@@K@Z
 * Callers:
 *     ?ndisBuildBindings@@YAJPEBU_GUID@@AEAUBindStack@Ndis@@@Z
 *     _lambda_cf61730e764cafb5fbe53142b0d3259b_::operator()
 *     ndisBuildMonitoringLwfBindings
 * Callees:
 *     ??1?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAA@XZ
 *     ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 *     ?reserve@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 */

__int64 __fastcall Ndis::BindStack::AddStaticFilterBinding(
        Ndis::BindStack *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  NDIS_BIND_FILTER_LINK *v4; // rsi
  unsigned __int64 m_bufferSize; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rdx
  NDIS_BIND_FILTER_LINK *v9; // [rsp+48h] [rbp+20h] BYREF

  Ndis::BindStack::BuildFilterLink(this, &v9, a2, a3);
  v4 = v9;
  if ( !v9 )
  {
    goto LABEL_9;
  }
  m_bufferSize = this->Filters.m_bufferSize;
  v6 = this->Filters.m_numElements + 1;
  if ( m_bufferSize >= v6 )
  {
    goto LABEL_3;
  }
  if ( v6 < 4 )
  {
    v6 = 4LL;
  }
  v8 = ((unsigned int)m_bufferSize >> 1) + (unsigned int)m_bufferSize;
  if ( v6 >= v8 )
  {
    v8 = v6;
  }
  if ( Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::reserve(
         &this->Filters.m_bufferSize,
         v8) )
  {
LABEL_3:
    this->Filters._p[this->Filters.m_numElements++].__ptr_.__value_ = v4;
    ++this->ChangeEpoch;
    return 0LL;
  }
  else
  {
LABEL_9:
    wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::~unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>(&v9);
    return 3221225626LL;
  }
}
