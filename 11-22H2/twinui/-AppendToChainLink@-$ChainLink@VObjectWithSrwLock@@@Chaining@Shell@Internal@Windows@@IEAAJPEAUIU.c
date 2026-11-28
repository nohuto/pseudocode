/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802CECE8
 * Callers:
 *     _lambda_c7420165d44daad070912691c1ea598e_::operator() @ 0x1800C04AC (_lambda_c7420165d44daad070912691c1ea598e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017C7E0 (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??R_lambda_255689d3b4887db67cf72c57db6d1228_@@QEBAJXZ @ 0x1802CE5F8 (--R_lambda_255689d3b4887db67cf72c57db6d1228_@@QEBAJXZ.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802CF7F8 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  RTL_SRWLOCK *v4; // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // esi
  _QWORD *v15[2]; // [rsp+20h] [rbp-20h] BYREF
  char v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v18; // [rsp+60h] [rbp+20h] BYREF
  __int64 v19; // [rsp+68h] [rbp+28h] BYREF

  v4 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v19 = 0LL;
  v5 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v6 = v5(a2, &GUID_602076f4_9793_429d_a999_f951052e28e9, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x173,
      (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (const char *)(unsigned int)v6);
    goto LABEL_23;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, a1);
  if ( v8 < 0 )
  {
    v7 = v8;
    goto LABEL_23;
  }
  v15[0] = &v19;
  v15[1] = (_QWORD *)a1;
  v9 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v9);
  v10 = *(_QWORD *)(a1 + 32);
  v11 = (*(_QWORD *)(a1 + 40) - v10) >> 3;
  if ( v11 )
  {
    v18 = 0;
    v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v10 + 8 * v11 - 8) + 48LL))(
            *(_QWORD *)(v10 + 8 * v11 - 8),
            &v18);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18E,
        (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)(unsigned int)v12);
      if ( v9 )
        ReleaseSRWLockExclusive(v9);
      v16 = 0;
      _lambda_255689d3b4887db67cf72c57db6d1228_::operator()(v15);
      v7 = v13;
      goto LABEL_23;
    }
    if ( !v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18F,
        (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)0x80070055LL);
      if ( v9 )
        ReleaseSRWLockExclusive(v9);
LABEL_15:
      v16 = 0;
      _lambda_255689d3b4887db67cf72c57db6d1228_::operator()(v15);
      v7 = -2147024811;
      goto LABEL_23;
    }
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x192,
      (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (const char *)0x80070055LL);
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=((__int64 *)(a1 + 56), &v19);
  *(_BYTE *)(a1 + 80) = 1;
  ++*(_DWORD *)(a1 + 64);
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(a1, 0LL);
  v7 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v7;
}
