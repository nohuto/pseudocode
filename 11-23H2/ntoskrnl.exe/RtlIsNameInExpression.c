/*
 * XREFs of RtlIsNameInExpression
 * Callers:
 *     AuthzBasepCompareFQBNOperands
 *     AuthzBasepCompareUnicodeStringOperands
 * Callees:
 *     RtlFreeUnicodeString
 *     RtlpIsNameInExpressionPrivate
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlRaiseStatus
 */

BOOLEAN __stdcall RtlIsNameInExpression(
        PUNICODE_STRING Expression,
        PUNICODE_STRING Name,
        BOOLEAN IgnoreCase,
        PWCH UpcaseTable)
{
  NTSTATUS v6; // eax
  BOOLEAN IsNameInExpressionPrivate; // bl
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  if ( IgnoreCase && !UpcaseTable )
  {
    v6 = RtlpUpcaseUnicodeStringPrivate((__int64)&UnicodeString, &Name->Length);
    if ( v6 < 0 )
    {
      RtlRaiseStatus(v6);
    }
    Name = &UnicodeString;
    IgnoreCase = 0;
  }
  IsNameInExpressionPrivate = RtlpIsNameInExpressionPrivate(
                                &Expression->Length,
                                &Name->Length,
                                IgnoreCase,
                                0,
                                (__int64)UpcaseTable);
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return IsNameInExpressionPrivate;
}
