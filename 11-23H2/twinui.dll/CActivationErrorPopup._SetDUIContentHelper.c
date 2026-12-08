/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z
 * Callers:
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int Element; // ebx
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v6; // rsi
  unsigned __int16 v7; // ax
  __int64 Descendent; // rsi
  __int64 v9; // rax
  int ErrorMessage; // eax
  unsigned __int16 v11; // ax
  __int64 v12; // rsi
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 v22; // [rsp+80h] [rbp+30h] BYREF
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v24; // [rsp+98h] [rbp+48h] BYREF

  v23 = 0LL;
  if ( *((_DWORD *)this + 2) == -2147024875 )
  {
    *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(
                              (__int64)g_resmgrActivationErrorPopupDUI,
                              *((_DWORD *)this + 3),
                              *((_BYTE *)this + 16) & 2);
  }
  Element = *((_DWORD *)this + 2);
  if ( Element >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrActivationErrorPopupDUI);
    v6 = (__int64)ParserForThread;
    if ( ParserForThread )
    {
      Element = DirectUI::DUIXmlParser::SetXMLFromResource(
                  (__int64)ParserForThread,
                  10601LL,
                  (__int64)&_ImageBase,
                  (__int64)&_ImageBase);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(v6, (__int64)L"main", v23, 0LL, 0LL, (__int64)&v23);
        if ( Element >= 0 )
        {
          v7 = StrToID((__int64)L"Message");
          Descendent = DirectUI::Element::FindDescendent(v23, v7);
          if ( !Descendent )
          {
            goto LABEL_15;
          }
          v9 = *((_QWORD *)this + 3);
          if ( !*(_DWORD *)(v9 + 20) && !*(_DWORD *)(v9 + 24) )
          {
            DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
            goto LABEL_14;
          }
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, (__int64)&v18);
          Element = ErrorMessage;
          if ( ErrorMessage >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v18);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
LABEL_14:
            v11 = StrToID((__int64)L"ActionLink");
            v12 = DirectUI::Element::FindDescendent(v23, v11);
            if ( v12 )
            {
              v14 = *(_DWORD *)(*((_QWORD *)this + 3) + 28LL);
              if ( v14 )
              {
                v15 = 0LL;
                v18 = 0LL;
                v19 = 0LL;
                v20 = 0LL;
                Element = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HINSTANCE)&_ImageBase,
                       v14,
                       v13,
                       (const unsigned __int16 **)&v24,
                       &v22) )
                {
                  Element = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                              (__int64)&v18,
                              (__int64)v24,
                              v22);
                  v15 = v18;
                }
                if ( Element >= 0 )
                {
                  DirectUI::Element::SetContentString(v12, v15);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
                if ( Element < 0 )
                {
                  goto LABEL_25;
                }
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v12, 4294967293LL);
              }
              Element = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)a2 + 352LL))(a2, v23);
              if ( Element >= 0 )
              {
                v16 = v23;
                *((_QWORD *)this + 13) = v23;
                return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                                       (__int64)this + 64,
                                       v16,
                                       (__int64)this);
              }
              goto LABEL_25;
            }
LABEL_15:
            Element = -2147467259;
LABEL_25:
            DirectUI::Element::Destroy(v23, 0LL);
            return (unsigned int)Element;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3050LL,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
      }
    }
  }
  return (unsigned int)Element;
}
