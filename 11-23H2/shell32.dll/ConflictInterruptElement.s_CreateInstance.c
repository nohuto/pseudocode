/*
 * XREFs of ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 */

__int64 __fastcall ConflictInterruptElement::s_CreateInstance(
        OperationTileHeader **a1,
        __int64 a2,
        __int64 a3,
        struct IConflictInterrupt *a4,
        struct IUnknown *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        OperationTileHeader ***a9)
{
  OperationTileHeader ***v9; // rsi
  unsigned int v11; // ebp
  __int64 v13; // rdx
  int v14; // edi
  OperationTileHeader **v15; // rbx
  struct IConflictInterrupt *v17; // [rsp+20h] [rbp-38h]
  OperationTileHeader **v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = a1;
  v9 = a9;
  v11 = a3;
  *a9 = 0LL;
  v14 = DirectUI::CreateAndInit<ConflictInterruptElement,int>((__int64)a1, a2, a3, (__int64 *)&v18);
  if ( v14 >= 0 )
  {
    v17 = a4;
    v15 = v18;
    v14 = ConflictInterruptElement::_Initialize(v18, v13, a2, v11, v17, a5, a6);
    if ( v14 >= 0 )
    {
      *v9 = v15;
      v15 = 0LL;
    }
    if ( v15 )
    {
      DirectUI::Element::Destroy((__int64)v15, 0LL);
    }
  }
  return (unsigned int)v14;
}
