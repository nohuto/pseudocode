/*
 * XREFs of ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180118080
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180085110 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x180117F6C (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE7C8 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerUpdate(TouchpadGestureInputProvider *this, UINT32 a2)
{
  int ContactCountForPointerId; // ebx
  __int64 v5; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, a2, &v9);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 145LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)ContactCountForPointerId);
    return (unsigned int)ContactCountForPointerId;
  }
  *((_DWORD *)this + 12) = v9;
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, a2);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 150LL;
    goto LABEL_3;
  }
  if ( SkipPointerFrameMessages(a2) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x97,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v7);
}
