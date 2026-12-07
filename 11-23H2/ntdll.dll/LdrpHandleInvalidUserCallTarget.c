/*
 * XREFs of LdrpHandleInvalidUserCallTarget
 * Callers:
 *     LdrpDispatchUserCallTarget
 *     LdrpDispatchUserCallTargetES
 *     LdrpDispatchUserCallTargetXFG
 *     LdrpTableDispatchUserCallTargetXFG
 *     LdrpValidateUserCallTarget
 *     LdrpValidateUserCallTargetES
 *     LdrpValidateUserCallTargetXFG
 * Callees:
 *     RtlpHandleInvalidUserCallTarget
 */

void __fastcall LdrpHandleInvalidUserCallTarget()
{
  void *v0; // rax
  __int64 v1; // r10
  unsigned __int64 v2; // r11
  void (__fastcall *v3)(__int64, __int64, __int64, __int64); // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // zf
  unsigned __int64 retaddr; // [rsp+B8h] [rbp+0h]

  LODWORD(v3) = RtlpHandleInvalidUserCallTarget(v0, retaddr, v1, v2);
  if ( !v8 )
  {
    v3(v5, v4, v6, v7);
  }
}
