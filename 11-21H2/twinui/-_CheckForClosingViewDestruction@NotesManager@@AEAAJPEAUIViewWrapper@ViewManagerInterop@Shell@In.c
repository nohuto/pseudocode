/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E1F24
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E7DB4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180087E4C (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802E89C8 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x1802ECC68 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_CheckForClosingViewDestruction(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  unsigned int v3; // edi
  char v4; // r14
  RTL_SRWLOCK *v5; // rbx
  __int64 *Ptr; // rsi
  __int64 *v7; // r13
  RTL_SRWLOCK *SRWLock; // [rsp+20h] [rbp-58h]
  _BYTE v10[8]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  v14 = 0LL;
  v11 = 0LL;
  v5 = this + 49;
  SRWLock = this + 49;
  AcquireSRWLockExclusive(this + 49);
  Ptr = (__int64 *)this[50].Ptr;
  v7 = (__int64 *)this[51].Ptr;
  if ( Ptr == v7 )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
  }
  else
  {
    do
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*Ptr + 24), a2) )
        break;
      Ptr += 2;
    }
    while ( Ptr != v7 );
    if ( Ptr == this[51].Ptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x174B,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x80070490LL);
      if ( v5 )
        ReleaseSRWLockExclusive(v5);
      v3 = -2147023728;
    }
    else
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v11, Ptr);
      _m_prefetchw((const void *)v11);
      if ( !_InterlockedOr((volatile signed __int32 *)v11, 0) )
      {
        v4 = 1;
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v14, (__int64 *)(v11 + 32));
      }
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(&this[50], v10, Ptr);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( v4 )
        (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)this[66].Ptr + 32LL))(this[66].Ptr, v14);
      NotesManager::_RemoveFromPresentationRegistration((NotesManager *)this, (const struct ViewInfo *)v11);
      if ( *((_QWORD *)&v11 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11 + 1));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v3;
}
