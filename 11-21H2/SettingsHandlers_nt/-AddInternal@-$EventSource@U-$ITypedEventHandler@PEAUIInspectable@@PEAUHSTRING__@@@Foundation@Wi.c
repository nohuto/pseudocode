/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180020D30
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180024640 (-add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU-$ITypedEventHandler@PEAUIIn.c)
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18001F268 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180020FE0 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180023090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        __int64 a1,
        struct IUnknown *a2,
        void *a3,
        struct IUnknown **a4)
{
  RTL_SRWLOCK *v4; // rbp
  Microsoft::WRL::Details::EventTargetArray *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  Microsoft::WRL::Details::EventTargetArray *v16; // rax
  Microsoft::WRL::Details::EventTargetArray *v17; // rdi
  void **v18; // r14
  struct IUnknown **i; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  Microsoft::WRL::Details::EventTargetArray *v23; // rbx
  Microsoft::WRL::Details::EventTargetArray *v24; // rcx
  Microsoft::WRL::Details::EventTargetArray *v25; // [rsp+60h] [rbp+8h] BYREF
  __int64 v26; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v9 = *(Microsoft::WRL::Details::EventTargetArray **)a1;
  v25 = 0LL;
  if ( v9 )
    v10 = ((__int64)(*((_QWORD *)v9 + 3) - *((_QWORD *)v9 + 2)) >> 3) + 1;
  else
    v10 = 1LL;
  v26 = v10;
  v12 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &v25,
          (unsigned __int64 *)&v26);
  if ( v12 >= 0 )
  {
    v16 = *(Microsoft::WRL::Details::EventTargetArray **)a1;
    v17 = v25;
    if ( *(_QWORD *)a1 )
    {
      v18 = (void **)*((_QWORD *)v16 + 4);
      for ( i = (struct IUnknown **)*((_QWORD *)v16 + 2); i != *((struct IUnknown ***)v16 + 3); ++i )
      {
        Microsoft::WRL::Details::EventTargetArray::AddTail(v17, *i, *v18);
        v16 = *(Microsoft::WRL::Details::EventTargetArray **)a1;
        ++v18;
      }
    }
    *a4 = a2;
    Microsoft::WRL::Details::EventTargetArray::AddTail(v17, a2, a3);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    v23 = 0LL;
    if ( &v25 == (Microsoft::WRL::Details::EventTargetArray **)a1 )
    {
      v24 = *(Microsoft::WRL::Details::EventTargetArray **)a1;
    }
    else
    {
      v23 = *(Microsoft::WRL::Details::EventTargetArray **)a1;
      v24 = 0LL;
    }
    *(_QWORD *)a1 = v17;
    if ( v24 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        v24,
        v20,
        v21,
        v22);
    if ( a1 != -8 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( v23 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        v23,
        v20,
        v21,
        v22);
    return 0LL;
  }
  else
  {
    if ( v25 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        v25,
        v11,
        v13,
        v14);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    return (unsigned int)v12;
  }
}
