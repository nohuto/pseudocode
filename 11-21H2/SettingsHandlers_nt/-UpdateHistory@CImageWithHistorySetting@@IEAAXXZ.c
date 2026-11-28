/*
 * XREFs of ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18018AF84
 * Callers:
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180105D30 (-HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotificat.c)
 *     wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::operator() @ 0x1801180A0 (wistd--__function--__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_--operato.c)
 *     ?HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x180118940 (-HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4LockScreenNotif.c)
 *     ?GetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180185E30 (-GetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1800347A0 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?RemoveAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180045CD0 (-RemoveAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800927B4 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall CImageWithHistorySetting::UpdateHistory(CImageWithHistorySetting *this)
{
  __int64 v2; // rcx
  unsigned int v3; // r14d
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  HRESULT v9; // eax
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  int v18; // eax
  int v19; // edi
  __int64 v20; // rbx
  unsigned int v21; // eax
  __int64 v22; // r8
  signed __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // rax
  signed __int32 v26; // eax
  volatile signed __int64 *v27; // rcx
  __int64 v28; // rcx
  volatile signed __int64 *v29; // rcx
  __int64 v30; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string2; // [rsp+28h] [rbp-40h] BYREF
  __int64 v32; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-30h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-28h] BYREF
  __int64 v35; // [rsp+48h] [rbp-20h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-18h] BYREF
  __int64 v37; // [rsp+58h] [rbp-10h] BYREF
  int v38; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v39; // [rsp+A8h] [rbp+40h] BYREF
  INT32 result; // [rsp+B0h] [rbp+48h] BYREF
  int v41; // [rsp+B8h] [rbp+50h] BYREF

  v30 = 0LL;
  if ( (*(int (__fastcall **)(CImageWithHistorySetting *, __int64 *))(*(_QWORD *)this + 264LL))(this, &v30) < 0 )
    goto LABEL_53;
  v37 = 0LL;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
              v30,
              0,
              &v37) < 0 )
    goto LABEL_51;
  v2 = *((_QWORD *)this + 27);
  if ( !v2
    || (int)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v2,
              0,
              v37,
              0) < 0 )
  {
    goto LABEL_39;
  }
  v39 = 0;
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    v30,
    &v39);
  v3 = 1;
  while ( v3 < v39 )
  {
    v36 = 0LL;
    v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
           v30,
           v3,
           &v36);
    if ( v4 < 0 )
      goto LABEL_32;
    v35 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v36, &v35);
    if ( v4 < 0 )
      goto LABEL_30;
    string1 = 0LL;
    v5 = v35;
    v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 152LL);
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v4 = v6(v5, &string1);
    if ( v4 < 0 )
      goto LABEL_29;
    v33 = 0LL;
    if ( (int)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
                *((_QWORD *)this + 27),
                v3,
                &v33) < 0 )
      goto LABEL_27;
    v32 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v33, &v32) < 0 )
      goto LABEL_25;
    string2 = 0LL;
    v7 = v32;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 152LL);
    WindowsDeleteString(0LL);
    string2 = 0LL;
    v4 = v8(v7, &string2);
    if ( v4 < 0 )
      goto LABEL_24;
    result = 0;
    v9 = WindowsCompareStringOrdinal(string1, string2, &result);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      JUMPOUT(0x18018B43FLL);
    }
    if ( result )
    {
LABEL_24:
      WindowsDeleteString(string2);
LABEL_25:
      v14 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
LABEL_27:
      v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
             *((_QWORD *)this + 27),
             v3--,
             0);
      v15 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[2])(v15);
      }
LABEL_29:
      WindowsDeleteString(string1);
LABEL_30:
      v16 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
LABEL_32:
      v17 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v17)[2])(v17);
      }
      goto LABEL_34;
    }
    WindowsDeleteString(string2);
    string2 = 0LL;
    v10 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v11)[2])(v11);
    }
    WindowsDeleteString(string1);
    string1 = 0LL;
    v12 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    }
LABEL_34:
    ++v3;
    if ( v4 < 0 )
      goto LABEL_39;
  }
  v38 = 0;
  v41 = 0;
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 27),
    &v38);
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    v30,
    &v41);
  v18 = (*(__int64 (__fastcall **)(CImageWithHistorySetting *))(*(_QWORD *)this + 272LL))(this);
  v19 = v38;
  if ( v38 == v18 + 1 )
  {
    v20 = *((_QWORD *)this + 27);
    v21 = (*(__int64 (__fastcall **)(CImageWithHistorySetting *))(*(_QWORD *)this + 272LL))(this);
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
      v20,
      v21,
      0);
    v38 = --v19;
  }
  if ( v19 != v41 )
  {
LABEL_39:
    v22 = v30;
    if ( *((_QWORD *)this + 27) != v30 )
    {
      if ( v30 )
      {
        v23 = *(_QWORD *)(v30 + 80);
        while ( v23 >= 0 )
        {
          if ( (_DWORD)v23 != 0x7FFFFFFF )
          {
            v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 80), v23 + 1, v23);
            v24 = v23 == v25;
            v23 = v25;
            if ( !v24 )
              continue;
          }
          goto LABEL_48;
        }
        do
          v26 = *(_DWORD *)(2 * v23 + 0x10);
        while ( v26 != 0x7FFFFFFF
             && v26 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v23 + 16), v26 + 1, v26) );
      }
LABEL_48:
      v27 = (volatile signed __int64 *)*((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v22;
      if ( v27 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v27);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"History", v22);
  }
LABEL_51:
  v28 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
LABEL_53:
  v29 = (volatile signed __int64 *)v30;
  if ( v30 )
  {
    v30 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v29);
  }
}
