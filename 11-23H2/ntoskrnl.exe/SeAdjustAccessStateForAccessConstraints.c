/*
 * XREFs of SeAdjustAccessStateForAccessConstraints
 * Callers:
 *     <none>
 * Callees:
 *     SepAdjustAccessStateForConstraints
 */

void SeAdjustAccessStateForAccessConstraints(
        PVOID ObjectType,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_STATE AccessState)
{
  SepAdjustAccessStateForConstraints((__int64)ObjectType, (__int64)SecurityDescriptor, 1, (__int64)AccessState);
}
