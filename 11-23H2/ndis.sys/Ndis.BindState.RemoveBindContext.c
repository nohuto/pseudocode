/*
 * XREFs of ?RemoveBindContext@BindState@Ndis@@QEAAXPEAX@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     memmove
 */

void __fastcall Ndis::BindState::RemoveBindContext(Ndis::BindState *this, void *a2)
{
  unsigned __int64 m_numElements; // rax
  __int64 v3; // r9
  void **p; // r10
  unsigned int v6; // eax

  m_numElements = this->m_bindContext.m_numElements;
  v3 = 0LL;
  if ( (_DWORD)m_numElements )
  {
    while ( 1 )
    {
      p = this->m_bindContext._p;
      if ( p[v3] == a2 )
      {
        break;
      }
      if ( ++v3 >= m_numElements )
      {
        return;
      }
    }
    v6 = m_numElements - v3 - 1;
    if ( v6 )
    {
      memmove(&p[(unsigned int)v3], &p[(unsigned int)(v3 + 1)], 8LL * v6);
    }
    --this->m_bindContext.m_numElements;
  }
}
