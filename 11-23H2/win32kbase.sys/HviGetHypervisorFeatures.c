/*
 * XREFs of HviGetHypervisorFeatures
 * Callers:
 *     ShouldEnableInputVirtualization
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall HviGetHypervisorFeatures(UNICODE_STRING *a1)
{
  __int64 result; // rax

  _RAX = 1LL;
  __asm { cpuid }
  if ( (int)_RCX >= 0 )
  {
    goto LABEL_4;
  }
  _RAX = 1073741825LL;
  __asm { cpuid }
  if ( (_DWORD)_RAX == 1986945624 )
  {
LABEL_4:
    LODWORD(_RAX) = 0;
  }
  else
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
  }
  if ( (_DWORD)_RAX == 824407624 )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    *(_DWORD *)&a1->Length = result;
    *(_DWORD *)(&a1->MaximumLength + 1) = _RBX;
    LODWORD(a1->Buffer) = _RCX;
    HIDWORD(a1->Buffer) = _RDX;
  }
  else
  {
    result = 0LL;
    *(_QWORD *)&a1->Length = 0LL;
    a1->Buffer = 0LL;
  }
  return result;
}
