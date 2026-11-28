/*
 * XREFs of BiOpenEffectiveToken @ 0x180342F90
 * Callers:
 *     BiAdjustPrivilege @ 0x180342E84 (BiAdjustPrivilege.c)
 * Callees:
 *     <none>
 */

int __fastcall BiOpenEffectiveToken(PHANDLE TokenHandle)
{
  int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
    return NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, TokenHandle);
  result = NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, 0x200u, TokenHandle);
  if ( result < 0 )
    return NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, 0x200u, TokenHandle);
  return result;
}
