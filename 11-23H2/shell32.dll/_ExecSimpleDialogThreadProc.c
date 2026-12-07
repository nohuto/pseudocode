/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(_QWORD *lpThreadParameter, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 *v9; // rbx
  __int64 v10; // rdx
  HWND DummyWindow; // r12
  bool v12; // r13
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HWND, __int64 *); // rsi
  __int64 *v15; // rdi
  int v16; // eax
  unsigned int v17; // esi
  int v18; // ebx
  __int64 v19; // r15
  unsigned __int64 v20; // rdi
  int *v21; // rbx
  __int64 v22; // rcx
  int v23; // eax
  __int64 *v24; // rax
  __int64 v25; // rax
  unsigned __int64 i; // rsi
  __int64 v27; // rcx
  __int64 v28; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  __int64 v35; // [rsp+50h] [rbp-30h] BYREF
  __int64 v36; // [rsp+58h] [rbp-28h] BYREF
  __int64 v37; // [rsp+60h] [rbp-20h]
  __int64 v38; // [rsp+68h] [rbp-18h]
  __int64 v39; // [rsp+70h] [rbp-10h]
  _QWORD *v40; // [rsp+78h] [rbp-8h]

  v4 = *lpThreadParameter;
  LOBYTE(a4) = 1;
  v40 = lpThreadParameter;
  LOBYTE(a3) = 1;
  LOBYTE(ppv) = 1;
  if ( (int)InitProcessPriv(14LL, (__int64)&_ImageBase, a3, a4, (__int64)ppv) < 0 )
  {
    return 0LL;
  }
  if ( (int)InitThread(65538LL) < 0 )
  {
    goto LABEL_38;
  }
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, (__int64)&v32) < 0 )
  {
    goto LABEL_37;
  }
  LOBYTE(v5) = 1;
  DirectUI::Element::SetAccessible(v32, v5);
  DirectUI::Element::SetAccRole(v32, 41LL);
  DirectUI::Element::SetID(v32, (__int64)L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v32, 1LL);
  v6 = v32;
  v8 = DUI_TransformContentAlign(v32, v7, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v6, v8);
  DirectUI::Element::SetContentString(v32, *(_QWORD *)(v4 + 24));
  v35 = 0LL;
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v35, &v34);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, (LPVOID *)v9) < 0 )
  {
    goto LABEL_34;
  }
  DummyWindow = *(HWND *)v4;
  v12 = 0;
  if ( !*(_QWORD *)v4 )
  {
    DummyWindow = CreateDummyWindow();
    v12 = DummyWindow != 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 24LL))(v35, 9LL);
  v13 = v35;
  v31 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v35 + 72LL);
  v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v31, &v34);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  v16 = v14(v13, DummyWindow, v15);
  v17 = 0;
  if ( v16 < 0 )
  {
    goto LABEL_33;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 352LL))(v31, v32);
  if ( v18 < 0 )
  {
    goto LABEL_30;
  }
  v32 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 32LL))(v31, *(_QWORD *)(v4 + 16));
  v36 = 0LL;
  v19 = 0LL;
  v37 = 0LL;
  v20 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  while ( v17 < *(_DWORD *)(v4 + 40) )
  {
    v33 = 0LL;
    v34 = (__int64)v40;
    v21 = (int *)(*(_QWORD *)(v4 + 32) + 4LL * v17);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v33);
    v18 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
            &v33,
            v21,
            (unsigned int *)v21,
            &v34);
    if ( v18 >= 0 )
    {
      v18 = 0;
      v22 = v33;
      v34 = v33;
      if ( v20 == v39 )
      {
        v23 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                (__int64)&v36,
                v20 + 1);
        v20 = v37;
        v19 = v36;
        v18 = v23;
        if ( v23 >= 0 )
        {
          v22 = v34;
          goto LABEL_15;
        }
      }
      else
      {
LABEL_15:
        v37 = ++v20;
        v24 = (__int64 *)(v19 + 8 * (v20 - 1));
        if ( v24 )
        {
          *v24 = v22;
        }
      }
      v25 = v33;
      if ( v18 >= 0 )
      {
        v25 = 0LL;
      }
      v33 = v25;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v33);
    ++v17;
    if ( v18 < 0 )
    {
      goto LABEL_24;
    }
  }
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v31 + 64LL))(
          v31,
          *(unsigned int *)(v4 + 40),
          v19);
  if ( v18 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 88LL))(
      v31,
      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(v4 + 44) - 1));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 120LL))(
      v31,
      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(v4 + 48) - 1));
  }
LABEL_24:
  for ( i = 0LL; i < v20; ++i )
  {
    v27 = *(_QWORD *)(v19 + 8 * i);
    if ( v27 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v36);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v36);
  if ( v18 < 0 || (v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 272LL))(v31), v18 < 0) )
  {
LABEL_30:
    v28 = v31;
    *((_DWORD *)v40 + 2) = v18;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 296LL))(v28);
  }
  StartMessagePump();
  if ( v12 )
  {
    DestroyWindow(DummyWindow);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
LABEL_34:
  if ( v32 )
  {
    LOBYTE(v10) = 1;
    DirectUI::Element::Destroy(v32, v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
LABEL_37:
  UnInitThread();
LABEL_38:
  UnInitProcessPriv((__int64)&_ImageBase);
  return 0LL;
}
