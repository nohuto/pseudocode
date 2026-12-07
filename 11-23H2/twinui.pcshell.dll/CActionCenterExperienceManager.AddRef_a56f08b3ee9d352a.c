/*
 * XREFs of ?AddRef@CActionCenterExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CActionCenterExperienceManager@@W7EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WEA@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WEI@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WFA@EAAKXZ
 *     ?AddRef@CActionCenterExperienceManager@@WFI@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CActionCenterExperienceManager::AddRef(CActionCenterExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v5; // rtt

  v1 = *((_QWORD *)this + 13);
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
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v1 + 1, v1);
    if ( v5 == v1 )
    {
      return v3;
    }
  }
  return 0x7FFFFFFF;
}
