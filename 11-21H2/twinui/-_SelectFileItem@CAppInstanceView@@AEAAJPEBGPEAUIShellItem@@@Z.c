/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18030F9AC
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18030F564 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x1802FBA78 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180302D48 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1803076D0 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z @ 0x18030DF5C (-_EnsureCapacity@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x18030EED8 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_SelectFileItem(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IShellItem *a3)
{
  int SelectionMode; // edi
  _QWORD *v7; // rax
  __int64 v8; // rsi
  void *v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 *v12; // rbx
  void *v14; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  _QWORD *v16; // [rsp+78h] [rbp+48h] BYREF

  SelectionMode = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, (const WCHAR *)a2, 0LL) )
  {
    if ( (SelectionMode = CAppInstanceView::GetSelectionMode(
                            (IUnknown **)this + 10,
                            (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v16),
          SelectionMode >= 0)
      && (_DWORD)v16 == 1
      || !(_DWORD)v16 && !*((_QWORD *)this + 25) )
    {
      v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64)v7;
      v16 = v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        v7[2] = 0LL;
        v7[3] = 0LL;
        Microsoft::WRL::ComPtr<IShellItem>::operator=(v7 + 3, (__int64)a3);
        SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          v8,
                          a2,
                          0xFFFFFFFFFFFFFFFFuLL);
        if ( SelectionMode < 0 )
          goto LABEL_19;
        SelectionMode = 0;
        v10 = *((_QWORD *)this + 25);
        if ( v10 != *((_QWORD *)this + 27)
          || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
                                (__int64)this + 192,
                                v10 + 1,
                                v9),
              SelectionMode >= 0) )
        {
          v11 = (_QWORD *)(*((_QWORD *)this + 24) + 32 * (*((_QWORD *)this + 25))++);
          if ( v11 )
          {
            *v11 = 0LL;
            v11[1] = 0LL;
            v11[2] = 0LL;
            v12 = v11 + 3;
            v11[3] = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v11,
              *(const unsigned __int16 **)v8,
              0xFFFFFFFFFFFFFFFFuLL);
            Microsoft::WRL::ComPtr<IApplicationView>::operator=(v12, (__int64 *)(v8 + 24));
          }
        }
        if ( SelectionMode < 0 )
        {
LABEL_19:
          CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
            (CAppInstanceView::PickerItemSelected *)v8,
            1);
        }
        else
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          SelectionMode = IUnknown_QueryService(
                            *((IUnknown **)this + 4),
                            &IID_IPickerInternal,
                            &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                            &ppvOut);
          if ( SelectionMode >= 0 )
          {
            SelectionMode = (*(__int64 (__fastcall **)(void *, _QWORD **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v16);
            if ( (_DWORD)v16 == 1 )
            {
              v14 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
              SelectionMode = IUnknown_QueryService(
                                *((IUnknown **)this + 4),
                                &IID_IFilePickerInternal,
                                &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                                &v14);
              if ( SelectionMode >= 0 )
                SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v14 + 152LL))(
                                  v14,
                                  a3);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)SelectionMode;
}
