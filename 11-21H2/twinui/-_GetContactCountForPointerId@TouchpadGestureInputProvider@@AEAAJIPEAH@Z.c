/*
 * XREFs of ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x1803E0008
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E0120 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E01F4 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E0298 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_GetContactCountForPointerId(
        TouchpadGestureInputProvider *this,
        UINT32 a2,
        int *a3)
{
  unsigned int LastError; // edi
  const char *v6; // r9
  size_t v8; // rax
  POINTER_INFO *v9; // rax
  const char *v10; // r9
  POINTER_INFO *v11; // rbx
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r8
  POINTER_FLAGS *p_pointerFlags; // rdx
  bool v16; // zf
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TouchpadGestureInputProvider *pointerCount; // [rsp+30h] [rbp+8h] BYREF

  pointerCount = this;
  LastError = 0;
  *a3 = 0;
  if ( !GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB8,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v6);
  v8 = 96LL * (unsigned int)pointerCount;
  if ( !is_mul_ok((unsigned int)pointerCount, 0x60uLL) )
    v8 = -1LL;
  v9 = (POINTER_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    if ( GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, v9) )
    {
      v13 = 0;
      if ( (_DWORD)pointerCount )
      {
        v14 = (unsigned int)pointerCount;
        p_pointerFlags = &v11->pointerFlags;
        do
        {
          v16 = (*(_BYTE *)p_pointerFlags & 4) == 0;
          v17 = v13 + 1;
          p_pointerFlags += 24;
          if ( v16 )
            v17 = v13;
          v13 = v17;
          --v14;
        }
        while ( v14 );
      }
      *a3 = v13;
      goto LABEL_16;
    }
    v12 = 188LL;
  }
  else
  {
    v12 = 187LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v12,
                (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                v10);
LABEL_16:
  operator delete[](v11);
  return LastError;
}
