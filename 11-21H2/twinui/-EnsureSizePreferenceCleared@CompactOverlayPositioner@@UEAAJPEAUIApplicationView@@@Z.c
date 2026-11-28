/*
 * XREFs of ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180089150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::EnsureSizePreferenceCleared(
        CompactOverlayPositioner *this,
        struct IUnknown *a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rbx

  v2 = (__int64 *)*((_QWORD *)this + 10);
  v5 = *v2;
  while ( (__int64 *)v5 != v2 )
  {
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(v5 + 16), a2) )
    {
      v7 = *(__int64 **)(v5 + 8);
      v8 = (__int64 *)v5;
      v5 = *(_QWORD *)v5;
      *v7 = v5;
      *(_QWORD *)(v5 + 8) = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8 + 2);
      operator delete(v8);
      --*((_QWORD *)this + 11);
    }
    else
    {
      v5 = *(_QWORD *)v5;
    }
  }
  return 0LL;
}
