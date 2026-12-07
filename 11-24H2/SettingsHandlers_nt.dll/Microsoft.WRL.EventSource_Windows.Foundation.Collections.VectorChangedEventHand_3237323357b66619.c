/*
 * XREFs of ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?add_VectorChanged@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@345@PEAUEventRegistrationToken@@@Z
 *     ?add_VectorChanged@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAUEventRegistrationToken@@@Z
 *     ?add_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@345@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3,
        ...)
{
  __int64 v3; // r13
  char *v6; // r12
  RTL_SRWLOCK *v7; // rbp
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rdi
  int v12; // esi
  __int64 v13; // rax
  bool v14; // cf
  __int64 v15; // rax
  char *v16; // rax
  __int64 v17; // rax
  void *v18; // rax
  volatile int *v19; // rdx
  char *v20; // rcx
  volatile int *v21; // rdx
  _QWORD *Ptr; // rax
  __int64 *v24; // r13
  __int64 *v25; // rdi
  __int64 v26; // rsi
  __int64 *v27; // r12
  _QWORD **v28; // rdi
  volatile int *v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-48h]
  char v33; // [rsp+38h] [rbp-40h] BYREF
  __int64 v34; // [rsp+80h] [rbp+8h] BYREF
  __int64 v35; // [rsp+90h] [rbp+18h]
  _QWORD *v36; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v36 = va_arg(va1, _QWORD *);
  v35 = a3;
  v3 = a3;
  v6 = 0LL;
  *v36 = 0LL;
  v7 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  if ( a1->Ptr )
  {
    v8 = ((__int64)(*((_QWORD *)a1->Ptr + 3) - *((_QWORD *)a1->Ptr + 2)) >> 3) + 1;
  }
  else
  {
    v8 = 1LL;
  }
  v9 = 0LL;
  v10 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v10;
  if ( !v10 )
  {
    v12 = -2147024882;
LABEL_24:
    if ( v7 )
    {
      ReleaseSRWLockExclusive(v7);
    }
    return (unsigned int)v12;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v10);
  *(_QWORD *)v11 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 24) = 0LL;
  *(_QWORD *)(v11 + 32) = 0LL;
  v13 = 8 * v8;
  if ( !is_mul_ok(v8, 8uLL) )
  {
    v13 = -1LL;
  }
  v14 = __CFADD__(v13, 8LL);
  v15 = v13 + 8;
  if ( v14 )
  {
    v15 = -1LL;
  }
  v16 = (char *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    *(_QWORD *)v16 = v8;
    v6 = v16 + 8;
    `eh vector constructor iterator'(
      v16 + 8,
      8LL,
      v8,
      (void (__fastcall *)(char *))bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>);
  }
  *(_QWORD *)(v11 + 16) = v6;
  v17 = 8 * v8;
  if ( !is_mul_ok(v8, 8uLL) )
  {
    v17 = -1LL;
  }
  v18 = operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)(v11 + 32) = v18;
  v20 = *(char **)(v11 + 16);
  if ( v20 )
  {
    if ( v18 )
    {
      *(_QWORD *)(v11 + 24) = v20;
      v12 = 0;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v20);
  }
  operator delete(*(void **)(v11 + 32));
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 32) = 0LL;
  v12 = -2147024882;
LABEL_19:
  if ( v12 >= 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 12), v19);
    v9 = (_QWORD *)v11;
    v12 = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v11, v19);
  if ( v12 < 0 )
  {
    if ( v9 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v9,
        v21);
    }
    goto LABEL_24;
  }
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    v24 = (__int64 *)Ptr[4];
    v25 = (__int64 *)Ptr[2];
    if ( v25 != (__int64 *)Ptr[3] )
    {
      do
      {
        v32 = *v24;
        v26 = *v25;
        v27 = (__int64 *)v9[3];
        if ( *v27 != *v25 )
        {
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(*v25);
          }
          v34 = *v27;
          *v27 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        }
        *(_QWORD *)(v9[4] + 8 * ((__int64)(v9[3] - v9[2]) >> 3)) = v32;
        v9[3] += 8LL;
        ++v24;
        ++v25;
      }
      while ( v25 != *((__int64 **)a1->Ptr + 3) );
    }
    v3 = v35;
  }
  *v36 = a2;
  v28 = (_QWORD **)v9[3];
  if ( *v28 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(_QWORD *))(*a2 + 8LL))(a2);
    }
    v36 = *v28;
    *v28 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  }
  *(_QWORD *)(v9[4] + 8 * ((__int64)(v9[3] - v9[2]) >> 3)) = v3;
  v9[3] += 8LL;
  AcquireSRWLockExclusive(a1 + 1);
  v30 = 0LL;
  if ( &v33 != (char *)a1 )
  {
    v30 = (__int64)a1->Ptr;
    a1->Ptr = 0LL;
  }
  v31 = (__int64)a1->Ptr;
  a1->Ptr = v9;
  if ( v31 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v31, v29);
  }
  if ( a1 != (RTL_SRWLOCK *)-8LL )
  {
    ReleaseSRWLockExclusive(a1 + 1);
  }
  if ( v7 )
  {
    ReleaseSRWLockExclusive(v7);
  }
  if ( v30 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v30, v29);
  }
  return 0LL;
}
