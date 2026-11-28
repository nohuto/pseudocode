/*
 * XREFs of ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804000DC
 * Callers:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x180406530 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetDescription@ConflictItemTile@@QEAAJPEBG@Z @ 0x1803FB4A4 (-SetDescription@ConflictItemTile@@QEAAJPEBG@Z.c)
 *     ?SetResponse@InterruptButton@@QEAAJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1803FB5DC (-SetResponse@InterruptButton@@QEAAJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z.c)
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z @ 0x1803FB6B8 (-SetSubText@ConflictItemTile@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConflictItemTile::_Initialize(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v9; // edi
  const unsigned __int16 *v10; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v12; // r14
  int v13; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-40h] BYREF

  v9 = 11;
  *(_DWORD *)(a1 + 240) = a4;
  v10 = 0LL;
  switch ( a5 )
  {
    case 1u:
      v9 = 9;
      v10 = L"IdTileKeepSource";
      break;
    case 2u:
      v9 = 10;
      v10 = L"IdTileKeepDest";
      break;
    case 3u:
      v10 = L"IdTileDecideForEach";
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 216), a2);
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 224), a3);
      break;
    case 4u:
      v9 = 12;
      v10 = L"IdTileKeepAsWork";
      break;
    case 5u:
      v9 = 13;
      v10 = L"IdTileKeepAsPersonal";
      break;
    case 6u:
      v9 = 3;
      v10 = L"IdTileIgnore";
      break;
  }
  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a5, 0LL);
  v12 = Int;
  if ( Int )
  {
    v13 = DirectUI::Element::SetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::TileTypeProp,
            1,
            Int);
    DirectUI::Value::Release(v12);
    if ( v13 >= 0 )
    {
      pv = 0LL;
      v17 = 0LL;
      QueryInterface = a2->lpVtbl[4].QueryInterface;
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, LPVOID *, unsigned __int16 **))QueryInterface)(
              a2,
              a5,
              &pv,
              &v17);
      if ( v13 >= 0 )
      {
        v13 = ConflictItemTile::SetDescription((ConflictItemTile *)a1, (const unsigned __int16 *)pv);
        if ( v13 >= 0 )
        {
          v13 = ConflictItemTile::SetSubText((ConflictItemTile *)a1, v17);
          if ( v13 >= 0 )
          {
            v13 = InterruptButton::SetResponse((DirectUI::Element *)a1, v9);
            if ( v13 >= 0 )
              v13 = DirectUI::Element::SetID((DirectUI::Element *)a1, v10);
          }
        }
      }
      CoTaskMemFree(v17);
      CoTaskMemFree(pv);
      if ( v13 >= 0 )
        *(_QWORD *)(a1 + 232) = a6;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
