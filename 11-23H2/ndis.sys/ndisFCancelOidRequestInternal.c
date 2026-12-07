/*
 * XREFs of ?ndisFCancelOidRequestInternal@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCancelOidRequestInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 */

void __fastcall ndisFCancelOidRequestInternal(PVOID Parameter)
{
  ndisCancelOidRequestInternal(
    *(struct _NDIS_MINIPORT_BLOCK **)(*((_QWORD *)Parameter + 1) + 32LL),
    *((struct _NDIS_FILTER_BLOCK **)Parameter + 1),
    *((_LIST_ENTRY **)Parameter + 3),
    0);
}
