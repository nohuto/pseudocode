/*
 * XREFs of ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callees:
 *     ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_ProcessPointerFrame(TouchpadGestureInputProvider *this, UINT32 a2)
{
  const char *v4; // r9
  size_t v6; // rax
  POINTER_INFO *v7; // rax
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned int LastError; // ebx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // edi
  POINTER_INFO *v15; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  UINT32 pointerCount; // [rsp+60h] [rbp+30h] BYREF
  UINT32 entriesCount; // [rsp+68h] [rbp+38h] BYREF

  entriesCount = 0;
  pointerCount = 0;
  if ( !GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xD0,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v4);
  }
  if ( !entriesCount || !pointerCount )
  {
    return 0LL;
  }
  v6 = 96LL * pointerCount * entriesCount;
  if ( !is_mul_ok(pointerCount * entriesCount, 0x60uLL) )
  {
    v6 = -1LL;
  }
  v7 = (POINTER_INFO *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v7;
  v15 = v7;
  if ( !v7 )
  {
    v10 = 214LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                  v8);
LABEL_14:
    CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>((__int64 *)&v15);
    return LastError;
  }
  if ( !GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v7) )
  {
    v10 = 215LL;
    goto LABEL_11;
  }
  v12 = *(_DWORD *)(v9 + 8);
  if ( v12 <= *((_DWORD *)this + 13) )
  {
    LastError = 0;
    goto LABEL_14;
  }
  *((_DWORD *)this + 13) = v12;
  *((_DWORD *)this + 14) = a2;
  v13 = ProcessPointerFramesInteractionContext(*((_QWORD *)this + 5), entriesCount, pointerCount, v9);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      222LL,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v13);
  }
  operator delete[](v9);
  return v14;
}
