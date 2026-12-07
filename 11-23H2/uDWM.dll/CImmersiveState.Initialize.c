/*
 * XREFs of ?Initialize@CImmersiveState@@AEAAJ_K@Z
 * Callers:
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 * Callees:
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateInfoIfTaskbar@CImmersiveState@@AEAA_NPEBVCWindowData@@@Z
 */

__int64 __fastcall CImmersiveState::Initialize(CImmersiveState *this, __int64 a2)
{
  struct _LIST_ENTRY *WindowListForDesktop; // rsi
  _LIST_ENTRY *i; // rbx
  int Flink_high; // ecx

  *((_DWORD *)this + 10) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 16, 0x18u);
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                           a2);
  for ( i = WindowListForDesktop->Blink; i != WindowListForDesktop; i = i->Blink )
  {
    Flink_high = HIDWORD(i[8].Flink);
    if ( (HIDWORD(i[7].Flink) & 0x40000000) == 0 )
    {
      switch ( Flink_high )
      {
        case 6:
          if ( !CImmersiveState::UpdateInfoIfTaskbar(this, (HWND *)i) && ((__int64)i[42].Blink & 0xFFF) == 9 )
          {
            if ( (BYTE4(i[42].Flink) & 1) == 0 )
            {
              *((_BYTE *)this + 56) = 1;
            }
            *(_LIST_ENTRY *)((char *)this + 72) = i[3];
          }
          break;
        case 12:
          if ( !*((_QWORD *)this + 6) )
          {
            *((_QWORD *)this + 6) = i;
          }
          break;
        case 1:
          CImmersiveState::UpdateInfoIfTaskbar(this, (HWND *)i);
          break;
      }
    }
  }
  return 0LL;
}
