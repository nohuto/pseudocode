/*
 * XREFs of ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802C1408
 * Callers:
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802C1504 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C113C (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F4244 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeManipulationManager(CCrossSlideGestureProvider *this)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *Root; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 18) )
    CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  if ( !*((_QWORD *)this + 21) )
  {
    Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 35));
    DUI_GetElementRootHWND(Root, (HWND *)this + 22);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
    return (unsigned int)CoCreateInstance(
                           &CLSID_DirectManipulationManager,
                           0LL,
                           1u,
                           &GUID_fbf5d3b4_70c7_4163_9322_5a6f660d6fbc,
                           (LPVOID *)this + 21);
  }
  return v1;
}
