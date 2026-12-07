/*
 * XREFs of ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall IUnknown_GetParentWindow(struct IUnknown *a1, HWND *a2)
{
  HRESULT Window; // ebx
  void *ppv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  ppv = a1;
  v6 = 0LL;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window < 0 && IUnknown_GetSite((IUnknown *)ppv, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::Attach(&v6, (__int64)ppv);
    }
    a1 = (struct IUnknown *)ppv;
  }
  while ( ppv && Window < 0 );
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  return (unsigned int)Window;
}
