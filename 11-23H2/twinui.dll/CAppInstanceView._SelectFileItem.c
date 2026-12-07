/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_SelectFileItem(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IShellItem *a3)
{
  int SelectionMode; // edi
  __int64 *v7; // rax
  __int64 *v8; // rsi
  void *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  __int64 *v13; // rbx
  void *v15; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  __int64 *v17; // [rsp+78h] [rbp+48h] BYREF

  SelectionMode = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, a2, 0LL) )
  {
    if ( (SelectionMode = CAppInstanceView::GetSelectionMode(
                            (IUnknown **)this + 10,
                            (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v17),
          SelectionMode >= 0)
      && (_DWORD)v17 == 1
      || !(_DWORD)v17 && !*((_QWORD *)this + 25) )
    {
      v7 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      v17 = v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        v7[2] = 0LL;
        v7[3] = 0LL;
        Microsoft::WRL::ComPtr<IShellItem>::operator=(v7 + 3, (__int64)a3);
        SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v8,
                          (__int64)a2,
                          0xFFFFFFFFFFFFFFFFuLL);
        if ( SelectionMode < 0 )
        {
          goto LABEL_19;
        }
        SelectionMode = 0;
        v10 = *((_QWORD *)this + 25);
        if ( v10 != *((_QWORD *)this + 27)
          || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
                                (__int64)this + 192,
                                v10 + 1,
                                v9),
              SelectionMode >= 0) )
        {
          v11 = *((_QWORD *)this + 25);
          *((_QWORD *)this + 25) = v11 + 1;
          v12 = (_QWORD *)(*((_QWORD *)this + 24) + 32 * v11);
          if ( v12 )
          {
            *v12 = 0LL;
            v12[1] = 0LL;
            v12[2] = 0LL;
            v13 = v12 + 3;
            v12[3] = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v12,
              *v8,
              0xFFFFFFFFFFFFFFFFuLL);
            Microsoft::WRL::ComPtr<IShellItem>::operator=(v13, v8 + 3);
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
            SelectionMode = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v17);
            if ( (_DWORD)v17 == 1 )
            {
              v15 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              SelectionMode = IUnknown_QueryService(
                                *((IUnknown **)this + 4),
                                &IID_IFilePickerInternal,
                                &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                                &v15);
              if ( SelectionMode >= 0 )
              {
                SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v15 + 152LL))(
                                  v15,
                                  a3);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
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
