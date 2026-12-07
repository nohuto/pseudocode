/*
 * XREFs of RtlQueryTokenHostIdAsUlong64
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ZwQuerySecurityAttributesToken
 */

NTSTATUS RtlQueryTokenHostIdAsUlong64(HANDLE TokenHandle, PULONG64 HostId)
{
  NTSTATUS result; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-348h] BYREF
  _BYTE Buffer[4]; // [rsp+38h] [rbp-340h] BYREF
  int v6; // [rsp+3Ch] [rbp-33Ch]
  __int64 v7; // [rsp+40h] [rbp-338h]

  result = ZwQuerySecurityAttributesToken(TokenHandle, &stru_1801339A0, 1u, Buffer, 0x330u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( v6 )
    {
      *HostId = **(_QWORD **)(v7 + 32);
      return 0;
    }
    else
    {
      return STATUS_NOT_FOUND;
    }
  }
  return result;
}
