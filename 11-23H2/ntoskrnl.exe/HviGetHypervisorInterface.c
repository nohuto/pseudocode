/*
 * XREFs of HviGetHypervisorInterface
 * Callers:
 *     HviIsHypervisorMicrosoftCompatible
 *     HvlpHvIdentityInfoCallback
 *     HvlQueryDetailInfo
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

char __fastcall HviGetHypervisorInterface(_DWORD *a1)
{
  LOBYTE(_RAX) = HviIsAnyHypervisorPresent();
  if ( (_BYTE)_RAX )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    *a1 = _RAX;
    a1[1] = _RBX;
    a1[2] = _RCX;
    a1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return _RAX;
}
