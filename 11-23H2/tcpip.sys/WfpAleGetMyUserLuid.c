/*
 * XREFs of WfpAleGetMyUserLuid
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt
 * Callees:
 *     InitializeEndpointContextFromParentContext
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpReportError
 */

__int64 __fastcall WfpAleGetMyUserLuid(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  KSPIN_LOCK v2; // rsi
  PKSPIN_LOCK v4; // rdi
  __int64 inserted; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = 0LL;
  *a2 = ALE_LUID_NULL;
  v4 = SpinLock;
  if ( (SpinLock[6] & 1) == 0 )
  {
    v4 = (PKSPIN_LOCK)SpinLock[62];
  }
  inserted = 0LL;
  if ( (v4[6] & 0x200) != 0 || (inserted = InitializeEndpointContextFromParentContext((__int64)v4)) == 0 )
  {
    v6 = v4[62];
    if ( v6 )
    {
      inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v6);
      if ( inserted )
      {
        goto LABEL_12;
      }
      v2 = v4[62];
    }
    else
    {
      v7 = v4[61];
      if ( v7 )
      {
        inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v7);
        if ( inserted )
        {
          goto LABEL_12;
        }
        v2 = v4[61];
      }
    }
    *a2 = *(_QWORD *)(v2 + 20);
  }
LABEL_12:
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAleGetMyUserLuid");
  }
  return inserted;
}
