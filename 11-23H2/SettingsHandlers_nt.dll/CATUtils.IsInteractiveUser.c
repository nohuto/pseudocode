/*
 * XREFs of ?IsInteractiveUser@CATUtils@@SAHXZ
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?SaveSettings@StartList@@AEAAJXZ
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 CATUtils::IsInteractiveUser(void)
{
  unsigned int v0; // edi
  BOOL v1; // eax
  void *v2; // rdx
  BOOL v3; // ebx
  BOOL IsMember; // [rsp+60h] [rbp-20h] BYREF
  PSID pSid; // [rsp+68h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  IsMember = 0;
  v0 = 1;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  v1 = AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 4u, 0, 0, 0, 0, 0, 0, 0, &pSid);
  v2 = (void *)((unsigned __int64)pSid & -(__int64)v1);
  pSid = v2;
  if ( !v2 )
  {
    return 0;
  }
  v3 = CheckTokenMembership(0LL, v2, &IsMember);
  FreeSid(pSid);
  if ( !v3 || !IsMember )
  {
    return 0;
  }
  return v0;
}
