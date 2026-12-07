/*
 * XREFs of UpcaseUnicodeToSingleByteNHelper
 * Callers:
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     PsGetEffectiveServerSilo
 */

__int64 __fastcall UpcaseUnicodeToSingleByteNHelper(
        _BYTE *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  struct _KTHREAD *CurrentThread; // rax
  _EJOB *Blink; // rcx
  PESILO EffectiveServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rcx
  unsigned __int16 *UnicodeUpcaseTable844; // r15
  unsigned int v16; // eax
  __int64 v17; // r10
  unsigned __int64 v18; // r8
  __int64 result; // rax

  if ( !KeGetPcr()->Prcb.NestingLevel
    && ((CurrentThread = KeGetCurrentThread(),
         Blink = (_EJOB *)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink,
         Blink != (_EJOB *)-3LL)
      ? (EffectiveServerSilo = PsGetEffectiveServerSilo(Blink))
      : (EffectiveServerSilo = *(PESILO *)&CurrentThread->Process[2].Header.Lock),
        EffectiveServerSilo) )
  {
    ServerSiloGlobals = EffectiveServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  }
  UnicodeUpcaseTable844 = ServerSiloGlobals->RtlNlsState.UnicodeUpcaseTable844;
  v16 = a5;
  if ( a5 >= a2 )
  {
    v16 = a2;
  }
  if ( a3 )
  {
    *a3 = v16;
  }
  if ( v16 )
  {
    v17 = v16;
    do
    {
      v18 = *(unsigned __int16 *)(a7 + 2LL * *(unsigned __int8 *)(*a4 + a6));
      if ( (unsigned int)v18 >= 0x61 )
      {
        if ( (unsigned int)v18 > 0x7A )
        {
          if ( UnicodeUpcaseTable844 && (unsigned __int16)v18 >= 0xC0u )
          {
            LOWORD(v18) = UnicodeUpcaseTable844[(v18 & 0xF)
                                              + UnicodeUpcaseTable844[((unsigned __int8)v18 >> 4)
                                                                    + UnicodeUpcaseTable844[v18 >> 8]]]
                        + v18;
          }
        }
        else
        {
          LOWORD(v18) = v18 - 32;
        }
      }
      ++a4;
      *a1++ = *(_BYTE *)((unsigned __int16)v18 + a6);
      --v17;
    }
    while ( v17 );
  }
  result = 2147483653LL;
  if ( a5 <= a2 )
  {
    return 0LL;
  }
  return result;
}
