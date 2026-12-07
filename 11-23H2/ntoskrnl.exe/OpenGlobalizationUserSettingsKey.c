/*
 * XREFs of OpenGlobalizationUserSettingsKey
 * Callers:
 *     ExpSetPendingUILanguage
 *     NtSetDefaultLocale
 * Callees:
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlIsMultiSessionSku
 *     RtlIsMultiUsersInSessionSku
 *     RtlOpenCurrentUser
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(int a1, __int64 a2, HANDLE *a3)
{
  int v4; // ecx
  int v5; // ecx
  __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  if ( !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = dword_140C64AE0;
  if ( !dword_140C64AE0 )
  {
    if ( RtlIsMultiSessionSku() )
    {
      v4 = 1;
    }
    else
    {
      v4 = (RtlIsMultiUsersInSessionSku() != 0) + 2;
    }
    dword_140C64AE0 = v4;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return RtlOpenCurrentUser(8u, a3);
  }
  v7 = (unsigned int)(v5 - 1);
  if ( !(_DWORD)v7 )
  {
    return OpenGlobalizationUserSettingsKey_ForSingleUserModel(0, a3);
  }
  if ( (_DWORD)v7 != 1 )
  {
    return STATUS_INTERNAL_ERROR;
  }
  v8 = 0;
  return OpenGlobalizationUserSettingsKey_ForMua(v7, a2, a3, &v8);
}
