/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180170B40
 * Callers:
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180166568 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180100CC0 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18011ABFA (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18017083C (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4B00 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int v4; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v9; // rax
  int ErrorMessage; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rsi
  __int64 v13; // r8
  unsigned int v14; // edx
  const unsigned __int16 *v15; // r14
  __int64 v16; // r9
  struct DirectUI::Element *v17; // rdx
  WCHAR *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 v23; // [rsp+80h] [rbp+30h] BYREF
  struct DirectUI::Element *v24; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v25; // [rsp+98h] [rbp+48h] BYREF

  v24 = 0LL;
  if ( *((_DWORD *)this + 2) == -2147024875 )
    *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(
                              g_resmgrActivationErrorPopupDUI,
                              *((unsigned int *)this + 3),
                              *((_DWORD *)this + 4) & 2);
  v4 = *((_DWORD *)this + 2);
  if ( v4 >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrActivationErrorPopupDUI);
    v6 = ParserForThread;
    if ( ParserForThread )
    {
      v4 = DirectUI::DUIXmlParser::SetXMLFromResource(
             ParserForThread,
             0x2969u,
             (HINSTANCE)&_ImageBase,
             (HINSTANCE)&_ImageBase);
      if ( v4 >= 0 )
      {
        v4 = DirectUI::DUIXmlParser::CreateElement(v6, L"main", v24, 0LL, 0LL, &v24);
        if ( v4 >= 0 )
        {
          v7 = StrToID(L"Message");
          Descendent = DirectUI::Element::FindDescendent(v24, v7);
          if ( !Descendent )
            goto LABEL_15;
          v9 = *((_QWORD *)this + 3);
          if ( !*(_DWORD *)(v9 + 20) && !*(_DWORD *)(v9 + 24) )
          {
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            goto LABEL_14;
          }
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, &v19);
          v4 = ErrorMessage;
          if ( ErrorMessage >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v19);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
LABEL_14:
            v11 = StrToID(L"ActionLink");
            v12 = DirectUI::Element::FindDescendent(v24, v11);
            if ( v12 )
            {
              v14 = *(_DWORD *)(*((_QWORD *)this + 3) + 28LL);
              if ( v14 )
              {
                v15 = 0LL;
                v19 = 0LL;
                v20 = 0LL;
                v21 = 0LL;
                v4 = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HINSTANCE)&_ImageBase,
                       v14,
                       v13,
                       (const unsigned __int16 **)&v25,
                       &v23) )
                {
                  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v19,
                         (__int64)v25,
                         v23,
                         v16);
                  v15 = (const unsigned __int16 *)v19;
                }
                if ( v4 >= 0 )
                  DirectUI::Element::SetContentString(v12, v15);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                if ( v4 < 0 )
                  goto LABEL_25;
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v12, -3);
              }
              v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 352LL))(
                     a2,
                     v24);
              if ( v4 >= 0 )
              {
                v17 = v24;
                *((_QWORD *)this + 13) = v24;
                return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                                       (__int64)this + 64,
                                       (__int64)v17,
                                       (__int64)this);
              }
              goto LABEL_25;
            }
LABEL_15:
            v4 = -2147467259;
LABEL_25:
            DirectUI::Element::Destroy(v24, 0);
            return (unsigned int)v4;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBEA,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
      }
    }
  }
  return (unsigned int)v4;
}
