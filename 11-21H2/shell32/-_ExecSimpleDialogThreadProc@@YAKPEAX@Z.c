/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x180608DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x1805E4490 (-DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x180608840 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ @ 0x180608B24 (-CreateDummyWindow@@YAPEAUHWND__@@XZ.c)
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  DirectUI::Element *v5; // rbx
  __int64 v6; // rdx
  int v7; // eax
  __int64 *ppv; // rbx
  HWND DummyWindow; // r12
  bool v10; // r13
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HWND, __int64 *); // rsi
  __int64 *v13; // rdi
  int v14; // eax
  unsigned int v15; // esi
  int v16; // ebx
  __int64 v17; // r15
  unsigned __int64 v18; // rdi
  unsigned int *v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  __int64 *v22; // rax
  __int64 v23; // rax
  unsigned __int64 i; // rsi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v28; // [rsp+30h] [rbp-50h] BYREF
  struct DirectUI::Element *v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  __int64 v32; // [rsp+50h] [rbp-30h] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  __int64 v34; // [rsp+60h] [rbp-20h]
  __int64 v35; // [rsp+68h] [rbp-18h]
  __int64 v36; // [rsp+70h] [rbp-10h]
  _QWORD *v37; // [rsp+78h] [rbp-8h]

  v3 = *a1;
  v37 = a1;
  LOBYTE(a3) = 1;
  if ( (int)InitProcessPriv(14LL, &_ImageBase, a3) < 0 )
    return 0LL;
  if ( (int)InitThread(65538LL) < 0 )
    goto LABEL_38;
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, &v29) < 0 )
    goto LABEL_37;
  DirectUI::Element::SetAccessible(v29, 1);
  DirectUI::Element::SetAccRole(v29, 41);
  DirectUI::Element::SetID(v29, L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v29, 1);
  v5 = v29;
  v7 = DUI_TransformContentAlign(v29, v6, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v5, v7);
  DirectUI::Element::SetContentString(v29, *(const unsigned __int16 **)(v3 + 24));
  v32 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v32, &v31);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, (LPVOID *)ppv) < 0 )
    goto LABEL_34;
  DummyWindow = *(HWND *)v3;
  v10 = 0;
  if ( !*(_QWORD *)v3 )
  {
    DummyWindow = CreateDummyWindow();
    v10 = DummyWindow != 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 24LL))(v32, 9LL);
  v11 = v32;
  v28 = 0LL;
  v12 = *(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v32 + 72LL);
  v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v28, &v31);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  v14 = v12(v11, DummyWindow, v13);
  v15 = 0;
  if ( v14 < 0 )
    goto LABEL_33;
  v16 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v28 + 344LL))(v28, v29);
  if ( v16 < 0 )
    goto LABEL_30;
  v29 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 32LL))(v28, *(_QWORD *)(v3 + 16));
  v33 = 0LL;
  v17 = 0LL;
  v34 = 0LL;
  v18 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  while ( v15 < *(_DWORD *)(v3 + 40) )
  {
    v30 = 0LL;
    v31 = (__int64)v37;
    v19 = (unsigned int *)(*(_QWORD *)(v3 + 32) + 4LL * v15);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v30);
    v16 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
            &v30,
            v19,
            v19,
            (__int64)&v31);
    if ( v16 >= 0 )
    {
      v16 = 0;
      v20 = v30;
      v31 = v30;
      if ( v18 == v36 )
      {
        v21 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                (__int64)&v33,
                v18 + 1);
        v18 = v34;
        v17 = v33;
        v16 = v21;
        if ( v21 >= 0 )
        {
          v20 = v31;
          goto LABEL_15;
        }
      }
      else
      {
LABEL_15:
        v34 = ++v18;
        v22 = (__int64 *)(v17 + 8 * (v18 - 1));
        if ( v22 )
          *v22 = v20;
      }
      v23 = v30;
      if ( v16 >= 0 )
        v23 = 0LL;
      v30 = v23;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v30);
    ++v15;
    if ( v16 < 0 )
      goto LABEL_24;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v28 + 64LL))(
          v28,
          *(unsigned int *)(v3 + 40),
          v17);
  if ( v16 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 88LL))(
      v28,
      (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 44) - 1));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 120LL))(
      v28,
      (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 48) - 1));
  }
LABEL_24:
  for ( i = 0LL; i < v18; ++i )
  {
    v25 = *(_QWORD *)(v17 + 8 * i);
    if ( v25 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v33);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v33);
  if ( v16 < 0 || (v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 272LL))(v28), v16 < 0) )
  {
LABEL_30:
    v26 = v28;
    *((_DWORD *)v37 + 2) = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 296LL))(v26);
  }
  StartMessagePump();
  if ( v10 )
    DestroyWindow(DummyWindow);
LABEL_33:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
LABEL_34:
  if ( v29 )
    DirectUI::Element::Destroy(v29, 1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
LABEL_37:
  UnInitThread(v4);
LABEL_38:
  UnInitProcessPriv(&_ImageBase);
  return 0LL;
}
