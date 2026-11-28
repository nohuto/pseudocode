/*
 * XREFs of ??1?$ComPtr@VCNewMenu@@@WRL@Microsoft@@QEAA@XZ @ 0x1805468A8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CNewMenu_CNewMenu__::_1_::dtor$2 @ 0x180150FB6 (_Microsoft--WRL--Details--MakeAndInitialize_CNewMenu_CNewMenu__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CNewMenu>::~ComPtr<CNewMenu>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(a1);
}
