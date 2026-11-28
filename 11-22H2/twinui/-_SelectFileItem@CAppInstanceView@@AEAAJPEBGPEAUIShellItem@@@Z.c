/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180306C08
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1803067AC (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180098BE0 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801840DC (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x1802F1D68 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1802FE1F0 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z @ 0x18030519C (-_EnsureCapacity@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x18030611C (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_SelectFileItem(CAppInstanceView *this, const WCHAR *a2, struct IShellItem *a3)
{
  int SelectionMode; // edi
  __int64 *v7; // rax
  __int64 *v8; // rsi
  __int64 v9; // r9
  void *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 *v15; // rbx
  void *v17; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  __int64 *v19; // [rsp+78h] [rbp+48h] BYREF

  SelectionMode = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, a2, 0LL) )
  {
    if ( (SelectionMode = CAppInstanceView::GetSelectionMode(
                            (IUnknown **)this + 10,
                            (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v19),
          SelectionMode >= 0)
      && (_DWORD)v19 == 1
      || !(_DWORD)v19 && !*((_QWORD *)this + 25) )
    {
      v7 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      v19 = v7;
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
                          0xFFFFFFFFFFFFFFFFuLL,
                          v9);
        if ( SelectionMode < 0 )
          goto LABEL_19;
        SelectionMode = 0;
        v12 = *((_QWORD *)this + 25);
        if ( v12 != *((_QWORD *)this + 27)
          || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
                                (__int64)this + 192,
                                v12 + 1,
                                v10),
              SelectionMode >= 0) )
        {
          v13 = *((_QWORD *)this + 25);
          *((_QWORD *)this + 25) = v13 + 1;
          v14 = (_QWORD *)(*((_QWORD *)this + 24) + 32 * v13);
          if ( v14 )
          {
            *v14 = 0LL;
            v14[1] = 0LL;
            v14[2] = 0LL;
            v15 = v14 + 3;
            v14[3] = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v14,
              *v8,
              0xFFFFFFFFFFFFFFFFuLL,
              v11);
            Microsoft::WRL::ComPtr<IShellItem>::operator=(v15, v8 + 3);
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
            SelectionMode = (*(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v19);
            if ( (_DWORD)v19 == 1 )
            {
              v17 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              SelectionMode = IUnknown_QueryService(
                                *((IUnknown **)this + 4),
                                &IID_IFilePickerInternal,
                                &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                                &v17);
              if ( SelectionMode >= 0 )
                SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v17 + 152LL))(
                                  v17,
                                  a3);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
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
