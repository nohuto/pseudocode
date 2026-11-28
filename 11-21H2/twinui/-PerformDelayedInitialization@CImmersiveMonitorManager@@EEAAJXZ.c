/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180031A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     DPA_GetPtr @ 0x18009AB70 (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  int v3; // r12d
  __int64 v4; // rbx
  void (__fastcall *v5)(char *, GUID *, IUnknown **); // rdi
  HRESULT v6; // edi
  int v7; // esi
  struct _DPA *v8; // rcx
  int v9; // eax
  int v10; // esi
  struct _DPA *v11; // rcx
  int v12; // eax
  _QWORD **v13; // rax
  _QWORD **Ptr; // rax
  IUnknown *punk; // [rsp+78h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+50h] BYREF
  __int64 v18; // [rsp+88h] [rbp+58h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v4 = **((_QWORD **)this + 39);
  v18 = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  v5 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 7) + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  v5((char *)this - 56, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  v6 = IUnknown_QueryService(punk, &IID_IImmersiveSystemMode, &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2, &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (char *)this + 320);
    if ( v6 >= 0 )
    {
      if ( v4 )
      {
        v7 = 0;
        do
        {
          v8 = (struct _DPA *)*((_QWORD *)this + 18);
          if ( v8 )
            v9 = *(_DWORD *)v8;
          else
            v9 = 0;
          if ( v7 >= v9 )
            break;
          Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v8, v7);
          v6 = (*(__int64 (__fastcall **)(_QWORD *))(*Ptr[2] + 208LL))(Ptr[2]);
          ++v7;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 208LL))(v4);
        v10 = 0;
        if ( v6 >= 0 )
        {
          do
          {
            v11 = (struct _DPA *)*((_QWORD *)this + 18);
            if ( v11 )
              v12 = *(_DWORD *)v11;
            else
              v12 = 0;
            if ( v10 >= v12 )
              break;
            v13 = (_QWORD **)g_pfn_DPA_GetPtr(v11, v10);
            v6 = (*(__int64 (__fastcall **)(_QWORD *))(*v13[2] + 216LL))(v13[2]);
            ++v10;
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 216LL))(v4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( v3 >= 0 )
    LeaveCriticalSection(v2);
  return (unsigned int)v6;
}
