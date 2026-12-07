/*
 * XREFs of ?SubjectToStreamClassPolicyGains@CProcess@@UEAAHXZ
 * Callers:
 *     ?HasDuckedStream@CProcess@@QEAAHXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CProcess::SubjectToStreamClassPolicyGains(CProcess *this)
{
  _BOOL8 result; // rax

  result = 0;
  if ( *((_DWORD *)this + 133) )
  {
    if ( *((_DWORD *)this + 130) ? *((_DWORD *)this + 131) : *((_DWORD *)this + 88) )
    {
      return 1;
    }
  }
  return result;
}
