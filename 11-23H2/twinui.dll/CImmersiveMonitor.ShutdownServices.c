/*
 * XREFs of ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::ShutdownServices(RTL_SRWLOCK *this)
{
  unsigned int v2; // r14d
  __int64 v3; // r15
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int i; // edi
  unsigned int v8; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v9; // [rsp+78h] [rbp+48h] BYREF
  __int64 v10; // [rsp+80h] [rbp+50h] BYREF
  __int64 v11; // [rsp+88h] [rbp+58h] BYREF

  this[10].Ptr = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v9);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 12, &v9) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v9->lpVtbl->GetCount)(v9, &v8) >= 0
    && v8 )
  {
    v2 = v8 - 1;
    v3 = v8;
    do
    {
      v11 = 0LL;
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v9->lpVtbl->GetAt)(
             v9,
             v2,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v11 + 56LL))(
          v11,
          (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
      }
      v10 = 0LL;
      v4 = v9;
      GetAt = v9->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v4,
             v2,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v10) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      --v2;
      --v3;
    }
    while ( v3 );
    for ( i = v8;
          i;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            &this[18].Ptr,
            i) )
    {
      CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + --i));
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[22]);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
