/*
 * XREFs of KiFlushCurrentTbOnly
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 * Callees:
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushCurrentTbOnly(int a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx

  if ( KiKvaShadow )
  {
    if ( a1 != 1 && (!a1 || a1 == 2) )
    {
      goto LABEL_8;
    }
    if ( KiFlushPcid )
    {
      goto LABEL_4;
    }
    v3 = __readcr4();
    if ( (v3 & 0x20080) != 0 )
    {
LABEL_15:
      __writecr4(v3 ^ 0x80);
      __writecr4(v3);
      return;
    }
LABEL_8:
    v2 = __readcr3();
    __writecr3(v2);
    return;
  }
  if ( a1 && (unsigned int)(a1 - 1) < 2 )
  {
    goto LABEL_8;
  }
  if ( !KiFlushPcid )
  {
    v3 = __readcr4();
    if ( (v3 & 0x20080) != 0 )
    {
      goto LABEL_15;
    }
    goto LABEL_8;
  }
LABEL_4:
  v1 = __readcr3();
  __writecr3(v1);
  if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
  {
    KiSetUserTbFlushPending();
  }
}
