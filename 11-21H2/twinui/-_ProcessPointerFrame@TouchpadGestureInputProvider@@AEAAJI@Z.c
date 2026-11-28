/*
 * XREFs of ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E03A4
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E0120 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E01F4 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803E0298 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_ProcessPointerFrame(TouchpadGestureInputProvider *this, UINT32 a2)
{
  unsigned int LastError; // edi
  const char *v5; // r9
  size_t v7; // rax
  POINTER_INFO *v8; // rax
  const char *v9; // r9
  POINTER_INFO *v10; // rbx
  __int64 v11; // rdx
  UINT32 frameId; // eax
  int v13; // eax
  int v14; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  UINT32 entriesCount; // [rsp+60h] [rbp+18h] BYREF
  UINT32 pointerCount; // [rsp+68h] [rbp+20h] BYREF

  LastError = 0;
  entriesCount = 0;
  pointerCount = 0;
  if ( !GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xD0,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v5);
  if ( entriesCount && pointerCount )
  {
    v7 = 96LL * entriesCount * pointerCount;
    if ( !is_mul_ok(entriesCount * pointerCount, 0x60uLL) )
      v7 = -1LL;
    v8 = (POINTER_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v8;
    if ( v8 )
    {
      if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v8) )
      {
        frameId = v10->frameId;
        if ( frameId > *((_DWORD *)this + 13) )
        {
          *((_DWORD *)this + 13) = frameId;
          *((_DWORD *)this + 14) = a2;
          v13 = ProcessPointerFramesInteractionContext(*((_QWORD *)this + 5), entriesCount, pointerCount, v10);
          v14 = v13;
          if ( v13 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDE,
              (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
              (const char *)(unsigned int)v13);
          LastError = v14;
        }
        goto LABEL_16;
      }
      v11 = 215LL;
    }
    else
    {
      v11 = 214LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v11,
                  (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                  v9);
LABEL_16:
    operator delete[](v10);
    return LastError;
  }
  return 0LL;
}
