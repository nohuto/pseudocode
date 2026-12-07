/*
 * XREFs of ?ndisOidPostIovFreeVF@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIovFreeVF@@YAHPEAU_NDIS_VF_BLOCK@@@Z
 *     ?ndisIsSuccessOrSupriseRemove@@YA_NHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

void __fastcall ndisOidPostIovFreeVF(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v2; // r8

  if ( *(_QWORD *)a1 )
  {
    if ( ndisIsSuccessOrSupriseRemove(*((_DWORD *)a1 + 10), *(struct _NDIS_MINIPORT_BLOCK **)a1) )
    {
      ndisIovFreeVF(*(struct _NDIS_VF_BLOCK **)(v2 + 144));
      *((_DWORD *)a1 + 10) = 0;
    }
  }
}
