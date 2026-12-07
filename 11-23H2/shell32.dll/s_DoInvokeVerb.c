/*
 * XREFs of ?s_DoInvokeVerb@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_RegisterUIWindow_3
 *     SHProcessMessagesUntilTimeout
 */

__int64 __fastcall s_DoInvokeVerb(LPVOID lpThreadParameter)
{
  int v1; // edi
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v4; // rcx
  LPBC v5; // rdx
  struct IContextMenu *v7; // [rsp+70h] [rbp+28h] BYREF
  LPBC v8; // [rsp+78h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+40h] BYREF

  v1 = *((_DWORD *)lpThreadParameter + 16);
  if ( v1 >= 0 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  *(LPSTREAM *)lpThreadParameter,
                                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  &ppv);
    *(_QWORD *)lpThreadParameter = 0LL;
    v1 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v5 = 0LL;
      v8 = 0LL;
      if ( *((_QWORD *)lpThreadParameter + 3) )
      {
        BindCtx_RegisterUIWindow_3(v4, *((HWND *)lpThreadParameter + 3), &v8);
        v5 = v8;
      }
      v7 = 0LL;
      v1 = (*(__int64 (__fastcall **)(LPVOID, LPBC, const GUID *, GUID *, struct IContextMenu **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v5,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v7);
      if ( v1 >= 0 )
      {
        v1 = SHInvokeCommandOnContextMenu2(
               *((HWND *)lpThreadParameter + 3),
               *((struct IUnknown **)lpThreadParameter + 7),
               (IUnknown *)v7,
               *((_DWORD *)lpThreadParameter + 8),
               *((_DWORD *)lpThreadParameter + 9),
               *((const char **)lpThreadParameter + 2),
               *((const unsigned __int16 **)lpThreadParameter + 5),
               (const struct tagPOINT *)lpThreadParameter + 6);
        ((void (__fastcall *)(struct IContextMenu *))v7->lpVtbl->Release)(v7);
      }
      SafeRelease<IBindCtx>((__int64 *)&v8);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)lpThreadParameter + 7),
         &IID_IBackgroundContextMenuInvoked,
         &GUID_2c68bdea_fe5e_4c78_9008_44c026994ca6,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v1 >= 0 )
  {
    SHProcessMessagesUntilTimeout();
  }
  SafeRelease<IUnknown>((__int64 *)lpThreadParameter + 7);
  SafeRelease<IStream>((__int64 *)lpThreadParameter);
  SafeRelease<IStream>((__int64 *)lpThreadParameter + 1);
  CoTaskMemFree(*((LPVOID *)lpThreadParameter + 2));
  CoTaskMemFree(*((LPVOID *)lpThreadParameter + 5));
  CoTaskMemFree(lpThreadParameter);
  return 0LL;
}
