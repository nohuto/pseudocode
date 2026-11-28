/*
 * XREFs of ??$InvokeDelegates@V_lambda_c9c685f4b511a166cba47b3706675bb7_@@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_c9c685f4b511a166cba47b3706675bb7_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18003C864
 * Callers:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18005108C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$InvokeAll@PEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAVVectorChangedEventArgs@Internal@234@@?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAVVectorChangedEventArgs@Internal@456@@Z @ 0x180058FC0 (--$InvokeAll@PEAU-$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAVVect.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18003EDC0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x180042CC8 (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800513E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Attach@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetArray@Details@23@@Z @ 0x18005B130 (-Attach@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetAr.c)
 *     ?InternalAddRef@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ @ 0x18005C1E4 (-InternalAddRef@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_c9c685f4b511a166cba47b3706675bb7_,Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>>(
        _QWORD **a1,
        _QWORD *a2,
        RTL_SRWLOCK *a3)
{
  _QWORD *v4; // r9
  _QWORD **v5; // r10
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  _QWORD *v8; // r15
  _QWORD *i; // r14
  int v10; // eax
  __int64 *v11; // rsi
  PVOID v12; // rdi
  RTL_SRWLOCK *v13; // r12
  _QWORD *Ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v15; // r14
  __int64 **v16; // rcx
  bool v17; // cl
  _QWORD *v18; // rax
  _QWORD *v19; // r15
  Microsoft::WRL::Details::EventTargetArray *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // r15d
  _QWORD *v25; // rax
  __int64 **v26; // r15
  __int64 *v27; // r12
  unsigned __int64 v28; // rbx
  __int64 *v29; // rcx
  __int64 *v30; // rdx
  PVOID v31; // rcx
  __int64 v32; // rcx
  Microsoft::WRL::Details::EventTargetArray *v34; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v35; // [rsp+28h] [rbp-48h]
  _QWORD *v36; // [rsp+30h] [rbp-40h]
  unsigned __int64 v37; // [rsp+38h] [rbp-38h]
  _QWORD *v38; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v39; // [rsp+48h] [rbp-28h]
  _QWORD *v40; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v41; // [rsp+58h] [rbp-18h] BYREF
  __int64 v42; // [rsp+60h] [rbp-10h]
  char v43; // [rsp+68h] [rbp-8h] BYREF
  _BOOL8 v45; // [rsp+B8h] [rbp+48h] BYREF
  __int64 *v46; // [rsp+C8h] [rbp+58h]

  v4 = a2;
  v5 = a1;
  v6 = 0;
  v7 = 0LL;
  v39 = 0LL;
  if ( a2 )
  {
    v40 = a2;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef(&v40, a2, a3, a2);
    v40 = 0LL;
    v7 = v4;
    v39 = v4;
  }
  v8 = (_QWORD *)v7[4];
  for ( i = (_QWORD *)v7[2]; ; ++i )
  {
    v36 = i;
    v35 = v8;
    if ( i == (_QWORD *)v7[3] )
      break;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)*i + 24LL))(*i, **v5, *v5[1], v4);
    v6 = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError((unsigned int)v10, 0LL, 0LL);
      v11 = (__int64 *)*i;
      v12 = 0LL;
      v13 = a3 + 2;
      AcquireSRWLockExclusive(a3 + 2);
      Ptr = a3->Ptr;
      if ( a3->Ptr )
      {
        v15 = 0LL;
        v16 = (__int64 **)Ptr[2];
        v37 = ((__int64)(Ptr[3] - (_QWORD)v16) >> 3) - 1;
        LOBYTE(v45) = 0;
        if ( !v37 )
        {
          v17 = *v16 == v11;
          goto LABEL_47;
        }
        v18 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v19 = v18;
        v38 = v18;
        if ( !v18 )
          goto LABEL_29;
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v18);
        *v19 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
        v19[2] = 0LL;
        v19[3] = 0LL;
        v19[4] = 0LL;
        v34 = 0LL;
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::Attach(&v34, v19);
        v38 = 0LL;
        v20 = v34;
        LODWORD(v46) = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(v34, v37);
        if ( (int)v46 >= 0 )
        {
          Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef(&v34, v21, v22, v23);
          v15 = v20;
          if ( v20 )
          {
            v34 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v20);
          }
          v24 = 0;
        }
        else
        {
          if ( v20 )
          {
            v34 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v20);
          }
          v24 = (int)v46;
        }
        Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v38);
        if ( v24 < 0 )
        {
          if ( v15 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v15);
LABEL_29:
          if ( a3 != (RTL_SRWLOCK *)-16LL )
            ReleaseSRWLockExclusive(a3 + 2);
          i = v36;
          v8 = v35;
          goto LABEL_32;
        }
        v25 = a3->Ptr;
        v46 = (__int64 *)*((_QWORD *)a3->Ptr + 4);
        v26 = (__int64 **)v25[2];
        if ( v26 == (__int64 **)v25[3] )
          goto LABEL_54;
        v17 = v45;
        v27 = v46;
        v28 = v37;
        do
        {
          if ( v17 || v11 != *v26 )
          {
            if ( !v28 )
              break;
            v42 = *v27;
            v29 = *v26;
            v46 = v29;
            v30 = (__int64 *)*((_QWORD *)v15 + 3);
            v37 = (unsigned __int64)v30;
            if ( (__int64 *)*v30 != v29 )
            {
              if ( v29 )
              {
                (*(void (__fastcall **)(__int64 *))(*v29 + 8))(v29);
                v29 = v46;
                v30 = (__int64 *)v37;
              }
              v41 = (_QWORD *)*v30;
              *v30 = (__int64)v29;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
            }
            *(_QWORD *)(*((_QWORD *)v15 + 4) + 8 * ((__int64)(*((_QWORD *)v15 + 3) - *((_QWORD *)v15 + 2)) >> 3)) = v42;
            *((_QWORD *)v15 + 3) += 8LL;
            ++v27;
            --v28;
            v17 = v45;
          }
          else
          {
            v17 = 1;
            LOBYTE(v45) = 1;
          }
          ++v26;
        }
        while ( v26 != *((__int64 ***)a3->Ptr + 3) );
        v7 = v39;
        v13 = a3 + 2;
LABEL_47:
        if ( !v17 )
        {
LABEL_54:
          if ( v15 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v15);
        }
        else
        {
          AcquireSRWLockExclusive(a3 + 1);
          v12 = 0LL;
          if ( &v43 != (char *)a3 )
          {
            v12 = a3->Ptr;
            a3->Ptr = 0LL;
          }
          v31 = a3->Ptr;
          a3->Ptr = v15;
          if ( v31 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v31);
          if ( a3 != (RTL_SRWLOCK *)-8LL )
            ReleaseSRWLockExclusive(a3 + 1);
        }
        if ( v13 )
          ReleaseSRWLockExclusive(v13);
        if ( v12 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v12);
        i = v36;
        v8 = v35;
        goto LABEL_32;
      }
      if ( a3 != (RTL_SRWLOCK *)-16LL )
        ReleaseSRWLockExclusive(a3 + 2);
    }
    else
    {
      if ( v10 >= 0 )
        goto LABEL_33;
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v46 = (__int64 *)*v8;
        v45 = 0LL;
        if ( (int)RoGetMatchingRestrictedErrorInfo(v6, &v45) >= 0 && (int)RoReportFailedDelegate(*i, v45) >= 0 )
          v6 = 0;
        v32 = v45;
        if ( v45 )
        {
          v45 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        v7 = v39;
        break;
      }
      RoTransformError(v6, 0LL, 0LL);
    }
LABEL_32:
    v6 = 0;
LABEL_33:
    ++v8;
    v5 = a1;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  return v6;
}
