/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18003EEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800228E4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180024650 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveShellHookNotificationInternal@@@@@@QEAAJ_K0@Z @ 0x18005B3C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V-$CTPo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18014C880 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *const a2,
        unsigned int a3,
        struct IUnknown *a4,
        unsigned int *a5)
{
  _QWORD *v9; // rdx
  __int64 v10; // r12
  __int64 v11; // r10
  __int64 v12; // rcx
  IImmersiveRawInputTouchNotification *v13; // rax
  IImmersiveRawInputTouchNotification *v14; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v15; // rcx
  int v16; // esi
  unsigned int *v17; // r14
  void **v18; // rbx
  __int64 v19; // r15
  int v20; // eax
  unsigned __int64 v21; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 v23; // rdx
  _QWORD *v24; // rdx
  __int64 v25; // rdi
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v29; // rdi
  unsigned __int128 v30; // rax
  void *v31[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v32; // [rsp+80h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() != *((_DWORD *)this + 50) && !IsAgile(a4) )
    return 2147942487LL;
  v9 = &unk_180493E70;
  v10 = 0LL;
  if ( a3 )
  {
    v11 = 0LL;
    v12 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)(v12 >> 3) >= 0x2E )
        goto LABEL_9;
      if ( *v9 == *a2 )
        break;
      if ( *v9 >= *a2 )
        goto LABEL_22;
      ++v9;
      v12 += 8LL;
LABEL_8:
      if ( (unsigned int)(v11 >> 3) >= a3 )
        goto LABEL_9;
    }
    v10 |= 1LL << (v12 >> 3);
    ++v9;
    v12 += 8LL;
LABEL_22:
    ++a2;
    v11 += 8LL;
    goto LABEL_8;
  }
LABEL_9:
  v32 = 0LL;
  v13 = (IImmersiveRawInputTouchNotification *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( !v13 )
  {
    v16 = -2147024882;
    goto LABEL_33;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(v13);
  v15 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal>::`vftable';
  if ( v15 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
  *((_QWORD *)v14 + 2) = v10;
  *(_QWORD *)v14 = &CShellHookNotificationHolder::`vftable';
  *((_QWORD *)v14 + 3) = a4;
  if ( a4 )
    ((void (__fastcall *)(struct IUnknown *))a4->AddRef)(a4);
  v16 = (**(__int64 (__fastcall ***)(IImmersiveRawInputTouchNotification *, GUID *, __int64 *))v14)(
          v14,
          &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
          &v32);
  (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( v16 < 0 )
    goto LABEL_33;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v17 = a5;
  v18 = (void **)((char *)this + 160);
  v19 = v32;
  v20 = 0;
  *a5 = 0;
  v21 = *((_QWORD *)this + 23);
  if ( v21 < 5 )
  {
    v31[1] = (void *)((v21 * (unsigned __int128)2uLL) >> 64);
    v29 = 2 * v21;
    if ( !is_mul_ok(v21, 2uLL) )
      goto LABEL_44;
    if ( v29 >= 5 )
    {
      if ( v29 > 0xFFFFFFFE )
        v29 = 4294967294LL;
    }
    else
    {
      v29 = 5LL;
    }
    v31[0] = 0LL;
    v30 = v29 * (unsigned __int128)8uLL;
    v31[2] = *((void **)&v30 + 1);
    if ( !is_mul_ok(v29, 8uLL) )
    {
LABEL_44:
      v16 = -2147024362;
      goto LABEL_32;
    }
    v20 = CTCoAllocPolicy::Realloc((IMalloc *)v31, *((__int64 *)&v30 + 1), *v18, 8 * v29, v31);
    v16 = v20;
    if ( v20 >= 0 )
    {
      *v18 = v31[0];
      *((_QWORD *)this + 23) = v29;
      goto LABEL_17;
    }
  }
  v16 = v20;
  if ( v20 >= 0 )
  {
LABEL_17:
    for ( i = 0LL; ; ++i )
    {
      v23 = *((_QWORD *)this + 21);
      if ( i >= v23 )
        break;
      v24 = (char *)*v18 + 8 * i;
      if ( !*v24 )
      {
        if ( v24 )
          *v24 = v19;
        *v17 = i;
        goto LABEL_29;
      }
    }
    LODWORD(v25) = 0;
    v16 = 0;
    if ( v23 != *((_QWORD *)this + 23)
      || (v16 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
                  (char *)this + 160,
                  v23 + 1),
          v16 >= 0) )
    {
      v26 = (_QWORD *)(*((_QWORD *)this + 20) + 8 * (*((_QWORD *)this + 21))++);
      if ( v26 )
        *v26 = v19;
      v25 = *((_QWORD *)this + 21) - 1LL;
    }
    if ( v16 >= 0 )
    {
      *v17 = v25;
LABEL_29:
      ++*((_DWORD *)this + 48);
      ++*v17;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      goto LABEL_30;
    }
    goto LABEL_32;
  }
LABEL_30:
  if ( v16 >= 0 )
    *((_QWORD *)this + 27) |= v10;
LABEL_32:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
LABEL_33:
  v27 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return (unsigned int)v16;
}
