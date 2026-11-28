/*
 * XREFs of ??4?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180288DF0
 * Callers:
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18028A1B4 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 **__fastcall std::unique_ptr<CJsonSerializerHelper>::operator=(__int64 **a1, __int64 **a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    if ( v3 != *a1 )
    {
      if ( v4 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4 + 1);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4);
        operator delete(v4);
      }
      *a1 = v3;
    }
  }
  return a1;
}
