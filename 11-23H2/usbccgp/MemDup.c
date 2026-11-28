/*
 * XREFs of MemDup @ 0x1C0007490
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C0012BA0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0013840 (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C0010340 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C0011C3C (WPP_RECORDER_SF_D_ea_1C0011C3C.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // esi
  void *Pool2; // rax
  int v5; // edx
  void *v6; // rbx

  v2 = Size;
  Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)Size, 1130525525LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, v2);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_D(
      WPP_MAIN_CB.Dpc.DeferredRoutine,
      v5,
      8,
      53,
      (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
      v2);
  }
  return v6;
}
