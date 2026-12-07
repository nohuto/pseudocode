/*
 * XREFs of ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ
 * Callers:
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ
 * Callees:
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeManipulationManager(CCrossSlideGestureProvider *this)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *Root; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 18) )
  {
    CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  }
  if ( !*((_QWORD *)this + 21) )
  {
    Root = (struct DirectUI::Element *)DirectUI::Element::GetRoot(*((_QWORD *)this + 35));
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
