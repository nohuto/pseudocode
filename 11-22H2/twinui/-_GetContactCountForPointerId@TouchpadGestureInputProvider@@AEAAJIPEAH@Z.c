/*
 * XREFs of ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x180117F6C
 * Callers:
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180118080 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE668 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE724 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C6A4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1802098CC (--1-$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_GetContactCountForPointerId(
        TouchpadGestureInputProvider *this,
        UINT32 a2,
        int *a3)
{
  int v5; // edi
  const char *v6; // r9
  size_t v8; // rax
  POINTER_INFO *v9; // rax
  const char *v10; // r9
  POINTER_INFO *v11; // rbx
  __int64 v12; // rdx
  unsigned int LastError; // ebx
  __int64 v14; // rdx
  POINTER_FLAGS *p_pointerFlags; // rcx
  bool v16; // zf
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  TouchpadGestureInputProvider *pointerCount; // [rsp+40h] [rbp+8h] BYREF
  POINTER_INFO *v20; // [rsp+50h] [rbp+18h] BYREF

  pointerCount = this;
  v5 = 0;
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
  v20 = v9;
  v11 = v9;
  if ( !v9 )
  {
    v12 = 187LL;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v12,
                  (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                  v10);
    CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>(&v20);
    return LastError;
  }
  if ( !GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, v9) )
  {
    v12 = 188LL;
    goto LABEL_9;
  }
  if ( (_DWORD)pointerCount )
  {
    v14 = (unsigned int)pointerCount;
    p_pointerFlags = &v11->pointerFlags;
    do
    {
      v16 = (*(_BYTE *)p_pointerFlags & 4) == 0;
      v17 = v5 + 1;
      p_pointerFlags += 24;
      if ( v16 )
        v17 = v5;
      v5 = v17;
      --v14;
    }
    while ( v14 );
  }
  *a3 = v5;
  operator delete[](v11);
  return 0LL;
}
