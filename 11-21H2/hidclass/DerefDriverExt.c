/*
 * XREFs of DerefDriverExt @ 0x1C0035F3C
 * Callers:
 *     HidpFdoCreateCollectionPdos @ 0x1C0032768 (HidpFdoCreateCollectionPdos.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 *     HidpPdoRecreateCollectionPdo @ 0x1C00332E0 (HidpPdoRecreateCollectionPdo.c)
 *     HidpAddDevice @ 0x1C00377B0 (HidpAddDevice.c)
 *     HidpQueryWmiRegInfo @ 0x1C00390C0 (HidpQueryWmiRegInfo.c)
 *     HidpDriverUnload @ 0x1C003AA50 (HidpDriverUnload.c)
 * Callees:
 *     TraceLoggingDerefDriverExtFailed @ 0x1C001771C (TraceLoggingDerefDriverExtFailed.c)
 */

_LIST_ENTRY **__fastcall DerefDriverExt(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **v2; // rdi
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v9; // rcx

  v2 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = WPP_MAIN_CB.Queue.ListEntry.Flink; i != (_LIST_ENTRY *)&WPP_MAIN_CB.Queue; i = i->Flink )
  {
    p_Blink = &i[-18].Blink;
    if ( i[-18].Blink == a1 )
    {
      if ( --*((_DWORD *)p_Blink + 68) < 0 )
      {
        Flink = i->Flink;
        if ( i->Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
          __fastfail(3u);
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v9 = p_Blink[2];
        if ( v9 )
          ExFreePoolWithTag(v9, 0);
      }
      v2 = p_Blink;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !v2 )
    TraceLoggingDerefDriverExtFailed();
  return v2;
}
