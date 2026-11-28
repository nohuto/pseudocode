/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18026B574
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18026BF24 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x180265424 (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1802662D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180266420 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z @ 0x180268D2C (-SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1803FFC3C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, PCWSTR *); // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  bool v10; // zf
  CStoreHandler *v11; // rbx
  int v12; // r8d
  int UIName; // eax
  int v14; // r8d
  void **ppv; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v23; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *Src; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v25; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v4 = -2147467259;
  Src = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 201, (PCWSTR *)&v25) < 0
     || (int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 200, (PCWSTR *)&Src) < 0)
    && *((_BYTE *)this + 544) )
  {
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 548) & 0x20) != 0 )
  {
    v4 = CStoreHandler::SetHintAppInfo(*((CStoreHandler **)this + 202), v25, Src);
    if ( v4 < 0 )
      goto LABEL_19;
  }
  v5 = *((_QWORD *)this + 202);
  pszItem = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v6 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v21 = -1LL;
  v22 = -1LL;
  v4 = v7(v6, 458757LL, 0LL, &pszItem);
  if ( v4 >= 0 )
  {
    Src = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Src);
    v4 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&Src);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, DirectUI::Element **))(**((_QWORD **)this + 34)
                                                                                                + 48LL))(
             *((_QWORD *)this + 34),
             Src,
             6LL,
             &v23);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v23, L"StoreTile");
        v8 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v23, v8);
        if ( Descendent )
        {
          v10 = (*((_BYTE *)this + 548) & 0x20) == 0;
          v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          if ( v10 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            v18 = -1LL;
            v19 = -1LL;
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       3119,
                       v14,
                       (int)&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &v17);
          }
          else
          {
            v11 = (CStoreHandler *)*((_QWORD *)this + 202);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            v18 = -1LL;
            v19 = -1LL;
            UIName = CStoreHandler::GetUIName(v11, &v17, v12);
          }
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v17);
            DirectUI::Element::SetAccName(v23, v17);
            DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 67));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Src);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_19:
    if ( v23 )
      DirectUI::Element::Destroy(v23, 1);
  }
  else
  {
    *a2 = v23;
  }
  return (unsigned int)v4;
}
