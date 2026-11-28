/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x18007B710
 * Callers:
 *     ?AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x1800E6AD0 (-AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x1800E6AF0 (-AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x1800E6B10 (-AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x1800E6B30 (-AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x1800E6B50 (-AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x1800E6B70 (-AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1800E6B90 (-AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1800E6BB0 (-AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1800E6BD0 (-AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ @ 0x1800E6BF0 (-AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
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
      return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                             (Microsoft::WRL::Details *)(2 * v1 + 16),
                             (volatile int *)((unsigned __int64)v1 >> 63));
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      break;
    v3 = v1 + 1;
    v5 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    if ( v5 == v1 )
      return v3;
  }
  return 0x7FFFFFFF;
}
