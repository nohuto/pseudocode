/*
 * XREFs of ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager@@UEAAJIPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE@Z
 * Callees:
 *     ?GetFirstViewType@KBViewInfo@@QEBAIXZ
 *     ?IsValid@KBViewInfo@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ
 */

char __fastcall TouchKeyboardExperienceManager::GetFirstViewTypeIfExists(
        RTL_SRWLOCK *this,
        int a2,
        enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *a3)
{
  KBViewInfo **Ptr; // r10
  KBViewInfo **i; // r9
  int FirstViewType; // eax
  char v9; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a3 = 11;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 53, &SRWLock);
  Ptr = (KBViewInfo **)this[55].Ptr;
  for ( i = (KBViewInfo **)this[54].Ptr; i != Ptr && (!KBViewInfo::IsValid(*i) || *((_DWORD *)*i + 26) != a2); i += 2 )
  {
    ;
  }
  if ( i == this[55].Ptr || (FirstViewType = KBViewInfo::GetFirstViewType(*i), FirstViewType == -1) )
  {
    v9 = 0;
  }
  else
  {
    *(_DWORD *)a3 = FirstViewType;
    v9 = 1;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return v9;
}
