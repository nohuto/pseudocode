/*
 * XREFs of ?FreePaletteMemory@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     memset
 */

void __fastcall XEPALOBJ::FreePaletteMemory(XEPALOBJ *this)
{
  char *v2; // rdx
  void *v3; // rsi
  __int64 v4; // rdi

  v2 = *(char **)(*(_QWORD *)this + 128LL);
  if ( v2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
  }
  v3 = *(void **)this;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 8LL);
  if ( v4 )
  {
    memset(v3, 0, 0x90uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 48), v3);
  }
  *(_QWORD *)this = 0LL;
}
