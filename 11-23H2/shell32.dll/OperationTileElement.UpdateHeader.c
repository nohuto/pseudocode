/*
 * XREFs of ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileElement::UpdateHeader(
        __int64 *a1,
        int a2,
        int a3,
        __int64 a4,
        struct IShellItem *a5,
        struct IShellItem *a6,
        char a7)
{
  int updated; // edi
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  _BYTE v14[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF

  updated = OperationTileHeader::UpdateHeader(a1[26], a2, a3, a4, a5, a6, a7, v14);
  if ( updated >= 0 && v14[0] )
  {
    v16 = 0LL;
    v15 = 0LL;
    v9 = StrToID((__int64)L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((__int64)a1, v9);
    ContentString = (const unsigned __int16 *)DirectUI::Element::GetContentString(Descendent, (__int64)&v15);
    AccName = (const unsigned __int16 *)DirectUI::Element::GetAccName(a1[26], (__int64)&v16);
    OperationTileElement::_SetTileAccName((OperationTileElement *)a1, AccName, ContentString);
    CValuePtr::Release((CValuePtr *)&v15);
    CValuePtr::Release((CValuePtr *)&v16);
  }
  return (unsigned int)updated;
}
