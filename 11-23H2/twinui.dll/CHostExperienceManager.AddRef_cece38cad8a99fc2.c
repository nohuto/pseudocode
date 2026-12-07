/*
 * XREFs of ?AddRef@CHostExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CHostExperienceManager@@W7EAAKXZ
 *     ?AddRef@CHostExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CHostExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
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
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    if ( v5 == v1 )
    {
      return v3;
    }
  }
  return 0x7FFFFFFF;
}
