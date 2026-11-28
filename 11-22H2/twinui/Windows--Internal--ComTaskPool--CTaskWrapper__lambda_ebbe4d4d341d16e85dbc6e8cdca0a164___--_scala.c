/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_scalar_deleting_destructor_ @ 0x180089D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_scalar_deleting_destructor_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v4; // bl

  v4 = a2;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)(a1 + 16), a2, a3);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v4 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
