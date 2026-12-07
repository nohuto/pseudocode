/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerDown(TouchpadGestureInputProvider *this, __int64 a2)
{
  UINT32 v2; // esi
  int ContactCountForPointerId; // ebx
  __int64 v5; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 12) )
  {
    ContactCountForPointerId = TouchpadGestureInputProvider::_InitializeInteractionContext(this, a2);
    if ( ContactCountForPointerId < 0 )
    {
      v5 = 126LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)ContactCountForPointerId);
      return (unsigned int)ContactCountForPointerId;
    }
  }
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, v2, &v9);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 130LL;
    goto LABEL_4;
  }
  *((_DWORD *)this + 12) = v9;
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, v2);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 135LL;
    goto LABEL_4;
  }
  if ( SkipPointerFrameMessages(v2) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x88,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v7);
  }
}
