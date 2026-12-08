/*
 * XREFs of ??4?$ComPtr@UID3D11Module@@@WRL@Microsoft@@QEAAAEAV012@PEAUID3D11Module@@@Z
 * Callers:
 *     LoadShaderBody
 * Callees:
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ID3D11Module>::operator=(__int64 *a1, struct ID3D11Module *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (struct ID3D11Module *)*a1 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct ID3D11Module *))a2->lpVtbl->AddRef)(a2);
    }
    v5 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v5);
  }
  return a1;
}
