/*
 * XREFs of ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18008D570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::EnsureSizePreferenceCleared(
        CompactOverlayPositioner *this,
        struct IUnknown *a2)
{
  __int64 **v2; // rsi
  __int64 *v5; // rdi
  __int64 *v7; // r14
  __int64 **v8; // rax
  __int64 *v9; // rbx

  v2 = (__int64 **)*((_QWORD *)this + 10);
  v5 = *v2;
  while ( v5 != (__int64 *)v2 )
  {
    v7 = v5 + 2;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v5[2], a2) )
    {
      v8 = (__int64 **)v5[1];
      v9 = v5;
      v5 = (__int64 *)*v5;
      *v8 = v5;
      v5[1] = (__int64)v8;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
      operator delete(v9);
      --*((_QWORD *)this + 11);
    }
    else
    {
      v5 = (__int64 *)*v5;
    }
  }
  return 0LL;
}
