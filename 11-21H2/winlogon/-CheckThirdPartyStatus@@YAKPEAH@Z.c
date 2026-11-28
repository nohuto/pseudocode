/*
 * XREFs of ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x14009917C
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400977AC (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x140099238 (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140099368 (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x140099640 (-ValidateSigning@@YAKPEBGH@Z.c)
 */

unsigned int __fastcall CheckThirdPartyStatus(int *a1)
{
  unsigned int result; // eax
  __int64 v3; // rcx
  unsigned __int16 v4[1024]; // [rsp+20h] [rbp-818h] BYREF

  memset_0(v4, 0, sizeof(v4));
  *a1 = 0;
  result = ReadFromRegistry(v4);
  if ( result )
  {
    if ( result == 2 || result == 3 )
      goto LABEL_12;
  }
  else
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v4[v3] );
    if ( !v3 )
      return 13;
    result = ValidateSigning(v4, (int)v4);
    if ( result - 2 <= 1 )
    {
      DeleteRegPath();
LABEL_12:
      *a1 = 1;
      return 0;
    }
  }
  return result;
}
