/*
 * XREFs of AuthzBasepAllocateSecurityAttribute
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 *     AuthzBasepDuplicateSecurityAttributes
 * Callees:
 *     ExAllocatePool2
 *     memset
 *     RtlCopyUnicodeString
 */

UNICODE_STRING *__fastcall AuthzBasepAllocateSecurityAttribute(PCUNICODE_STRING SourceString)
{
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v3; // rbx

  Pool2 = (UNICODE_STRING *)ExAllocatePool2(
                              (POOL_FLAGS)(KeGetCurrentIrql() < 2u ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED),
                              SourceString->Length + 112LL,
                              'tAeS');
  v3 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x70uLL);
    v3[2].MaximumLength = SourceString->Length;
    v3[2].Buffer = &v3[7].Length;
    RtlCopyUnicodeString(v3 + 2, SourceString);
    *(_QWORD *)&v3[5].Length = (char *)v3 + 72;
    v3[4].Buffer = (wchar_t *)&v3[4].Buffer;
    v3[6].Buffer = &v3[6].Length;
    *(_QWORD *)&v3[6].Length = v3 + 6;
  }
  return v3;
}
