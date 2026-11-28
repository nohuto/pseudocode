/*
 * XREFs of ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D4918
 * Callers:
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801D13A8 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801D2150 (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801D2C04 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D392C (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D3CA0 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x1801D4108 (-_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::_SetViewport(
        CJsonSerializer *this,
        struct IViewportData *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  int v6; // ebx
  CJsonSerializer *v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(struct IViewportData *, struct IObjectArray **); // rbx
  unsigned __int16 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  struct IObjectArray *v14; // [rsp+68h] [rbp+28h] BYREF
  int v15; // [rsp+78h] [rbp+38h] BYREF
  int v16; // [rsp+7Ch] [rbp+3Ch]

  v6 = (*(__int64 (__fastcall **)(struct IViewportData *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v6 = CJsonSerializer::_OrderedPairToString(v7, v15, v16, &v11);
    if ( v6 >= 0 )
    {
      v6 = CJsonSerializer::_CreateAndSetStringValue(this, (const WCHAR *)L"Viewport", (const WCHAR *)v11, a3);
      if ( v6 >= 0 )
      {
        v8 = *(_QWORD *)a2;
        v14 = 0LL;
        v9 = *(__int64 (__fastcall **)(struct IViewportData *, struct IObjectArray **))(v8 + 24);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
        v6 = v9(a2, &v14);
        if ( v6 >= 0 )
          v6 = CJsonSerializer::_CreateAndAddRegionsValue(this, v14, a3);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  return (unsigned int)v6;
}
