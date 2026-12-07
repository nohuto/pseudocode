/*
 * XREFs of KiFlushCurrentTbWorker
 * Callers:
 *     KeFlushTb
 * Callees:
 *     KiSetUserTbFlushPending
 */

void KiFlushCurrentTbWorker()
{
  unsigned __int64 v0; // rax
  unsigned __int64 v1; // rcx
  unsigned __int64 v2; // rax

  if ( KiFlushPcid )
  {
    v0 = __readcr3();
    __writecr3(v0);
    if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      KiSetUserTbFlushPending();
    }
  }
  else
  {
    v1 = __readcr4();
    if ( (v1 & 0x20080) != 0 )
    {
      __writecr4(v1 ^ 0x80);
      __writecr4(v1);
    }
    else
    {
      v2 = __readcr3();
      __writecr3(v2);
    }
  }
}
