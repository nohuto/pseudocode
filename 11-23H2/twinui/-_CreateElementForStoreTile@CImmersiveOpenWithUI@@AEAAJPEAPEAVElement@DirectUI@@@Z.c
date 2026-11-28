/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180282CDC
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18028349C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18027C7F4 (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18027D664 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18027D720 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z @ 0x1802803B4 (-SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180402554 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element **a2)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, PCWSTR *); // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rdi
  bool v11; // zf
  CStoreHandler *v12; // rbx
  int v13; // r8d
  int UIName; // eax
  int v15; // r8d
  void **ppv; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *Src; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v26; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v4 = -2147467259;
  Src = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 202, (PCWSTR *)&v26) < 0
     || (int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 201, (PCWSTR *)&Src) < 0)
    && *((_BYTE *)this + 552) )
  {
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 556) & 0x20) != 0 )
  {
    v4 = CStoreHandler::SetHintAppInfo(*((CStoreHandler **)this + 203), v26, Src, v5);
    if ( v4 < 0 )
      goto LABEL_19;
  }
  v6 = *((_QWORD *)this + 203);
  pszItem = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v7 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v22 = -1LL;
  v23 = -1LL;
  v4 = v8(v7, 458757LL, 0LL, &pszItem);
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
             &v24);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v24, L"StoreTile");
        v9 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v24, v9);
        if ( Descendent )
        {
          v11 = (*((_BYTE *)this + 556) & 0x20) == 0;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          if ( v11 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v19 = -1LL;
            v20 = -1LL;
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       3119,
                       v15,
                       (int)&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &v18);
          }
          else
          {
            v12 = (CStoreHandler *)*((_QWORD *)this + 203);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v19 = -1LL;
            v20 = -1LL;
            UIName = CStoreHandler::GetUIName(v12, &v18, v13);
          }
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v18);
            DirectUI::Element::SetAccName(v24, v18);
            DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 68));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Src);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_19:
    if ( v24 )
      DirectUI::Element::Destroy(v24, 1);
  }
  else
  {
    *a2 = v24;
  }
  return (unsigned int)v4;
}
