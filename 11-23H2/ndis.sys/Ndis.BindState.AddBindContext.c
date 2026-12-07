/*
 * XREFs of ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ?grow@?$KArray@PEAX$00@Rtl@@AEAA_N_K@Z
 */

char __fastcall Ndis::BindState::AddBindContext(Ndis::BindState *this, void *a2)
{
  Rtl::KArray<void *,1> *p_m_bindContext; // rbx
  char v4; // al
  char v5; // cl

  p_m_bindContext = &this->m_bindContext;
  v4 = Rtl::KArray<void *,1>::grow(&this->m_bindContext.m_bufferSize, this->m_bindContext.m_numElements + 1);
  v5 = 0;
  if ( v4 )
  {
    p_m_bindContext->_p[p_m_bindContext->m_numElements] = a2;
    v5 = 1;
    ++p_m_bindContext->m_numElements;
  }
  return v5;
}
