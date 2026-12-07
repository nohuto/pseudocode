/*
 * XREFs of ?Initialize@CCompositeSystemEffect@@UEAAJPEAUIMMDevice@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCAPOWrapperClient@@UIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?Add@?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEBV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@Z
 *     ?Add@?$CSimpleArray@V?$ComPtr@UIAudioSystemEffects2@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioSystemEffects2@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEBV?$ComPtr@UIAudioSystemEffects2@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositeSystemEffect::Initialize(
        CCompositeSystemEffect *this,
        struct IMMDevice *a2,
        struct _GUID *a3,
        int a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5,
        struct IAudioProcessingObject **a6,
        struct IAudioSystemEffects2 **a7)
{
  int v9; // edi
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  char *v14; // r15
  __int64 v15; // r9
  __int64 v16; // rdx
  int v18; // ebx
  struct IAudioSystemEffects2 **v19; // r14
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v20; // r13d
  __int64 (__fastcall ****v21)(_QWORD, GUID *, __int64 **); // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 **); // rdi
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 **); // rbx
  _QWORD *v24; // rdi
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // r8
  void *v28; // rcx
  struct IAudioProcessingObject **v29; // rdi
  __int64 *v30; // rbx
  __int64 *v31; // rbx
  void *v32; // rcx
  int v33; // r13d
  int v34; // r12d
  int v35; // r15d
  int v36; // r14d
  int v37; // esi
  int v38; // edi
  void *v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  char *v42; // [rsp+30h] [rbp-89h]
  __int64 v43; // [rsp+38h] [rbp-81h]
  void *v44; // [rsp+88h] [rbp-31h] BYREF
  char *v45; // [rsp+90h] [rbp-29h]
  __int64 *v46; // [rsp+98h] [rbp-21h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-19h] BYREF
  struct _GUID v48; // [rsp+A8h] [rbp-11h] BYREF
  int v49; // [rsp+B8h] [rbp-1h]
  int v50; // [rsp+BCh] [rbp+3h]
  __int64 v51[7]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]
  int v53; // [rsp+108h] [rbp+4Fh] BYREF
  struct _GUID *v54; // [rsp+118h] [rbp+5Fh]
  int v55; // [rsp+120h] [rbp+67h]

  v55 = a4;
  v54 = a3;
  v9 = 0;
  if ( *((int *)this + 28) > 0 )
  {
    while ( 1 )
    {
      *(_QWORD *)&v48.Data1 = 0LL;
      v44 = 0LL;
      GetId = a2->lpVtbl->GetId;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v44,
        0LL);
      v11 = ((__int64 (__fastcall *)(struct IMMDevice *, void **))GetId)(a2, &v44);
      v12 = v11;
      if ( v11 < 0 )
      {
        break;
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v48);
      v13 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)this + 104, v9);
      v53 = *((_DWORD *)this + 22);
      v47 = (__int64)v44;
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CAPOWrapperClient,IAudioProcessingObject,unsigned short const * &,enum APO_TYPE &,_GUID const &>(
              &v48,
              &v47,
              (unsigned int *)&v53,
              v13);
      v12 = v11;
      if ( v11 < 0 )
      {
        v16 = 781LL;
        goto LABEL_10;
      }
      v14 = (char *)this + 120;
      if ( !(unsigned int)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::Add(
                            (__int64)this + 120,
                            (__int64 *)&v48) )
      {
        v12 = -2147024882;
        v15 = 2147942414LL;
        v16 = 783LL;
        goto LABEL_11;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v44);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v48);
      if ( ++v9 >= *((_DWORD *)this + 28) )
      {
        goto LABEL_14;
      }
    }
    v16 = 779LL;
LABEL_10:
    v15 = (unsigned int)v11;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v44);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v48);
    return v12;
  }
  v14 = (char *)this + 120;
LABEL_14:
  v18 = 0;
  v53 = 0;
  v19 = a7;
  if ( *((int *)this + 32) > 0 )
  {
    v20 = a5;
    while ( 1 )
    {
      v46 = 0LL;
      v44 = 0LL;
      v21 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                                                                     (__int64)v14,
                                                                     v18);
      v22 = *v21;
      v23 = ***v21;
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v46);
      LODWORD(v45) = v23(v22, &GUID_48d5d115_0037_423d_a1d7_f4be39ae9dd6, &v46);
      v24 = (_QWORD *)((char *)this + 104);
      v47 = (__int64)this + 104;
      if ( (int)v45 < 0 )
      {
        break;
      }
      v25 = *v46;
      v26 = v53;
      v27 = *v24 + 16LL * v53;
      v48 = *v54;
      LODWORD(v45) = (*(__int64 (__fastcall **)(__int64 *, struct IMMDevice *, __int64, struct _GUID *, int, enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001, unsigned __int64))(v25 + 24))(
                       v46,
                       a2,
                       v27,
                       &v48,
                       v55,
                       v20,
                       (unsigned __int64)&v44 & -(__int64)(v19 != 0LL));
      if ( (int)v45 < 0 )
      {
        goto LABEL_36;
      }
      if ( !(unsigned int)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioSystemEffects2>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioSystemEffects2>>>::Add(
                            (__int64)this + 136,
                            (__int64 *)&v44) )
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          799LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        v32 = v44;
        if ( v44 )
        {
          v44 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        goto LABEL_38;
      }
      v28 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v46);
      v18 = v26 + 1;
      v53 = v18;
      if ( v18 >= *((_DWORD *)this + 32) )
      {
        v14 = (char *)this + 120;
        goto LABEL_23;
      }
    }
    v26 = v53;
LABEL_36:
    v49 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)this + 104,
                                 v26)
                             + 15);
    v50 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)this + 104,
                                 v26)
                             + 14);
    v48.Data1 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                       (__int64)this + 104,
                                       v26)
                                   + 13);
    v33 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)this + 104,
                                 v26)
                             + 12);
    v34 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)this + 104,
                                 v26)
                             + 11);
    v35 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)this + 104,
                                 v26)
                             + 10);
    v36 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)this + 104,
                                 v26)
                             + 9);
    v37 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)this + 104,
                                 v26)
                             + 8);
    v38 = *(unsigned __int16 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                  (__int64)v24,
                                  v26)
                              + 6);
    LODWORD(v43) = *(unsigned __int16 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                           v47,
                                           v26)
                                       + 4);
    LODWORD(v42) = *(_DWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v47, v53);
    v12 = (unsigned int)v45;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      803LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)v45,
      (unsigned __int64)"SysFxInitializationFailure{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
      v42,
      v43,
      v38,
      v37,
      v36,
      v35,
      v34,
      v33,
      v48.Data1,
      v50,
      v49);
    v39 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
    }
LABEL_38:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v46);
    return v12;
  }
LABEL_23:
  v51[0] = 0LL;
  if ( (**(int (__fastcall ***)(CCompositeSystemEffect *, GUID *, __int64 *))this)(
         this,
         &GUID_25385759_3236_4101_a943_25693dfb5d2d,
         v51) >= 0 )
  {
    *((_DWORD *)this + 23) = 1;
  }
  if ( *((_DWORD *)this + 32) == 1 )
  {
    v29 = a6;
    if ( a6 )
    {
      v30 = (__int64 *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                         (__int64)v14,
                         0);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v30);
      *v29 = (struct IAudioProcessingObject *)*v30;
    }
    if ( v19 )
    {
      if ( *((int *)this + 36) <= 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        JUMPOUT(0x180089D28LL);
      }
      v31 = (__int64 *)*((_QWORD *)this + 17);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v31);
      *v19 = (struct IAudioSystemEffects2 *)*v31;
    }
    goto LABEL_31;
  }
  if ( a6 )
  {
    v40 = (**(__int64 (__fastcall ***)(CCompositeSystemEffect *, GUID *))this)(
            this,
            &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10);
    v12 = v40;
    if ( v40 < 0 )
    {
      v41 = 825LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v41,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v40);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v51);
      return v12;
    }
  }
  if ( v19 )
  {
    v40 = (**(__int64 (__fastcall ***)(CCompositeSystemEffect *, GUID *, struct IAudioSystemEffects2 **))this)(
            this,
            &GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56,
            v19);
    v12 = v40;
    if ( v40 < 0 )
    {
      v41 = 828LL;
      goto LABEL_45;
    }
  }
LABEL_31:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v51);
  return 0LL;
}
