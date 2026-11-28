/*
 * XREFs of ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180003100
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180003550 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180003614 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::ShutdownServices(CImmersiveProxyMonitor *this)
{
  unsigned int v2; // r14d
  __int64 v3; // r15
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  struct IObjectArray *v6; // rbx
  HRESULT (__stdcall *v7)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int i; // edi
  unsigned int v10; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v11; // [rsp+78h] [rbp+48h] BYREF
  __int64 v12; // [rsp+80h] [rbp+50h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  v11 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  *((_QWORD *)this + 10) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v11);
  if ( (int)CGITRegistrationList::GetCallbackArray((CImmersiveProxyMonitor *)((char *)this + 96), &v11) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v11->lpVtbl->GetCount)(v11, &v10) >= 0 )
  {
    if ( v10 )
    {
      v2 = v10 - 1;
      v3 = v10;
      do
      {
        v13 = 0LL;
        v4 = v11;
        GetAt = v11->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
               v4,
               v2,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v13) >= 0 )
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v13 + 56LL))(
            v13,
            ((unsigned __int64)this + 8) & -(__int64)(this != (CImmersiveProxyMonitor *)72));
        v12 = 0LL;
        v6 = v11;
        v7 = v11->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v7)(
               v6,
               v2,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v12) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        --v2;
        --v3;
      }
      while ( v3 );
    }
    AcquireSRWLockExclusive(&SRWLock);
    for ( i = v10;
          i;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            (char *)this + 144,
            i) )
    {
      CGITRegistrationList::Unregister(
        (CImmersiveProxyMonitor *)((char *)this + 96),
        *(_DWORD *)(*((_QWORD *)this + 18) + 4LL * --i));
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((char *)this + 176);
    ReleaseSRWLockExclusive(&SRWLock);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v11);
  return 0LL;
}
