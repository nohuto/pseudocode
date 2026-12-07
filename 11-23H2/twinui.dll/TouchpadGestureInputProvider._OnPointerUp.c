/*
 * XREFs of ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerUp(TouchpadGestureInputProvider *this, UINT32 a2)
{
  int ContactCountForPointerId; // ebx
  __int64 v5; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, a2, &v9);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 159LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)ContactCountForPointerId);
    return (unsigned int)ContactCountForPointerId;
  }
  *((_DWORD *)this + 12) = v9;
  if ( !SkipPointerFrameMessages(a2) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA5,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v7);
  }
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, a2);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 166LL;
    goto LABEL_3;
  }
  return 0LL;
}
