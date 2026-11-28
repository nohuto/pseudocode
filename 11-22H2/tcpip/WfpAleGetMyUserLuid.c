/*
 * XREFs of WfpAleGetMyUserLuid @ 0x1C016F6E0
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0266368 (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C017165C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 */

__int64 __fastcall WfpAleGetMyUserLuid(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  KSPIN_LOCK v2; // rsi
  PKSPIN_LOCK v4; // rdi
  __int64 inserted; // rbx

  v2 = 0LL;
  *a2 = ALE_LUID_NULL;
  v4 = SpinLock;
  if ( (SpinLock[6] & 1) == 0 )
    v4 = (PKSPIN_LOCK)SpinLock[62];
  inserted = 0LL;
  if ( (v4[6] & 0x200) != 0 || (inserted = InitializeEndpointContextFromParentContext((char *)v4)) == 0 )
  {
    if ( v4[62] )
    {
      inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded();
      if ( inserted )
        goto LABEL_12;
      v2 = v4[62];
    }
    else if ( v4[61] )
    {
      inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded();
      if ( inserted )
        goto LABEL_12;
      v2 = v4[61];
    }
    *a2 = *(_QWORD *)(v2 + 20);
  }
LABEL_12:
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleGetMyUserLuid");
  return inserted;
}
