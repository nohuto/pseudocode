/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, PCWSTR *); // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rdi
  bool v11; // zf
  CStoreHandler *v12; // rbx
  __int64 v13; // r8
  int UIName; // eax
  __int64 v15; // r8
  void **ppv; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+58h] [rbp-8h]
  struct DirectUI::Element *v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *Src; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v26; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v4 = -2147467259;
  Src = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 202, (const unsigned __int16 **)&v26) < 0
     || (int)Windows::Internal::String::GetLpcwstr((HSTRING *)this + 201, (const unsigned __int16 **)&Src) < 0)
    && *((_BYTE *)this + 552) )
  {
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 556) & 0x20) != 0 )
  {
    v4 = CStoreHandler::SetHintAppInfo(*((CStoreHandler **)this + 203), v26, Src);
    if ( v4 < 0 )
    {
      goto LABEL_19;
    }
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
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, struct DirectUI::Element **))(**((_QWORD **)this + 34) + 48LL))(
             *((_QWORD *)this + 34),
             Src,
             6LL,
             &v24);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID((__int64)v24, (__int64)L"StoreTile");
        v9 = StrToID((__int64)L"DisplayName");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v24, v9);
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
                       (HMODULE)&_ImageBase,
                       0xC2Fu,
                       v15,
                       (__int64 (__fastcall *)(_QWORD, size_t, char **))&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       (char *)&v18);
          }
          else
          {
            v12 = (CStoreHandler *)*((_QWORD *)this + 203);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v19 = -1LL;
            v20 = -1LL;
            UIName = CStoreHandler::GetUIName(v12, (WCHAR *)&v18, v13);
          }
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString((__int64)Descendent, (__int64)v18);
            DirectUI::Element::SetAccName((__int64)v24, (__int64)v18);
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
    {
      LOBYTE(v5) = 1;
      DirectUI::Element::Destroy((__int64)v24, v5);
    }
  }
  else
  {
    *a2 = v24;
  }
  return (unsigned int)v4;
}
