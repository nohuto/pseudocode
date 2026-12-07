/*
 * XREFs of ?Initialize@CCompositeSystemEffect@@UEAAJPEAUIMMDevice@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCAPOWrapperClient@@UIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_xfg_dispatch_icall_nop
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
  _QWORD *v13; // r12
  __int64 v14; // rax
  __int64 *v15; // r14
  int v16; // ebx
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 *v19; // rcx
  int v20; // ebx
  struct IAudioSystemEffects2 **v21; // r15
  __int64 (__fastcall ****v22)(_QWORD, GUID *, __int64 **); // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 **); // rdi
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 **); // rbx
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // r8
  int v28; // edi
  int v29; // eax
  unsigned int v30; // edi
  __int64 v31; // rax
  LPVOID *v32; // rdx
  LPVOID v33; // rcx
  struct IAudioProcessingObject **v34; // rdi
  __int64 *v35; // rbx
  bool v37; // sf
  int v38; // eax
  __int64 v39; // rdx
  int v40; // r13d
  int v41; // r12d
  __int64 v42; // rdi
  int v43; // r15d
  int v44; // r14d
  int v45; // esi
  LPVOID v46; // rcx
  struct IAudioSystemEffects2 **v47; // rbx
  __int64 v48; // rdx
  char *v49; // [rsp+30h] [rbp-99h]
  __int64 v50; // [rsp+38h] [rbp-91h]
  LPVOID pv; // [rsp+88h] [rbp-41h] BYREF
  __int64 *v52; // [rsp+90h] [rbp-39h] BYREF
  char *v53; // [rsp+98h] [rbp-31h]
  struct _GUID v54; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-11h]
  int v56; // [rsp+C0h] [rbp-9h]
  int v57; // [rsp+C4h] [rbp-5h]
  __int64 v58[8]; // [rsp+C8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+47h]
  int v60; // [rsp+118h] [rbp+4Fh] BYREF
  struct _GUID *v61; // [rsp+128h] [rbp+5Fh]
  int v62; // [rsp+130h] [rbp+67h]

  v62 = a4;
  v61 = a3;
  v9 = 0;
  if ( *((int *)this + 24) <= 0 )
  {
    v15 = (__int64 *)((char *)this + 104);
    v13 = (_QWORD *)((char *)this + 88);
    v55 = (__int64)this + 88;
LABEL_15:
    v20 = 0;
    v60 = 0;
    v21 = a7;
    if ( *((int *)this + 28) > 0 )
    {
      while ( 1 )
      {
        v52 = 0LL;
        pv = 0LL;
        v22 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                                                                       (__int64)v15,
                                                                       v20);
        v23 = *v22;
        v24 = ***v22;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v52);
        LODWORD(v53) = v24(v23, &GUID_48d5d115_0037_423d_a1d7_f4be39ae9dd6, &v52);
        if ( (int)v53 < 0 )
        {
          break;
        }
        v25 = *v52;
        v26 = v60;
        v27 = *v13 + 16LL * v60;
        v54 = *v61;
        LODWORD(v53) = (*(__int64 (__fastcall **)(__int64 *, struct IMMDevice *, __int64, struct _GUID *, int, enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001, unsigned __int64))(v25 + 24))(
                         v52,
                         a2,
                         v27,
                         &v54,
                         v62,
                         a5,
                         (unsigned __int64)&pv & -(__int64)(v21 != 0LL));
        if ( (int)v53 < 0 )
        {
          goto LABEL_57;
        }
        v28 = *((_DWORD *)this + 32);
        v29 = *((_DWORD *)this + 33);
        if ( v28 == v29 )
        {
          if ( v29 )
          {
            v37 = (v28 & 0x40000000) != 0;
            v30 = 2 * v28;
            if ( v37 )
            {
              goto LABEL_55;
            }
          }
          else
          {
            v30 = 1;
          }
          if ( v30 > 0xFFFFFFFuLL || (v31 = _o__recalloc(*((_QWORD *)this + 15), v30, 8LL)) == 0 )
          {
LABEL_55:
            v12 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              788LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
              (const char *)0x8007000ELL);
            Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(&pv);
            goto LABEL_59;
          }
          *((_DWORD *)this + 33) = v30;
          *((_QWORD *)this + 15) = v31;
        }
        v32 = (LPVOID *)(*((_QWORD *)this + 15) + 8LL * *((int *)this + 32));
        if ( v32 )
        {
          *v32 = pv;
          v33 = pv;
          if ( pv )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
            v33 = pv;
          }
        }
        else
        {
          v33 = pv;
        }
        ++*((_DWORD *)this + 32);
        if ( v33 )
        {
          pv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v33 + 16LL))(v33);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v52);
        v20 = v26 + 1;
        v60 = v20;
        if ( v20 >= *((_DWORD *)this + 28) )
        {
          goto LABEL_30;
        }
      }
      v26 = v60;
LABEL_57:
      v56 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v13,
                                   v26)
                               + 15);
      v57 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v13,
                                   v26)
                               + 14);
      v54.Data1 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                         (__int64)v13,
                                         v26)
                                     + 13);
      v40 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v13,
                                   v26)
                               + 12);
      v41 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v13,
                                   v26)
                               + 11);
      v42 = v55;
      v43 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v55, v26) + 10);
      v44 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v42, v26) + 9);
      v45 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v42, v26) + 8);
      LODWORD(v42) = *(unsigned __int16 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                             v42,
                                             v26)
                                         + 6);
      LODWORD(v50) = *(unsigned __int16 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                             v55,
                                             v26)
                                         + 4);
      LODWORD(v49) = *(_DWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v55, v60);
      v12 = (unsigned int)v53;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        792LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v53,
        (unsigned __int64)"SysFxInitializationFailure{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
        v49,
        v50,
        v42,
        v45,
        v44,
        v43,
        v41,
        v40,
        v54.Data1,
        v57,
        v56);
      v46 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v46 + 16LL))(v46);
      }
LABEL_59:
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v52);
      return v12;
    }
LABEL_30:
    v58[0] = 0LL;
    if ( (**(int (__fastcall ***)(CCompositeSystemEffect *, GUID *, __int64 *))this)(
           this,
           &GUID_25385759_3236_4101_a943_25693dfb5d2d,
           v58) >= 0 )
    {
      *((_DWORD *)this + 19) = 1;
    }
    if ( *((_DWORD *)this + 28) == 1 )
    {
      v34 = a6;
      if ( a6 )
      {
        v35 = (__int64 *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                           (__int64)v15,
                           0);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v35);
        *v34 = (struct IAudioProcessingObject *)*v35;
      }
      if ( v21 )
      {
        if ( *((int *)this + 32) <= 0 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v47 = (struct IAudioSystemEffects2 **)*((_QWORD *)this + 15);
        if ( *v47 )
        {
          ((void (__fastcall *)(struct IAudioSystemEffects2 *))(*v47)->lpVtbl->AddRef)(*v47);
        }
        *v21 = *v47;
      }
      goto LABEL_36;
    }
    if ( a6
      && (v38 = (**(__int64 (__fastcall ***)(CCompositeSystemEffect *, GUID *))this)(
                  this,
                  &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10),
          v12 = v38,
          v38 < 0) )
    {
      v48 = 814LL;
    }
    else
    {
      if ( !v21
        || (v38 = (**(__int64 (__fastcall ***)(CCompositeSystemEffect *, GUID *, struct IAudioSystemEffects2 **))this)(
                    this,
                    &GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56,
                    v21),
            v12 = v38,
            v38 >= 0) )
      {
LABEL_36:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v58);
        return 0LL;
      }
      v48 = 817LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v48,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)v38);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v58);
    return v12;
  }
  while ( 1 )
  {
    *(_QWORD *)&v54.Data1 = 0LL;
    pv = 0LL;
    GetId = a2->lpVtbl->GetId;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v11 = ((__int64 (__fastcall *)(struct IMMDevice *, LPVOID *))GetId)(a2, &pv);
    v12 = v11;
    if ( v11 < 0 )
    {
      v39 = 768LL;
      goto LABEL_49;
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v54);
    v13 = (_QWORD *)((char *)this + 88);
    v55 = (__int64)this + 88;
    v14 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)this + 88, v9);
    v60 = *((_DWORD *)this + 18);
    v52 = (__int64 *)pv;
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CAPOWrapperClient,IAudioProcessingObject,unsigned short const * &,enum APO_TYPE &,_GUID const &>(
            &v54,
            (__int64 *)&v52,
            (unsigned int *)&v60,
            v14);
    v12 = v11;
    if ( v11 < 0 )
    {
      v39 = 770LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v39,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v11);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      goto LABEL_50;
    }
    v15 = (__int64 *)((char *)this + 104);
    v16 = *((_DWORD *)this + 28);
    if ( v16 == *((_DWORD *)this + 29) )
    {
      break;
    }
LABEL_10:
    v19 = (__int64 *)(*((_QWORD *)this + 13) + 8LL * *((int *)this + 28));
    if ( v19 )
    {
      *v19 = *(_QWORD *)&v54.Data1;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v19);
    }
    ++*((_DWORD *)this + 28);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v54);
    if ( ++v9 >= *((_DWORD *)this + 24) )
    {
      goto LABEL_15;
    }
  }
  if ( *((_DWORD *)this + 29) )
  {
    v37 = (v16 & 0x40000000) != 0;
    v17 = 2 * v16;
    if ( v37 )
    {
      goto LABEL_45;
    }
  }
  else
  {
    v17 = 1;
  }
  if ( v17 <= 0xFFFFFFFuLL )
  {
    v18 = _o__recalloc(*v15, v17, 8LL);
    if ( v18 )
    {
      *((_DWORD *)this + 29) = v17;
      *v15 = v18;
      goto LABEL_10;
    }
  }
LABEL_45:
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    772LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)0x8007000ELL);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
LABEL_50:
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v54);
  return v12;
}
