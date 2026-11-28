/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x1802073C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,XWinRT::IntVersionTag,0>::GetMany(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 i; // rcx
  int v8; // ebx
  _DWORD *v9; // r12
  unsigned __int32 v10; // r14d
  _DWORD *v11; // rax
  __int64 k; // rbx
  __int64 v13; // rcx
  bool v14; // zf
  signed __int32 v15; // eax
  _DWORD *v16; // rax
  __int64 j; // rbx
  __int64 v18; // rcx

  *a4 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    *(_QWORD *)(a3 + 8 * i) = 0LL;
  v8 = *(_DWORD *)(a1 + 48);
  v9 = *(_DWORD **)(a1 + 32);
  if ( v8 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 40);
    if ( *(_BYTE *)(a1 + 56) )
    {
      v8 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, _QWORD, __int64, _DWORD *))(*(_QWORD *)v9 + 128LL))(
             v9,
             v10,
             a2,
             a3,
             a4);
      if ( v8 >= 0 )
        *(_DWORD *)(a1 + 40) = v10 + *a4;
    }
    else
    {
      while ( 1 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 32) + 128LL))(
               *(_QWORD *)(a1 + 32),
               v10,
               a2,
               a3,
               a4);
        if ( v8 < 0 )
          break;
        v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), v10 + *a4, v10);
        v14 = v10 == v15;
        v10 = v15;
        if ( v14 )
          break;
        v16 = a4;
        for ( j = 0LL; (unsigned int)j < *a4; v16 = a4 )
        {
          v18 = *(_QWORD *)(a3 + 8 * j);
          if ( v18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          *(_QWORD *)(a3 + 8 * j) = 0LL;
          j = (unsigned int)(j + 1);
        }
        *v16 = 0;
      }
    }
    if ( *(_DWORD *)(a1 + 52) != v9[22] )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        v11 = a4;
        for ( k = 0LL; (unsigned int)k < *a4; v11 = a4 )
        {
          v13 = *(_QWORD *)(a3 + 8 * k);
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          *(_QWORD *)(a3 + 8 * k) = 0LL;
          k = (unsigned int)(k + 1);
        }
        *v11 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v8, 0LL);
  }
  return (unsigned int)v8;
}
