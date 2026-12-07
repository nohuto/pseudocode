/*
 * XREFs of WlSecureDesktoppValidateRequestInfo
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest
 * Callees:
 *     WlSecureDesktoppValidateConfirmationInfo
 *     WlSecureDesktoppValidateCredmanBackupInfo
 *     WlSecureDesktoppValidateCredmanRestoreInfo
 *     WlSecureDesktoppValidatePromptingInfo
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
