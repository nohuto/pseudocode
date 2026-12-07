/*
 * XREFs of MiInitializeDecayPfns
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

PSLIST_ENTRY MiInitializeDecayPfns()
{
  __int64 v0; // rdi
  ULONG_PTR v1; // rbx
  PSLIST_ENTRY result; // rax

  v0 = 2048LL;
  stru_140C68248.SizeOfBitMap = 2048;
  stru_140C68248.Buffer = (unsigned int *)&unk_140C68258;
  if ( ((unsigned __int8)&stru_140C68230 & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  stru_140C68230 = 0LL;
  v1 = 48 * qword_140C68220 - 0x21FFFFFE8030LL;
  *(_QWORD *)(v1 + 40) = *(_QWORD *)(v1 + 40) & 0xFFFFFF0000000000uLL | 1;
  do
  {
    result = RtlpInterlockedPushEntrySList(&stru_140C68230, (PSLIST_ENTRY)v1);
    v1 -= 48LL;
    --v0;
  }
  while ( v0 );
  return result;
}
