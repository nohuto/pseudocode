/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@UEAAKXZ
 * Callers:
 *     ?AddRef@CShellExperienceDispatcher@@W7EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WFI@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WGA@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WJI@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WKI@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WLA@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WLI@EAAKXZ
 *     ?AddRef@CShellExperienceDispatcher@@WMA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CShellExperienceDispatcher::AddRef(CShellExperienceDispatcher *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 26);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 0x7FFFFFFF;
    }
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 26, v1 + 1, v1);
    if ( v4 == v1 )
    {
      return v3;
    }
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
