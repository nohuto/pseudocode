/*
 * XREFs of ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callees:
 *     ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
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
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned int LastError; // ebx
  __int64 v14; // rdx
  _BYTE *v15; // rcx
  bool v16; // zf
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  TouchpadGestureInputProvider *pointerCount; // [rsp+40h] [rbp+8h] BYREF
  POINTER_INFO *v20; // [rsp+50h] [rbp+18h] BYREF

  pointerCount = this;
  v5 = 0;
  *a3 = 0;
  if ( !GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, 0LL) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB8,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v6);
  }
  v8 = 96LL * (unsigned int)pointerCount;
  if ( !is_mul_ok((unsigned int)pointerCount, 0x60uLL) )
  {
    v8 = -1LL;
  }
  v9 = (POINTER_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v9;
  v11 = (__int64)v9;
  if ( !v9 )
  {
    v12 = 187LL;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v12,
                  (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                  v10);
    CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>((__int64 *)&v20);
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
    v15 = (_BYTE *)(v11 + 12);
    do
    {
      v16 = (*v15 & 4) == 0;
      v17 = v5 + 1;
      v15 += 96;
      if ( v16 )
      {
        v17 = v5;
      }
      v5 = v17;
      --v14;
    }
    while ( v14 );
  }
  *a3 = v5;
  operator delete[](v11);
  return 0LL;
}
