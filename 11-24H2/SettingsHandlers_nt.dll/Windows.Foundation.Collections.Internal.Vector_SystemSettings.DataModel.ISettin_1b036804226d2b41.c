/*
 * XREFs of ?remove_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetArray@Details@23@@Z
 *     ?InternalAddRef@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::remove_VectorChanged(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v3; // r15
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // r12
  volatile int *v6; // rdx
  _QWORD *Ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v8; // r14
  _QWORD *v9; // rcx
  bool v10; // r13
  unsigned __int64 v11; // rbp
  volatile int *v12; // rax
  volatile int *v13; // rbx
  int v14; // ebp
  Microsoft::WRL::Details::EventTargetArray *v15; // rbx
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  __int64 *v18; // rbx
  unsigned __int64 v19; // r12
  volatile int **v20; // rdi
  __int64 v21; // rbp
  __int64 *v22; // rcx
  __int64 v23; // rcx
  volatile int *v25; // [rsp+20h] [rbp-68h] BYREF
  __int64 v26; // [rsp+28h] [rbp-60h] BYREF
  volatile int *v27; // [rsp+30h] [rbp-58h]
  __int64 v28; // [rsp+38h] [rbp-50h]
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
    {
      ReleaseSRWLockExclusive(v5);
    }
LABEL_46:
    v14 = 0;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
    return (unsigned int)v14;
  }
  v8 = 0LL;
  v9 = (_QWORD *)Ptr[2];
  v10 = 0;
  v11 = ((__int64)(Ptr[3] - (_QWORD)v9) >> 3) - 1;
  v31 = v11;
  if ( (__int64)(Ptr[3] - (_QWORD)v9) >> 3 == 1 )
  {
    v10 = *v9 == a2;
    goto LABEL_33;
  }
  v12 = (volatile int *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  v25 = v12;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v12);
    *(_QWORD *)v13 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 3) = 0LL;
    *((_QWORD *)v13 + 4) = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::Attach((__int64 *)&v33, v13);
    v25 = 0LL;
    v15 = v33;
    v14 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(v33, v11);
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef((RTL_SRWLOCK *)&v33, v16);
      v8 = v15;
      if ( v15 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          (__int64)v15,
          v17);
      }
      v14 = 0;
    }
    else if ( v15 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v15,
        v16);
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v25);
    if ( v14 >= 0 )
    {
      v18 = (__int64 *)*((_QWORD *)v3->Ptr + 2);
      if ( v18 == *((__int64 **)v3->Ptr + 3) )
      {
        goto LABEL_40;
      }
      v19 = v31;
      v20 = (volatile int **)*((_QWORD *)v3->Ptr + 4);
      do
      {
        if ( v10 || a2 != *v18 )
        {
          if ( !v19 )
          {
            break;
          }
          v27 = *v20;
          v21 = *v18;
          v22 = (__int64 *)*((_QWORD *)v8 + 3);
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
          v6 = v27;
          *(_QWORD *)(*((_QWORD *)v8 + 4) + 8 * ((__int64)(*((_QWORD *)v8 + 3) - *((_QWORD *)v8 + 2)) >> 3)) = v27;
          *((_QWORD *)v8 + 3) += 8LL;
          ++v20;
          --v19;
        }
        else
        {
          v10 = 1;
        }
        ++v18;
      }
      while ( v18 != *((__int64 **)v3->Ptr + 3) );
      v4 = v28;
      v5 = v3 + 2;
LABEL_33:
      if ( v10 )
      {
        AcquireSRWLockExclusive(v3 + 1);
        v4 = 0LL;
        if ( &v29 != (char *)v3 )
        {
          v4 = (__int64)v3->Ptr;
          v3->Ptr = 0LL;
        }
        v23 = (__int64)v3->Ptr;
        v3->Ptr = v8;
        if ( v23 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
            v23,
            v6);
        }
        if ( v3 != (RTL_SRWLOCK *)-8LL )
        {
          ReleaseSRWLockExclusive(v3 + 1);
        }
LABEL_42:
        if ( v5 )
        {
          ReleaseSRWLockExclusive(v5);
        }
        if ( v4 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
            v4,
            v6);
        }
        goto LABEL_46;
      }
LABEL_40:
      if ( v8 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          (__int64)v8,
          v6);
      }
      goto LABEL_42;
    }
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v8,
        v6);
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  return (unsigned int)v14;
}
