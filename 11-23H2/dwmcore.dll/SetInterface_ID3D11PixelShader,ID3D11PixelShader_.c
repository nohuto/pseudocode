/*
 * XREFs of ??$SetInterface@UID3D11PixelShader@@U1@@@YAXAEAPEAUID3D11PixelShader@@PEAU0@@Z
 * Callers:
 *     ?Create@CD3DPixelShader@@SAJPEAVCD3DDevice@@PEBX_KPEAPEAV1@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SetInterface<ID3D11PixelShader,ID3D11PixelShader>(_QWORD *a1, struct ID3D11PixelShader *a2)
{
  __int64 result; // rax

  *a1 = a2;
  if ( a2 )
  {
    return ((__int64 (__fastcall *)(struct ID3D11PixelShader *))a2->lpVtbl->AddRef)(a2);
  }
  return result;
}
