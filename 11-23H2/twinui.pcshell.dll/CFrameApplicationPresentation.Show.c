/*
 * XREFs of ?Show@CFrameApplicationPresentation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFrameCloakSerialized@CFrameApplicationPresentation@@AEAAXW4__MIDL___MIDL_itf_privilegedoperations_0000_0002_0001@@@Z
 *     ?_SuppressSplashScreenIfAppropriate@CFrameApplicationPresentation@@AEAAXXZ
 */

__int64 __fastcall CFrameApplicationPresentation::Show(
        CFrameApplicationPresentation *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  if ( !*((_BYTE *)this + 52) )
  {
    CFrameApplicationPresentation::_SuppressSplashScreenIfAppropriate(this, a2, a3, a4);
    if ( *((_DWORD *)this + 57) != 1 )
    {
      CFrameApplicationPresentation::_SetFrameCloakSerialized((__int64)this, 0);
    }
    *((_BYTE *)this + 52) = 1;
  }
  return 0LL;
}
