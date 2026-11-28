/*
 * XREFs of ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180195278
 * Callers:
 *     ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180195420 (-get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x18023E134 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180243440 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x18008C244 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 */

__int64 __fastcall Windows::Internal::String::Initialize(HSTRING *this, PCNZWCH sourceString, UINT32 length)
{
  HRESULT v4; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsCreateString(sourceString, length, &string);
  return Windows::Internal::String::FreeAndAssignOnSuccess(v4, string, this);
}
