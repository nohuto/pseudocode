/*
 * XREFs of ?MoveNext@?$SimpleVectorIterator@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180043A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,XWinRT::IntVersionTag,1>::MoveNext(
        __int64 a1,
        bool *a2)
{
  int v3; // ebx
  __int64 v5; // rbp
  unsigned __int32 v6; // edx
  bool v7; // zf
  signed __int32 v8; // eax

  *a2 = 0;
  v3 = *(_DWORD *)(a1 + 80);
  v5 = *(_QWORD *)(a1 + 64);
  if ( v3 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 72);
    while ( 1 )
    {
      *a2 = 0;
      if ( v6 >= *(_DWORD *)(a1 + 76) )
        break;
      v3 = 0;
      *a2 = v6 + 1 < *(_DWORD *)(a1 + 76);
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 72), v6 + 1, v6);
      v7 = v6 == v8;
      v6 = v8;
      if ( v7 )
        goto LABEL_8;
      *a2 = 0;
    }
    v3 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
LABEL_8:
    if ( *(_DWORD *)(a1 + 84) != *(_DWORD *)(v5 + 136) )
    {
      *(_DWORD *)(a1 + 80) = -2147483636;
      if ( v3 < 0 )
      {
        RoTransformError((unsigned int)v3, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        *a2 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
