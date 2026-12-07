/*
 * XREFs of ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

__int64 __fastcall CompactOverlayPositioner::EnsureSizePreferenceCleared(
        CompactOverlayPositioner *this,
        struct IUnknown *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v5; // rdi
  __int64 *v7; // r14
  _QWORD *v8; // rax
  __int64 v9; // rbx

  v2 = (_QWORD *)*((_QWORD *)this + 10);
  v5 = (_QWORD *)*v2;
  while ( v5 != v2 )
  {
    v7 = v5 + 2;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v5[2], a2) )
    {
      v8 = (_QWORD *)v5[1];
      v9 = (__int64)v5;
      v5 = (_QWORD *)*v5;
      *v8 = v5;
      v5[1] = v8;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
      operator delete(v9);
      --*((_QWORD *)this + 11);
    }
    else
    {
      v5 = (_QWORD *)*v5;
    }
  }
  return 0LL;
}
