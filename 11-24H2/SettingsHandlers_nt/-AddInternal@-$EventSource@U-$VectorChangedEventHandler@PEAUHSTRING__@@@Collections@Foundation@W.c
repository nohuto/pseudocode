/*
 * XREFs of ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180050D60
 * Callers:
 *     ?add_VectorChanged@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAUEventRegistrationToken@@@Z @ 0x180090090 (-add_VectorChanged@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalizat.c)
 *     ?add_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@345@PEAUEventRegistrationToken@@@Z @ 0x180090140 (-add_VectorChanged@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredica.c)
 *     ?add_VectorChanged@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@345@PEAUEventRegistrationToken@@@Z @ 0x18011BD60 (-add_VectorChanged@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180037060 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18003EDC0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800513E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180061180 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18006118C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180062248 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3,
        ...)
{
  __int64 v3; // r13
  _QWORD *v6; // r12
  RTL_SRWLOCK *v7; // rbp
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  int v12; // esi
  __int64 v13; // rax
  bool v14; // cf
  unsigned __int64 v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 v17; // rax
  void *v18; // rax
  volatile int *v19; // rdx
  __int64 v20; // rcx
  _QWORD *Ptr; // rax
  __int64 *v23; // r13
  __int64 *v24; // rdi
  __int64 v25; // rsi
  __int64 *v26; // r12
  _QWORD **v27; // rdi
  PVOID v28; // rdi
  PVOID v29; // rcx
  __int64 v30; // [rsp+30h] [rbp-48h]
  char v31; // [rsp+38h] [rbp-40h] BYREF
  __int64 v32; // [rsp+80h] [rbp+8h] BYREF
  __int64 v33; // [rsp+90h] [rbp+18h]
  _QWORD *v34; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v34 = va_arg(va1, _QWORD *);
  v33 = a3;
  v3 = a3;
  v6 = 0LL;
  *v34 = 0LL;
  v7 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  if ( a1->Ptr )
    v8 = ((__int64)(*((_QWORD *)a1->Ptr + 3) - *((_QWORD *)a1->Ptr + 2)) >> 3) + 1;
  else
    v8 = 1LL;
  v9 = 0LL;
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( !v10 )
  {
    v12 = -2147024882;
LABEL_24:
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    return (unsigned int)v12;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v10);
  *v11 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v11[2] = 0LL;
  v11[3] = 0LL;
  v11[4] = 0LL;
  v13 = 8 * v8;
  if ( !is_mul_ok(v8, 8uLL) )
    v13 = -1LL;
  v14 = __CFADD__(v13, 8LL);
  v15 = v13 + 8;
  if ( v14 )
    v15 = -1LL;
  v16 = (unsigned __int64 *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    *v16 = v8;
    v6 = v16 + 1;
    `eh vector constructor iterator'(
      v16 + 1,
      8uLL,
      v8,
      bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>,
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>);
  }
  v11[2] = v6;
  v17 = 8 * v8;
  if ( !is_mul_ok(v8, 8uLL) )
    v17 = -1LL;
  v18 = operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
  v11[4] = v18;
  v20 = v11[2];
  if ( v20 )
  {
    if ( v18 )
    {
      v11[3] = v20;
      v12 = 0;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'();
  }
  operator delete((void *)v11[4]);
  v11[2] = 0LL;
  v11[4] = 0LL;
  v12 = -2147024882;
LABEL_19:
  if ( v12 >= 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v11 + 12), v19);
    v9 = v11;
    v12 = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v11);
  if ( v12 < 0 )
  {
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
    goto LABEL_24;
  }
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    v23 = (__int64 *)Ptr[4];
    v24 = (__int64 *)Ptr[2];
    if ( v24 != (__int64 *)Ptr[3] )
    {
      do
      {
        v30 = *v23;
        v25 = *v24;
        v26 = (__int64 *)v9[3];
        if ( *v26 != *v24 )
        {
          if ( v25 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(*v24);
          v32 = *v26;
          *v26 = v25;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        }
        *(_QWORD *)(v9[4] + 8 * ((__int64)(v9[3] - v9[2]) >> 3)) = v30;
        v9[3] += 8LL;
        ++v23;
        ++v24;
      }
      while ( v24 != *((__int64 **)a1->Ptr + 3) );
    }
    v3 = v33;
  }
  *v34 = a2;
  v27 = (_QWORD **)v9[3];
  if ( *v27 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(_QWORD *))(*a2 + 8LL))(a2);
    v34 = *v27;
    *v27 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  }
  *(_QWORD *)(v9[4] + 8 * ((__int64)(v9[3] - v9[2]) >> 3)) = v3;
  v9[3] += 8LL;
  AcquireSRWLockExclusive(a1 + 1);
  v28 = 0LL;
  if ( &v31 != (char *)a1 )
  {
    v28 = a1->Ptr;
    a1->Ptr = 0LL;
  }
  v29 = a1->Ptr;
  a1->Ptr = v9;
  if ( v29 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v29);
  if ( a1 != (RTL_SRWLOCK *)-8LL )
    ReleaseSRWLockExclusive(a1 + 1);
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  if ( v28 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v28);
  return 0LL;
}
