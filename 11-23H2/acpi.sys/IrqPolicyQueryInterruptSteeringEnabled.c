/*
 * XREFs of IrqPolicyQueryInterruptSteeringEnabled
 * Callers:
 *     IrqPolicyQuerySteeringEnabledForInterrupt
 *     IrqPolicyUpdatePolicy
 * Callees:
 *     __security_check_cookie
 */

char __fastcall IrqPolicyQueryInterruptSteeringEnabled(__int128 *a1)
{
  char v1; // bl
  __int64 v2; // xmm1_8
  int SystemInformation; // [rsp+30h] [rbp-38h] BYREF
  __int128 InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]

  v1 = 1;
  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 2);
    InputBuffer = *a1;
    v6 = v2;
  }
  else
  {
    InputBuffer = 0LL;
    LODWORD(InputBuffer) = -1;
    BYTE4(InputBuffer) = 1;
    v6 = 0LL;
  }
  SystemInformation = 0;
  if ( ZwQuerySystemInformationEx(SystemInterruptSteeringInformation, &InputBuffer, 0x18u, &SystemInformation, 4u, 0LL) < 0
    || (SystemInformation & 1) == 0 )
  {
    return 0;
  }
  return v1;
}
