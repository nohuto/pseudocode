/*
 * XREFs of WlSecureDesktoppValidateRequestInfo @ 0x1400AA308
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest @ 0x1400A9AD0 (WlSecureDesktoppValidateGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400A9728 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x1400A98A8 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400A99B0 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A9B54 (WlSecureDesktoppValidatePromptingInfo.c)
 */

int __fastcall WlSecureDesktoppValidateRequestInfo(__int64 a1, _QWORD *a2, __int64 *a3, unsigned int *a4)
{
  int result; // eax
  __int64 v7; // rcx

  switch ( *(_DWORD *)(a1 + 256) )
  {
    case 1:
      result = WlSecureDesktoppValidateConfirmationInfo(a1, a2, a3, a4);
      break;
    case 2:
      result = WlSecureDesktoppValidatePromptingInfo(a1, a2, a3, a4);
      break;
    case 3:
      result = WlSecureDesktoppValidateCredmanBackupInfo((__int64 *)a1, a3, a4);
      break;
    case 4:
      result = WlSecureDesktoppValidateCredmanRestoreInfo((__int64 *)a1, a3, a4);
      break;
    default:
      return -1073741811;
  }
  if ( result >= 0 )
  {
    v7 = *a3;
    *(_DWORD *)(v7 + 260) = *(_DWORD *)(a1 + 260);
    *(_DWORD *)(v7 + 256) = *(_DWORD *)(a1 + 256);
    return 0;
  }
  return result;
}
