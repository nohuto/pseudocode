/*
 * XREFs of ?AddRef@CToastCenterExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CToastCenterExperienceManager@@W7EAAKXZ
 *     ?AddRef@CToastCenterExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CToastCenterExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CToastCenterExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CToastCenterExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CToastCenterExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CToastCenterExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CToastCenterExperienceManager@@WEA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CToastCenterExperienceManager::AddRef(CToastCenterExperienceManager *this)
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
