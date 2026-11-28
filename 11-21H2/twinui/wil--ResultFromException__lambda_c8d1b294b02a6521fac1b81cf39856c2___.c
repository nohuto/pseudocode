/*
 * XREFs of wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18004CC70
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18004CC90 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x180075D80 (_lambda_c8d1b294b02a6521fac1b81cf39856c2_--operator().c)
 */

__int64 wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
