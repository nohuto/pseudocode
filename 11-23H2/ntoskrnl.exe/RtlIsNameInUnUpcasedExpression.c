/*
 * XREFs of RtlIsNameInUnUpcasedExpression
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeUnicodeString
 *     RtlpIsNameInExpressionPrivate
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlRaiseStatus
 */

BOOLEAN RtlIsNameInUnUpcasedExpression(
        PCUNICODE_STRING Expression,
        PCUNICODE_STRING Name,
        BOOLEAN IgnoreCase,
        PWCH UpcaseTable)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  BOOLEAN IsNameInExpressionPrivate; // bl
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING v11; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  *(_QWORD *)&v11.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v11.Buffer = 0LL;
  if ( IgnoreCase && !UpcaseTable )
  {
    v6 = RtlpUpcaseUnicodeStringPrivate((__int64)&UnicodeString, &Name->Length);
    if ( v6 < 0 )
    {
      RtlRaiseStatus(v6);
    }
    v7 = RtlpUpcaseUnicodeStringPrivate((__int64)&v11, &Expression->Length);
    if ( v7 < 0 )
    {
      RtlRaiseStatus(v7);
    }
    Name = &UnicodeString;
    Expression = &v11;
    IgnoreCase = 0;
  }
  IsNameInExpressionPrivate = RtlpIsNameInExpressionPrivate(
                                &Expression->Length,
                                &Name->Length,
                                IgnoreCase,
                                1,
                                (__int64)UpcaseTable);
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v11.Buffer )
  {
    RtlFreeUnicodeString(&v11);
  }
  return IsNameInExpressionPrivate;
}
