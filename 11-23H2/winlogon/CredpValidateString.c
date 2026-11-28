/*
 * XREFs of CredpValidateString @ 0x1400A9E2C
 * Callers:
 *     CopyAdditionalInfoToRequest @ 0x140056ED4 (CopyAdditionalInfoToRequest.c)
 *     CredpValidateAdditionalinfo @ 0x140056FE0 (CredpValidateAdditionalinfo.c)
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400AA8D8 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x1400AAA58 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400AAB60 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400AAD04 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     <none>
 */

char __fastcall CredpValidateString(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  __int64 v4; // rax

  if ( a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a1 + 2 * v4) );
    if ( (_DWORD)v4 )
    {
      if ( (unsigned int)v4 <= a2 )
      {
        *a4 = 2 * v4 + 2;
        return 1;
      }
      return 0;
    }
  }
  if ( !a3 )
    return 0;
  *a4 = 0;
  return 1;
}
