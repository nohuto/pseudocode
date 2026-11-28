/*
 * XREFs of RefDriverExt @ 0x1C003851C
 * Callers:
 *     HidpFdoCreateCollectionPdos @ 0x1C0032768 (HidpFdoCreateCollectionPdos.c)
 *     HidpPdoRecreateCollectionPdo @ 0x1C00332E0 (HidpPdoRecreateCollectionPdo.c)
 *     HidpAddDevice @ 0x1C00377B0 (HidpAddDevice.c)
 *     HidpQueryWmiRegInfo @ 0x1C00390C0 (HidpQueryWmiRegInfo.c)
 * Callees:
 *     TraceLoggingRefDriverExtFailed @ 0x1C00178E4 (TraceLoggingRefDriverExtFailed.c)
 */

_VPB **__fastcall RefDriverExt(_VPB *a1)
{
  _VPB **p_Vpb; // rbx
  _DEVICE_OBJECT *i; // rdx

  p_Vpb = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = (_DEVICE_OBJECT *)WPP_MAIN_CB.Queue.ListEntry.Flink;
        i != (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
        i = *(_DEVICE_OBJECT **)&i->Type )
  {
    if ( i[-1].Vpb == a1 )
    {
      ++*((_DWORD *)&i[-1].Reserved + 2);
      p_Vpb = &i[-1].Vpb;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !p_Vpb )
    TraceLoggingRefDriverExtFailed();
  return p_Vpb;
}
