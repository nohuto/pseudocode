/*
 * XREFs of ?ApplyStreamClassPolicyGains@CProcess@@UEAAXHPEAH@Z
 * Callers:
 *     ?OnScreenReaderStateChanged@CApplicationManager@@QEAAJPEAVCProcess@@HH@Z
 * Callees:
 *     <none>
 */

void __fastcall CProcess::ApplyStreamClassPolicyGains(CProcess *this, int a2, int *a3)
{
  int v3; // eax

  v3 = 0;
  if ( a3 )
  {
    LOBYTE(v3) = *((_DWORD *)this + 133) != a2;
    *a3 = v3;
  }
  *((_DWORD *)this + 133) = a2;
}
