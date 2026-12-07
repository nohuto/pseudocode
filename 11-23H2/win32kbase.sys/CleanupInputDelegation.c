/*
 * XREFs of CleanupInputDelegation
 * Callers:
 *     DestroyBaseWindow
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 */

char __fastcall CleanupInputDelegation(_DWORD *a1)
{
  char result; // al
  char v3; // cl

  if ( !gbInDestroyHandleTableObjects
    && !IS_USERCRIT_OWNED_EXCLUSIVE((__int64)a1)
    && (!IS_USERCRIT_OWNED_AT_ALL()
     || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
     && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
  {
    __int2c();
  }
  result = (char)qword_1C0285EA8;
  v3 = *((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*a1 + 24);
  if ( v3 == 1 )
  {
    return anonymous_namespace_::ScrubDelegatedWindow_tagWND___((__int64)a1);
  }
  if ( v3 == 23 )
  {
    return anonymous_namespace_::ScrubDelegatedWindow_tagBWND___((__int64)a1);
  }
  return result;
}
