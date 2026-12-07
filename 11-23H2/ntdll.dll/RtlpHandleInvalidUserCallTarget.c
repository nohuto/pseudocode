/*
 * XREFs of RtlpHandleInvalidUserCallTarget
 * Callers:
 *     LdrpHandleInvalidUserCallTarget
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrControlFlowGuardXfgEnabled
 *     NtQuerySystemInformationEx
 *     RtlDisableXfgOnTarget
 *     RtlFailFast2
 *     RtlFailFast3
 *     RtlGuardIsExportSuppressedAddress
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpGuardIsSuppressedAddress
 *     RtlpUnsuppressForwardReferencingCallTarget
 *     RtlpXfgTlLogFailure
 */

int __fastcall RtlpHandleInvalidUserCallTarget(PVOID Address, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rdi
  int result; // eax
  _QWORD InputBuffer[2]; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  unsigned __int64 v11; // [rsp+48h] [rbp-10h]

  v4 = (int)a3;
  if ( (int)a3 <= 1 )
  {
    if ( RtlGuardAllowSuppressedCalls && RtlpGuardIsSuppressedAddress(Address) )
    {
      return RtlpGuardGrantSuppressedCallAccess((__int64)Address, 1u);
    }
    else if ( !(unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(Address, a2, a3)
           || !RtlGuardIsExportSuppressedAddress(Address)
           || (result = RtlpUnsuppressForwardReferencingCallTarget(Address), result < 0) )
    {
      RtlFailFast2(0xAu, (__int64)Address);
    }
  }
  else if ( (unsigned int)LdrControlFlowGuardXfgEnabled() && (BYTE1(qword_18019C3F8) & 3) == 1 )
  {
    RtlpXfgTlLogFailure(v4, a2, (unsigned __int64)Address, a4, *((_QWORD *)Address - 1));
    return RtlDisableXfgOnTarget((__int64)Address);
  }
  else
  {
    InputBuffer[0] = a2;
    InputBuffer[1] = Address;
    v10 = v4;
    v11 = a4;
    result = NtQuerySystemInformationEx(SystemXfgCheckFailureInformation, InputBuffer, 0x20u, 0LL, 0, 0LL);
    if ( result < 0 )
    {
      RtlFailFast3(0x40u, (__int64)Address, v4, a4);
    }
  }
  return result;
}
