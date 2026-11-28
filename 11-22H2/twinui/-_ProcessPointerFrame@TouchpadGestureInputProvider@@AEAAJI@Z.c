/*
 * XREFs of ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE7C8
 * Callers:
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180118080 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE668 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE724 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C6A4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1802098CC (--1-$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_ProcessPointerFrame(TouchpadGestureInputProvider *this, UINT32 a2)
{
  const char *v4; // r9
  size_t v6; // rax
  POINTER_INFO *v7; // rax
  const char *v8; // r9
  POINTER_INFO *v9; // rbx
  __int64 v10; // rdx
  unsigned int LastError; // ebx
  UINT32 frameId; // eax
  int v13; // eax
  unsigned int v14; // edi
  POINTER_INFO *v15; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  UINT32 pointerCount; // [rsp+60h] [rbp+30h] BYREF
  UINT32 entriesCount; // [rsp+68h] [rbp+38h] BYREF

  entriesCount = 0;
  pointerCount = 0;
  if ( !GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xD0,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v4);
  if ( !entriesCount || !pointerCount )
    return 0LL;
  v6 = 96LL * pointerCount * entriesCount;
  if ( !is_mul_ok(pointerCount * entriesCount, 0x60uLL) )
    v6 = -1LL;
  v7 = (POINTER_INFO *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  v15 = v7;
  if ( !v7 )
  {
    v10 = 214LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                  v8);
LABEL_14:
    CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>((void **)&v15);
    return LastError;
  }
  if ( !GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v7) )
  {
    v10 = 215LL;
    goto LABEL_11;
  }
  frameId = v9->frameId;
  if ( frameId <= *((_DWORD *)this + 13) )
  {
    LastError = 0;
    goto LABEL_14;
  }
  *((_DWORD *)this + 13) = frameId;
  *((_DWORD *)this + 14) = a2;
  v13 = ProcessPointerFramesInteractionContext(*((_QWORD *)this + 5), entriesCount, pointerCount, v9);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v13);
  operator delete[](v9);
  return v14;
}
