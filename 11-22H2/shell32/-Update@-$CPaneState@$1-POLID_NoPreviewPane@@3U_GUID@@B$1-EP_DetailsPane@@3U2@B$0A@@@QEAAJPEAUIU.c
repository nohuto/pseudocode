/*
 * XREFs of ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180004B74
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180004A80 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180013A24 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
        __int64 a1,
        IUnknown *a2,
        struct IUnknown *a3,
        unsigned __int16 a4)
{
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // r8d
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a3);
  *(_DWORD *)(a1 + 16) = a4;
  if ( IsEqualGUID(&POLID_NoPreviewPane, &GUID_NULL) )
    goto LABEL_4;
  v7 = SHWindowsPolicy(&POLID_NoPreviewPane);
  if ( v7 == 1 )
  {
    v9 = 131074;
    goto LABEL_12;
  }
  if ( v7 == 2 )
  {
    v9 = 131073;
LABEL_12:
    *(_DWORD *)(a1 + 20) = v9;
    goto LABEL_9;
  }
LABEL_4:
  v12 = 0;
  v11 = EP_DetailsPane;
  IUnknown_GetExplorerPaneState(a2, &v11, &v12);
  v8 = v12;
  if ( !(_WORD)v12 )
    v8 = v12 | 2;
  *(_DWORD *)(a1 + 20) = v8;
  if ( (v8 & 0x30000) != 0 || (v9 = *(_DWORD *)(a1 + 16), !(_WORD)v9) )
    v9 = v8;
LABEL_9:
  *(_DWORD *)(a1 + 24) = v9;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, v9 & 1);
}
