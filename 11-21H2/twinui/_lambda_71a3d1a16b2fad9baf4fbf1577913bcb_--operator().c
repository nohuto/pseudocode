/*
 * XREFs of _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802CB520
 * Callers:
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802C60B8 (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x1802C9594 (--$_Rotate@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV-$shared_ptr@UViewI.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x1802C9C00 (--$emplace_back@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@-$vector@V-$shared_ptr@UViewInfo@No.c)
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802C9D64 (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  _QWORD *v3; // r8
  __int64 *v4; // rdx
  RTL_SRWLOCK *v5; // rsi
  __int64 *v6; // rax
  unsigned __int64 v7; // rdi
  char *Ptr; // r8
  __int64 v9; // rdx
  char *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-10h]

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)a1 + 352LL);
  AcquireSRWLockExclusive(v2);
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(__int64 **)(a1 + 8);
  v5 = *(RTL_SRWLOCK **)a1;
  if ( *(_BYTE *)(a1 + 24) )
  {
    v6 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
           &v12,
           v4,
           v3);
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 368LL) - (unsigned __int64)v5[46].Ptr;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
      (__int64)&v5[46],
      v6);
    Ptr = (char *)v5[47].Ptr;
    v9 = (__int64)(Ptr - 16);
    v10 = (char *)v5[46].Ptr + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v10 != Ptr - 16 && (char *)v9 != Ptr )
      std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        v10,
        v9,
        Ptr);
  }
  else
  {
    v11 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
            &v12,
            v4,
            v3);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
      (__int64)&v5[46],
      v11);
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
