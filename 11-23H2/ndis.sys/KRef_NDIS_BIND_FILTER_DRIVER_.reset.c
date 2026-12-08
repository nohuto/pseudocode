/*
 * XREFs of ?reset@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 * Callers:
 *     ??$allocate@$$V@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@QEAA_NXZ
 *     ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 * Callees:
 *     ??1NDIS_BIND_FILTER_DRIVER@@QEAA@XZ
 */

void __fastcall KRef<NDIS_BIND_FILTER_DRIVER>::reset(KRef<NDIS_BIND_FILTER_DRIVER> *a1, __int64 a2)
{
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rdi

  p = a1->_p;
  if ( (KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *)a2 != a1->_p )
  {
    if ( p && _InterlockedExchangeAdd((volatile signed __int32 *)&p->RefCount, 0xFFFFFFFF) == 1 )
    {
      NDIS_BIND_FILTER_DRIVER::~NDIS_BIND_FILTER_DRIVER(&p->_t);
      ExFreePoolWithTag(p, 'DlFB');
    }
    a1->_p = (KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *)a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    }
  }
}
