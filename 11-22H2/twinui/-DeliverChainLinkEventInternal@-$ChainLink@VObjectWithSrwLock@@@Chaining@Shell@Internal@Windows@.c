/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802CF7F8
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802CECE8 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802D15A0 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x180037688 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017C7E0 (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        _BYTE *a1,
        int a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // edi
  char v6; // r12
  __int64 *v7; // rbp
  RTL_SRWLOCK *v8; // rbx
  __int64 *v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)&a1[*(int *)(*((_QWORD *)a1 + 2) + 4LL) + 16];
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( a2 && (v5 = a2 - 1) != 0 )
  {
    if ( v5 == 1 )
      (*(void (__fastcall **)(_BYTE *, _QWORD, __int64))(*(_QWORD *)a1 + 88LL))(a1, 0LL, 2LL);
  }
  else
  {
    v6 = 0;
    v7 = (__int64 *)(a1 + 56);
    while ( 1 )
    {
      v12 = 0LL;
      v8 = (RTL_SRWLOCK *)&a1[*(int *)(*((_QWORD *)a1 + 2) + 4LL) + 16];
      v13 = v8;
      AcquireSRWLockExclusive(v8);
      if ( a1[81] )
      {
        v7 = (__int64 *)(a1 + 56);
        if ( !v6 )
        {
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
          goto LABEL_22;
        }
      }
      v6 = 1;
      a1[81] = 1;
      if ( !a1[80] )
        break;
      a1[80] = 0;
      if ( *((_QWORD *)a1 + 9) )
      {
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v12, (__int64 *)a1 + 9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 9);
        a1[80] = *v7 != 0;
        v10 = 1;
      }
      else
      {
        if ( !*v7 )
          break;
        v9 = Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=((__int64 *)a1 + 9, v7);
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v12, v9);
        v10 = 0;
      }
      v11 = v12;
      if ( !v12 )
        break;
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      (*(void (__fastcall **)(_BYTE *, __int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, v11, v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    a1[81] = 0;
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
}
