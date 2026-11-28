/*
 * XREFs of ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1801BC202
 * Callers:
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801B8220 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1801B8D1E (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18002571C (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OperationTileElement::_SetTileAccName(
        OperationTileElement *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  hMem = 0LL;
  LocalFree(0LL);
  if ( !a3 )
    a3 = &pszStart;
  if ( !a2 )
    a2 = &pszStart;
  v6 = SHFormatResMessageArgAlloc((__int64)g_hinst, 33164LL, (__int64)&hMem, a2, a3);
  if ( v6 >= 0 )
    v6 = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)hMem);
  LocalFree(hMem);
  return (unsigned int)v6;
}
