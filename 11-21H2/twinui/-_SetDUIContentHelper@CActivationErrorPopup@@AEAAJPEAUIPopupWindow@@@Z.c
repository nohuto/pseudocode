/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18013F390
 * Callers:
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180136D98 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180136C64 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18013F080 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803F1E10 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int inited; // ebx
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
  int v16; // eax
  struct DirectUI::Element *v17; // rdx
  WCHAR *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 v23; // [rsp+80h] [rbp+30h] BYREF
  struct DirectUI::Element *v24; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v25; // [rsp+98h] [rbp+48h] BYREF

  v24 = 0LL;
  inited = *((_DWORD *)this + 2);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(
               &g_resmgrActivationErrorPopupDUI,
               *((unsigned int *)this + 3),
               *((_DWORD *)this + 4) & 2);
    *((_DWORD *)this + 2) = inited;
  }
  if ( inited >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrActivationErrorPopupDUI);
    v6 = ParserForThread;
    if ( ParserForThread )
    {
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(
                 ParserForThread,
                 0x2969u,
                 (HINSTANCE)&_ImageBase,
                 (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        inited = DirectUI::DUIXmlParser::CreateElement(v6, L"main", v24, 0LL, 0LL, &v24);
        if ( inited >= 0 )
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
          inited = ErrorMessage;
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
                v20 = 0LL;
                v21 = 0LL;
                v19 = 0LL;
                inited = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HINSTANCE)&_ImageBase,
                       v14,
                       v13,
                       (const unsigned __int16 **)&v25,
                       &v23) )
                {
                  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)&v19,
                          v25,
                          v23);
                  v15 = (const unsigned __int16 *)v19;
                  inited = v16;
                }
                if ( inited >= 0 )
                  DirectUI::Element::SetContentString(v12, v15);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                if ( inited < 0 )
                  goto LABEL_25;
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v12, -3);
              }
              inited = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(
                         a2,
                         v24);
              if ( inited >= 0 )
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
            inited = -2147467259;
LABEL_25:
            DirectUI::Element::Destroy(v24, 0);
            return (unsigned int)inited;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD9,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
      }
    }
  }
  return (unsigned int)inited;
}
