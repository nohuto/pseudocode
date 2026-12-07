/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r12
  HSTRING v7; // rbx
  int v8; // edi
  unsigned int *v9; // r14
  __int64 v10; // rax
  unsigned int v11; // r9d
  unsigned int v12; // edx
  __int64 v13; // r8
  RTL_SRWLOCK *v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-30h]
  unsigned int v17; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v18; // [rsp+38h] [rbp-18h]
  _BYTE v19[16]; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v21; // [rsp+A8h] [rbp+58h] BYREF

  v20 = 0;
  v17 = -2147483627;
  v6 = 0LL;
  v18 = 0LL;
  v7 = 0LL;
  XWinRT::SerializingLockPolicy::Write(&v21, (_DWORD *)(a1 + 120), &v20);
  v8 = v20;
  if ( v20 >= 0 )
  {
    v9 = (unsigned int *)(a1 + 88);
    if ( a3 )
    {
      a2 = *v9 - 1;
    }
    if ( a2 >= *v9 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v20 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v10 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v19,
              *(_DWORD *)(a1 + 168),
              (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v17, v10);
      v20 = XWinRT::detail::ReentrancyGuard<1>::hr(&v17);
      v8 = v20;
      if ( v20 >= 0 )
      {
        v7 = *(HSTRING *)(*(_QWORD *)(a1 + 104) + 8LL * a2);
        WindowsDeleteString(0LL);
        if ( a2 < *v9 - 1
          && memmove_s_0(
               (void *const)(*(_QWORD *)(a1 + 104) + 8LL * a2),
               8LL * (*v9 - a2 - 1),
               (const void *const)(*(_QWORD *)(a1 + 104) + 8LL * (a2 + 1)),
               8LL * (*v9 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v20 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          v11 = *(_DWORD *)(a1 + 92);
          ++*(_DWORD *)(a1 + 136);
          --*v9;
          v12 = v11 / 3;
          if ( *v9 < v11 / 3 )
          {
            v13 = 1LL;
            if ( v11 - 1 >= v11 - v12 )
            {
              v13 = v12;
            }
            v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                   a1,
                   v11 - (unsigned int)v13,
                   v13,
                   v11 - (unsigned int)v13);
            v20 = v8;
          }
        }
      }
      v6 = v18;
    }
  }
  if ( v21 )
  {
    v14 = v21 + 1;
    if ( LODWORD(v21->Ptr) == 1 )
    {
      LODWORD(v14->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v14);
    }
    v21 = 0LL;
  }
  WindowsDeleteString(v7);
  if ( v8 >= 0 )
  {
    v16 = a2;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v17,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           2,
           v16);
    v20 = v8;
  }
  if ( v6 )
  {
    *v6 = 0;
  }
  return (unsigned int)v8;
}
