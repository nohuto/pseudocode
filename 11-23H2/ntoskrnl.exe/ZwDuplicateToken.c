/*
 * XREFs of ZwDuplicateToken
 * Callers:
 *     DifZwDuplicateTokenWrapper
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlImpersonateSelfEx
 *     RtlpIsAppContainer
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDuplicateToken(
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN EffectiveOnly,
        TOKEN_TYPE TokenType,
        PHANDLE NewTokenHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
