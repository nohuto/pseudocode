/*
 * XREFs of ??1BindStack@Ndis@@QEAA@XZ
 * Callers:
 *     ??1_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 * Callees:
 *     ??_G?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ??_G?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 */

void __fastcall Ndis::BindStack::~BindStack(Ndis::BindStack *this)
{
  void **p; // rcx
  unsigned int i; // edi
  unsigned int j; // edi

  p = this->Miniport.m_bindContext._p;
  if ( p )
  {
    ExFreePoolWithTag(p, 'rrAK');
    this->Miniport.m_bindContext._p = 0LL;
    this->Miniport.m_bindContext.m_numElements = 0;
    this->Miniport.m_bindContext.m_bufferSize = 0;
  }
  if ( this->Filters._p )
  {
    for ( i = this->Filters.m_numElements;
          i;
          wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(&this->Filters._p[i].__ptr_.__value_) )
    {
      --i;
    }
    ExFreePoolWithTag(this->Filters._p, 'rrAK');
    this->Filters._p = 0LL;
    this->Filters.m_numElements = 0;
    this->Filters.m_bufferSize = 0;
  }
  if ( this->Protocols._p )
  {
    for ( j = this->Protocols.m_numElements;
          j;
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::`scalar deleting destructor'(&this->Protocols._p[j].__ptr_.__value_) )
    {
      --j;
    }
    ExFreePoolWithTag(this->Protocols._p, 'rrAK');
    this->Protocols._p = 0LL;
    this->Protocols.m_numElements = 0;
    this->Protocols.m_bufferSize = 0;
  }
}
