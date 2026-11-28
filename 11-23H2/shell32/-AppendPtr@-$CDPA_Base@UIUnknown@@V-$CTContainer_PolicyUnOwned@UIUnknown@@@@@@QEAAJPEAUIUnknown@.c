/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z @ 0x18030951C
 * Callers:
 *     EnumCommonTasks @ 0x180315C60 (EnumCommonTasks.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x18039F204 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18039F2AC (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 *     ?AddObject@CPublishedMessage@@UEAAJPEAUIUnknown@@@Z @ 0x1805A92C0 (-AddObject@CPublishedMessage@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr(HDPA *a1, void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
