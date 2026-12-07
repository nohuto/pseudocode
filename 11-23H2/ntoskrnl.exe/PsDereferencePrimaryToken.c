/*
 * XREFs of PsDereferencePrimaryToken
 * Callers:
 *     DifIoDeleteControllerWrapper
 * Callees:
 *     ObfDereferenceObject
 */

void __stdcall PsDereferencePrimaryToken(PACCESS_TOKEN PrimaryToken)
{
  ObfDereferenceObject(PrimaryToken);
}
