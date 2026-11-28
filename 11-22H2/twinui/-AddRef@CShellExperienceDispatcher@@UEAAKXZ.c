/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@UEAAKXZ @ 0x18005F630
 * Callers:
 *     ?AddRef@CShellExperienceDispatcher@@W7EAAKXZ @ 0x1800D78C0 (-AddRef@CShellExperienceDispatcher@@W7EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ @ 0x1800D78E0 (-AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ @ 0x1800D7900 (-AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WFI@EAAKXZ @ 0x1800D7920 (-AddRef@CShellExperienceDispatcher@@WFI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WGA@EAAKXZ @ 0x1800D7940 (-AddRef@CShellExperienceDispatcher@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WJI@EAAKXZ @ 0x1800D7960 (-AddRef@CShellExperienceDispatcher@@WJI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ @ 0x1800D7980 (-AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WKI@EAAKXZ @ 0x1800D79A0 (-AddRef@CShellExperienceDispatcher@@WKI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WLA@EAAKXZ @ 0x1800D79C0 (-AddRef@CShellExperienceDispatcher@@WLA@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WLI@EAAKXZ @ 0x1800D79E0 (-AddRef@CShellExperienceDispatcher@@WLI@EAAKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WMA@EAAKXZ @ 0x1800D7A00 (-AddRef@CShellExperienceDispatcher@@WMA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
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
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 26, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
