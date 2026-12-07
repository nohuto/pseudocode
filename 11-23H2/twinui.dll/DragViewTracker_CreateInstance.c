/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0DragViewTracker@@QEAA@XZ
 *     ??1?$ComPtr@VDragViewTracker@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewTracker_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewTracker *v3; // rax
  DragViewTracker *v4; // rbx
  DragViewTracker *v5; // rdi
  _DWORD *v6; // rcx
  _DWORD *v7; // r9
  const struct _GUID *v8; // rdx
  unsigned int v9; // ebx
  volatile int *v10; // rdx
  int CanCastTo; // eax
  volatile int *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DragViewTracker *v15; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  v3 = (DragViewTracker *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( !v3 || (memset_0(v3, 0, 0x50uLL), v5 = DragViewTracker::DragViewTracker(v4), (v15 = v5) == 0LL) )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      212LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<DragViewTracker>::~ComPtr<DragViewTracker>((__int64 *)&v15, v13);
    return v9;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_924cae84_12c0_4f00_9ed6_9ec910300e96, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v5;
    (*(void (__fastcall **)(DragViewTracker *))(*(_QWORD *)v5 + 8LL))(v5);
    v9 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *a2 = v5;
      v9 = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((DragViewTracker *)((char *)v5 + 8), v8, a2);
      v9 = -2147467262;
      if ( CanCastTo == -2147467262 )
      {
        goto LABEL_7;
      }
      v9 = CanCastTo;
      if ( CanCastTo < 0 )
      {
        goto LABEL_7;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
LABEL_7:
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      213LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)v9);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(
    (__int64)v5,
    v10);
  return v9;
}
