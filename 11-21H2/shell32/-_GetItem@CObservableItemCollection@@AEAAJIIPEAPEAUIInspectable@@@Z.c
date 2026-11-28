/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1804588E8
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180452940 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18026C320 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18044C6BC (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044C884 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ??$AsWeak@UIObjectWithItem@@@WRL@Microsoft@@YAJPEAUIObjectWithItem@@PEAVWeakRef@01@@Z @ 0x18044CDB8 (--$AsWeak@UIObjectWithItem@@@WRL@Microsoft@@YAJPEAUIObjectWithItem@@PEAVWeakRef@01@@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180451990 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x1804569B0 (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180458538 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x18045A908 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        unsigned int a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  unsigned __int64 v5; // r15
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  struct IUnknown *v12; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **); // rbx
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **); // rbx
  struct IUnknown *v18; // rbx
  HRESULT (__stdcall *v19)(IUnknown *, const IID *const, void **); // rdi
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 **); // rbx
  __int64 *v22; // rax
  __int64 v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h]
  __int64 *v29; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v30[2]; // [rsp+58h] [rbp-11h] BYREF
  struct IUnknown *v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-1h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+7h] BYREF
  __int64 v34; // [rsp+78h] [rbp+Fh] BYREF

  v5 = a3;
  v31 = 0LL;
  v34 = 0LL;
  v8 = *((_QWORD *)this + 22);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v34);
  v10 = v9(v8, a2, (unsigned int)v5, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v34);
  if ( v10 >= 0 )
  {
    v33 = 0LL;
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v11 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v33);
    v10 = Windows::Foundation::ActivateInstance<IInspectable>(v11, &v33);
    if ( v10 < 0 )
      goto LABEL_36;
    v10 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v33, (__int64 *)&v31);
    if ( v10 < 0 )
      goto LABEL_36;
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v31->lpVtbl[1].QueryInterface)(v31, v34);
    if ( v10 < 0 )
      goto LABEL_36;
    CObservableItemCollection::_SetWindowOnItem(this, v31);
    *(_QWORD *)v30 = 0LL;
    v12 = v31;
    QueryInterface = v31->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v30);
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))QueryInterface)(
            v12,
            &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
            v30);
    if ( v10 >= 0 )
    {
      v14 = *((_QWORD *)this + 34);
      if ( v14 )
      {
        v29 = 0LL;
        v15 = *(int (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*(_QWORD *)v14 + 48LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        if ( v15(v14, 0LL, v33, &v29) < 0
          || !v29
          || (v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v30 + 48LL))(*(_QWORD *)v30, 0LL), v10 >= 0) )
        {
          v16 = *((_QWORD *)this + 34);
          v17 = *(int (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*(_QWORD *)v16 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          if ( v17(v16, 1LL, v33, &v29) < 0
            || !v29
            || (v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v30 + 48LL))(*(_QWORD *)v30, 1LL),
                v10 >= 0) )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v30 + 56LL))(
                    *(_QWORD *)v30,
                    *((_QWORD *)this + 34));
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      }
      else
      {
        if ( *((_QWORD *)this + 30) )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v30 + 48LL))(*(_QWORD *)v30, 0LL);
          if ( v10 < 0 )
            goto LABEL_35;
        }
        if ( !*((_QWORD *)this + 31) )
        {
LABEL_20:
          v29 = 0LL;
          v18 = v31;
          v19 = v31->lpVtbl->QueryInterface;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v19)(
                  v18,
                  &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
                  &v29);
          if ( v10 >= 0 )
          {
            v20 = *((_QWORD *)this + 33);
            if ( v20 )
            {
              v32 = 0LL;
              v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v20 + 48LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
              v10 = v21(v20, v33, &v32);
              if ( v10 >= 0 )
                v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v29 + 48))(v29, v32);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
            }
            else
            {
              v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v29 + 48))(v29, *((_QWORD *)this + 32));
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          if ( v10 >= 0 )
          {
            v32 = 0LL;
            v29 = (__int64 *)&v32;
            v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v29);
            if ( (int)Microsoft::WRL::AsWeak<IObjectWithItem>(v31, v22) >= 0 )
            {
              if ( v5 >= *((_QWORD *)this + 36) )
              {
                v29 = 0LL;
                CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                  (_QWORD *)this + 35,
                  (unsigned int)(v5 + 1),
                  (__int64 *)&v29);
                Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v29);
              }
              v23 = *((_QWORD *)this + 35);
              v24 = *(__int64 **)(v23 + 8 * v5);
              v25 = (__int64)v32;
              if ( v24 != v32 )
              {
                if ( v32 )
                {
                  (*(void (__fastcall **)(__int64 *))(*v32 + 8))(v32);
                  v24 = *(__int64 **)(v23 + 8 * v5);
                }
                v29 = v24;
                *(_QWORD *)(v23 + 8 * v5) = v25;
                Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v29);
              }
            }
            v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v31->lpVtbl->QueryInterface)(
                    v31,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a4);
            Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v32);
          }
          goto LABEL_35;
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v30 + 48LL))(*(_QWORD *)v30, 1LL);
      }
      if ( v10 >= 0 )
        goto LABEL_20;
    }
LABEL_35:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v30);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v33);
    goto LABEL_40;
  }
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v30) >= 0 && v30[0] != a2 )
  {
    v10 = 0;
    *a4 = 0LL;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 23), 0);
  }
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  return (unsigned int)v10;
}
