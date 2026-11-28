/*
 * XREFs of ?AddRef@CExpansionExperienceManager@@UEAAKXZ @ 0x18009C330
 * Callers:
 *     ?AddRef@CExpansionExperienceManager@@W7EAAKXZ @ 0x1800CA5F0 (-AddRef@CExpansionExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CExpansionExperienceManager@@WBA@EAAKXZ @ 0x1800CA610 (-AddRef@CExpansionExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CExpansionExperienceManager::AddRef(CExpansionExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v5; // rtt

  v1 = *((_QWORD *)this + 4);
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
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, v1 + 1, v1);
    if ( v5 == v1 )
      return v3;
  }
  return 0x7FFFFFFF;
}
