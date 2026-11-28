/*
 * XREFs of ?remove_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18004E920
 * Callers:
 *     <none>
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

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::remove_VectorChanged(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v3; // r15
  PVOID v4; // rdi
  RTL_SRWLOCK *v5; // r12
  _QWORD *Ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v7; // r14
  _QWORD *v8; // rcx
  bool v9; // r13
  unsigned __int64 v10; // rbp
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  int v13; // ebp
  Microsoft::WRL::Details::EventTargetArray *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 *v18; // rbx
  unsigned __int64 v19; // r12
  __int64 *v20; // rdi
  __int64 v21; // rbp
  __int64 *v22; // rcx
  PVOID v23; // rcx
  _QWORD *v25; // [rsp+20h] [rbp-68h] BYREF
  __int64 v26; // [rsp+28h] [rbp-60h] BYREF
  __int64 v27; // [rsp+30h] [rbp-58h]
  void *v28; // [rsp+38h] [rbp-50h]
  char v29; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp+18h]
  __int64 *v32; // [rsp+A0h] [rbp+18h]
  Microsoft::WRL::Details::EventTargetArray *v33; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 136);
  v4 = 0LL;
  v28 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 152);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 152));
  Ptr = v3->Ptr;
  if ( !v3->Ptr )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
LABEL_46:
    v13 = 0;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
    return (unsigned int)v13;
  }
  v7 = 0LL;
  v8 = (_QWORD *)Ptr[2];
  v9 = 0;
  v10 = ((__int64)(Ptr[3] - (_QWORD)v8) >> 3) - 1;
  v31 = v10;
  if ( (__int64)(Ptr[3] - (_QWORD)v8) >> 3 == 1 )
  {
    v9 = *v8 == a2;
    goto LABEL_33;
  }
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v25 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
    *v12 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::Attach(&v33, v12);
    v25 = 0LL;
    v14 = v33;
    v13 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(v33, v10);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef(&v33, v15, v16, v17);
      v7 = v14;
      if ( v14 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v14);
      v13 = 0;
    }
    else if ( v14 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v14);
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v25);
    if ( v13 >= 0 )
    {
      v18 = (__int64 *)*((_QWORD *)v3->Ptr + 2);
      if ( v18 == *((__int64 **)v3->Ptr + 3) )
        goto LABEL_40;
      v19 = v31;
      v20 = (__int64 *)*((_QWORD *)v3->Ptr + 4);
      do
      {
        if ( v9 || a2 != *v18 )
        {
          if ( !v19 )
            break;
          v27 = *v20;
          v21 = *v18;
          v22 = (__int64 *)*((_QWORD *)v7 + 3);
          v32 = v22;
          if ( *v22 != *v18 )
          {
            if ( v21 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
              v22 = v32;
            }
            v26 = *v22;
            *v22 = v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          }
          *(_QWORD *)(*((_QWORD *)v7 + 4) + 8 * ((__int64)(*((_QWORD *)v7 + 3) - *((_QWORD *)v7 + 2)) >> 3)) = v27;
          *((_QWORD *)v7 + 3) += 8LL;
          ++v20;
          --v19;
        }
        else
        {
          v9 = 1;
        }
        ++v18;
      }
      while ( v18 != *((__int64 **)v3->Ptr + 3) );
      v4 = v28;
      v5 = v3 + 2;
LABEL_33:
      if ( v9 )
      {
        AcquireSRWLockExclusive(v3 + 1);
        v4 = 0LL;
        if ( &v29 != (char *)v3 )
        {
          v4 = v3->Ptr;
          v3->Ptr = 0LL;
        }
        v23 = v3->Ptr;
        v3->Ptr = v7;
        if ( v23 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v23);
        if ( v3 != (RTL_SRWLOCK *)-8LL )
          ReleaseSRWLockExclusive(v3 + 1);
LABEL_42:
        if ( v5 )
          ReleaseSRWLockExclusive(v5);
        if ( v4 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
        goto LABEL_46;
      }
LABEL_40:
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
      goto LABEL_42;
    }
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return (unsigned int)v13;
}
