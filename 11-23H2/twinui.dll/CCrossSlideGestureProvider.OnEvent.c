/*
 * XREFs of ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::OnEvent(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 (__fastcall *v9)(char *); // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 328) )
  {
    v9 = (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::SetContactNotify;
    if ( operator==((_QWORD *)a3 + 1, &v9) )
    {
      if ( (*((_DWORD *)a3 + 5) & 0xFFFFFFFD) == 0 && *((_BYTE *)this + 240) )
      {
        *((_BYTE *)this + 240) = 0;
        CCrossSlideGestureProvider::_SetContact((__int64 **)this, *((_DWORD *)a3 + 8), 0);
      }
    }
    else if ( *((_QWORD *)a3 + 1) == AsynchronousCancelEvent::AsynchronousCancel )
    {
      CCrossSlideGestureProvider::_CancelActiveGesture(this, v5, v6, v7);
      CCrossSlideGestureProvider::_StopTrackingPointers(this);
    }
  }
  return 0LL;
}
