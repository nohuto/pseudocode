/*
 * XREFs of ?SubjectToStreamClassPolicyGains@CProcess@@UEAAHXZ
 * Callers:
 *     ?HasDuckedStream@CProcess@@QEAAHXZ
 * Callees:
 *     ?Category@CProcess@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 */

__int64 __fastcall CProcess::SubjectToStreamClassPolicyGains(CProcess *this)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( *((_DWORD *)this + 123) )
  {
    return (unsigned int)CProcess::Category((unsigned int *)this) != 0;
  }
  return v1;
}
