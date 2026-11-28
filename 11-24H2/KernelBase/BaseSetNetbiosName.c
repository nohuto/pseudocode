/*
 * XREFs of BaseSetNetbiosName @ 0x180193E6C
 * Callers:
 *     SetComputerNameEx2W @ 0x180192000 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x180193B64 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x180193CEC (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x180194148 (BaseValidateNetbiosName.c)
 */

__int64 __fastcall BaseSetNetbiosName(wchar_t *a1)
{
  int v3; // eax

  if ( !(unsigned int)BaseValidateNetbiosName(a1) )
    return 0LL;
  v3 = BaseSetNameInReg(
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         a1);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0LL;
  }
  return 1LL;
}
