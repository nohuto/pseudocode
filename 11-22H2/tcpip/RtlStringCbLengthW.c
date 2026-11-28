/*
 * XREFs of RtlStringCbLengthW @ 0x1C017313C
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0172DFC (EQoSDispatchIoctl.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01BB328 (FlpCreateTcpSynWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01C1F10 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C20C4 (FlpSetArpNDOffload.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x1C024B020 (EQoSpPolicyValidateTranslationTable.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  __int64 v5; // rax
  size_t i; // r8
  NTSTATUS v7; // ecx

  v3 = cbMax >> 1;
  v5 = 0LL;
  if ( psz && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    v7 = i == 0 ? 0xC000000D : 0;
    v5 = (v3 - i) & -(__int64)(i != 0);
  }
  else
  {
    v7 = -1073741811;
  }
  if ( pcbLength )
  {
    if ( v7 < 0 )
      *pcbLength = 0LL;
    else
      *pcbLength = 2 * v5;
  }
  return v7;
}
