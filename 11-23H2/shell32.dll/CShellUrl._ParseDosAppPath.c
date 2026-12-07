/*
 * XREFs of ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z
 */

__int64 __fastcall CShellUrl::_ParseDosAppPath(CShellUrl *this, char *a2, char a3)
{
  __int64 result; // rax

  result = CShellUrl::_CanContinue(this);
  if ( (int)result >= 0 )
  {
    result = 2147500037LL;
    if ( (a3 & 8) == 0 )
    {
      result = CShellUrl::_QualifyFromAppPath((LPWSTR *)this, a2);
      if ( (int)result < 0 )
      {
        return CShellUrl::_QualifyFromDOSPath((LPWSTR *)this, (const unsigned __int16 *)a2);
      }
    }
  }
  return result;
}
