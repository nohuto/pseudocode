/*
 * XREFs of ?AddRef@CHostExperienceManager@@UEAAKXZ @ 0x180086E80
 * Callers:
 *     ?AddRef@CHostExperienceManager@@W7EAAKXZ @ 0x1800CA730 (-AddRef@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x1800CA750 (-AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WBI@EAAKXZ @ 0x1800CA770 (-AddRef@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x1800CA790 (-AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WCI@EAAKXZ @ 0x1800CA7B0 (-AddRef@CHostExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x1800CBA90 (-AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x1800CBAB0 (-AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x1800CBAD0 (-AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CHostExperienceManager::AddRef(CHostExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v5; // rtt

  v1 = *((_QWORD *)this + 10);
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
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    if ( v5 == v1 )
      return v3;
  }
  return 0x7FFFFFFF;
}
