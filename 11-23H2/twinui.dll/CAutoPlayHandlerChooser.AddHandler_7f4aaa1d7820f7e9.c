/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(
        CAutoPlayHandlerChooser *a1,
        struct DirectUI::Element *a2,
        struct IAutoplayHandler *a3,
        int a4)
{
  int v8; // ebx
  struct DirectUI::Element *v9; // rcx
  const unsigned __int16 *v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  AutoPlayTile *v13; // rdi
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  AutoPlayTile *v16; // [rsp+70h] [rbp+18h] BYREF

  v8 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a3 + 32LL))(a3, pv);
  if ( v8 >= 0
    && !(*(unsigned int (__fastcall **)(CAutoPlayHandlerChooser *, LPVOID))(*(_QWORD *)a1 + 128LL))(a1, pv[0]) )
  {
    v10 = (const unsigned __int16 *)*((_QWORD *)a1 + 38);
    v16 = 0LL;
    v11 = AutoPlayTile::CreateAndInit(v9, a2, a3, v10, a4, &v16);
    v13 = v16;
    v8 = v11;
    if ( v11 < 0
      || (v8 = DirectUI::Element::Add((__int64)a2, (__int64)v16), v8 < 0)
      || (v8 = CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(a1, v12), v8 < 0) )
    {
      if ( v13 )
      {
        LOBYTE(v12) = 1;
        DirectUI::Element::Destroy((__int64)v13, v12);
      }
    }
  }
  CoTaskMemFree(pv[0]);
  return (unsigned int)v8;
}
