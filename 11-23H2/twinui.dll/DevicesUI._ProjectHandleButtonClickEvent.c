/*
 * XREFs of ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z
 */

void __fastcall DevicesUI::_ProjectHandleButtonClickEvent(struct IPopupBase **this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *v4; // rdi
  __int16 ID; // bx
  __int64 v6; // r8
  _QWORD v7[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 *v9; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (unsigned __int16)DirectUI::Element::GetID(*(_QWORD *)a2) )
  {
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"secondscreen") )
    {
      memset(v7, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x256Eu,
             v6,
             (const unsigned __int16 **)&v9,
             &v8) )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
          (__int64)v7,
          (char *)v9,
          v8);
        v4 = (const unsigned __int16 *)v7[0];
      }
      LaunchDisplaySwitchUI(this[29], v4, 1u);
      *((_BYTE *)a2 + 16) = 1;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
  }
}
