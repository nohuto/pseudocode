/*
 * XREFs of __tailMerge_d3d11_dll @ 0x1800FB497
 * Callers:
 *     __imp_load_CreateDirect3D11DeviceFromDXGIDevice @ 0x1800FB48B (__imp_load_CreateDirect3D11DeviceFromDXGIDevice.c)
 *     __imp_load_D3D11CreateDevice @ 0x1800FB516 (__imp_load_D3D11CreateDevice.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_d3d11_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_d3d11_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
