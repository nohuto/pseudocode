/*
 * XREFs of ?AddRef@CStorageLibraryUI@@UEAAKXZ @ 0x180098C40
 * Callers:
 *     ?AddRef@CStorageLibraryUI@@W7EAAKXZ @ 0x1800F3F20 (-AddRef@CStorageLibraryUI@@W7EAAKXZ.c)
 *     ?AddRef@CStorageLibraryUI@@WBA@EAAKXZ @ 0x1800F3F40 (-AddRef@CStorageLibraryUI@@WBA@EAAKXZ.c)
 *     ?AddRef@CStorageLibraryUI@@WBI@EAAKXZ @ 0x1800F3F60 (-AddRef@CStorageLibraryUI@@WBI@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::AddRef(CStorageLibraryUI *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 5);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 5, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
