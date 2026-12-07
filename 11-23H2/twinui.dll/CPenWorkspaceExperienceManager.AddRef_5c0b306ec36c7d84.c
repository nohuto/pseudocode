/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::AddRef(CPenWorkspaceExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v5; // rtt

  v1 = *((_QWORD *)this + 12);
  while ( 1 )
  {
    if ( v1 < 0 )
    {
      return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                             (Microsoft::WRL::Details *)(2 * v1 + 16),
                             (volatile int *)((unsigned __int64)v1 >> 63));
    }
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      break;
    }
    v3 = v1 + 1;
    v5 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    if ( v5 == v1 )
    {
      return v3;
    }
  }
  return 0x7FFFFFFF;
}
