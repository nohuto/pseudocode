/*
 * XREFs of ?CheckThirdPartyStatus@@YAKPEAH@Z
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 * Callees:
 *     ?DeleteRegPath@@YAKXZ
 *     ?ReadFromRegistry@@YAKQEAG@Z
 *     ?ValidateSigning@@YAKPEBGH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CheckThirdPartyStatus(int *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned __int16 v4[1024]; // [rsp+20h] [rbp-818h] BYREF

  memset_0(v4, 0, sizeof(v4));
  *a1 = 0;
  result = ReadFromRegistry(v4);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 2 || (_DWORD)result == 3 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( v4[v3] );
    if ( !v3 )
    {
      return 13LL;
    }
    result = ValidateSigning((const BYTE *)v4, (int)v4);
    if ( (unsigned int)(result - 2) <= 1 )
    {
      DeleteRegPath();
LABEL_12:
      *a1 = 1;
      return 0LL;
    }
  }
  return result;
}
