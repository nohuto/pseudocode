/*
 * XREFs of ??_E?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  bool v2; // zf

  v2 = *(_DWORD *)(a1 + 8) == 0;
  *(_QWORD *)a1 = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( !v2 )
  {
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(a1);
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
