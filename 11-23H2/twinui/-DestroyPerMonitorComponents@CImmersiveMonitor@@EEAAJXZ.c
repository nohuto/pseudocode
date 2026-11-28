/*
 * XREFs of ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802DA9B0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180021920 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0qpqq_EventWriteTransfer @ 0x1800157C8 (McTemplateU0qpqq_EventWriteTransfer.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180058048 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18005809C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058EF0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents(RTL_SRWLOCK *this)
{
  _DWORD *Ptr; // rdx
  int CallbackArray; // r15d
  unsigned int v4; // r14d
  unsigned int i; // eax
  struct IObjectArray *v6; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int v8; // r14d
  struct IObjectArray *v9; // rbx
  HRESULT (__stdcall *v10)(IObjectArray *, UINT, const IID *const, void **); // rdi
  struct IObjectArray *v11; // rbx
  HRESULT (__stdcall *v12)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int j; // edi
  int v15; // [rsp+20h] [rbp-10h]
  int v16; // [rsp+28h] [rbp-8h]
  unsigned int v17; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v18; // [rsp+78h] [rbp+48h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    Ptr = this[10].Ptr;
    v16 = Ptr[13];
    v15 = Ptr[12];
    McTemplateU0qpqq_EventWriteTransfer(
      (__int64)this,
      (__int64)&Immersive_Monitor_DestroyPerMonitorComponents,
      (unsigned int)Ptr[2],
      *(_QWORD *)Ptr,
      v15,
      v16);
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v18);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v18->lpVtbl->GetCount)(v18, &v17);
    if ( CallbackArray >= 0 )
    {
      v4 = 0;
      for ( i = v17; v4 < v17; i = v17 )
      {
        v19 = 0LL;
        v6 = v18;
        GetAt = v18->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
               v6,
               v4,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v19) >= 0 )
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v19 + 48LL))(
            v19,
            (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        ++v4;
      }
      v8 = 0;
      if ( i )
      {
        do
        {
          v20 = 0LL;
          v9 = v18;
          v10 = v18->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v10)(
                 v9,
                 v8,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 &v20) >= 0 )
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v20 + 56LL))(
              v20,
              (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
          v19 = 0LL;
          v11 = v18;
          v12 = v18->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v12)(
                 v11,
                 v8,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v19) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          ++v8;
        }
        while ( v8 < v17 );
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[22]);
    for ( j = v17;
          j;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            &this[18].Ptr,
            j) )
    {
      CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + --j));
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
  return (unsigned int)CallbackArray;
}
