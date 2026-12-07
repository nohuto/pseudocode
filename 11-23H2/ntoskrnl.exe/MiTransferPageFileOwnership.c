/*
 * XREFs of MiTransferPageFileOwnership
 * Callers:
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiHandleForkTransitionPte
 * Callees:
 *     MiUpdatePageFileBlockOwner
 */

void __fastcall MiTransferPageFileOwnership(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r10
  __int64 v4; // rax

  v2 = *(unsigned __int8 *)(a1 + 34);
  if ( (v2 & 0x10) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( (v3 & 4) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      if ( qword_140C65C00 )
      {
        if ( (v3 & 0x10) == 0 )
        {
          v4 = ~qword_140C65C00 & v3;
        }
      }
      MiUpdatePageFileBlockOwner(
        *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL))
                  + 8LL * ((unsigned __int16)v3 >> 12)
                  + 17056),
        HIDWORD(v4),
        *(_QWORD *)(a1 + 8),
        a2,
        (v2 >> 3) & 1);
    }
  }
}
