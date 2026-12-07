/*
 * XREFs of ??$make_unique_nothrow@UNDIS_BIND_FILTER_LINK@@$$V@wil@@YA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@XZ
 * Callers:
 *     ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 * Callees:
 *     ??0NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     memset
 */

NDIS_BIND_LINK_BASE **__fastcall wil::make_unique_nothrow<NDIS_BIND_FILTER_LINK,>(NDIS_BIND_LINK_BASE **a1)
{
  NDIS_BIND_LINK_BASE *PoolWithTag; // rax
  NDIS_BIND_LINK_BASE *v3; // rbx

  PoolWithTag = (NDIS_BIND_LINK_BASE *)ExAllocatePoolWithTag(PagedPool, 0x60uLL, 'LlFB');
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x60uLL);
    NDIS_BIND_LINK_BASE::NDIS_BIND_LINK_BASE(v3);
    v3[1].BindState.Miniport = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
