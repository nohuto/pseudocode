/*
 * XREFs of SrpCreateEnterpriseId
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     EnterpriseContextLibMemAlloc
 *     memset
 */

__int64 __fastcall SrpCreateEnterpriseId(PCWSTR SourceString, unsigned __int16 a2, UNICODE_STRING **a3)
{
  unsigned int v3; // esi
  UNICODE_STRING *v6; // r14
  USHORT v7; // bx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  DestinationString = 0LL;
  if ( !SourceString || !a2 )
  {
    return 3221225485LL;
  }
  *a3 = 0LL;
  v6 = (UNICODE_STRING *)EnterpriseContextLibMemAlloc((unsigned int)a2 + 16);
  if ( v6 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7 = DestinationString.Length + 2;
    memset(&v6[1], 0, (unsigned __int16)(DestinationString.Length + 2));
    v6->Length = 0;
    v6->MaximumLength = v7;
    v6->Buffer = &v6[1].Length;
    RtlCopyUnicodeString(v6, &DestinationString);
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
