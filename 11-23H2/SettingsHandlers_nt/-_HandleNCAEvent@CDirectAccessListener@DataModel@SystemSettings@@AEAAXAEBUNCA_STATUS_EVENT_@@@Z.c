/*
 * XREFs of ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800A0BC8
 * Callers:
 *     ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z @ 0x1800A15A0 (-s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180052C68 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x18009EC4C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800A0620 (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1518 (-_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A1558 (-_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_HandleNCAEvent(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const struct NCA_STATUS_EVENT_ *a2)
{
  __int64 v4; // rcx
  bool v5; // al
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 52) = 0;
  *((_WORD *)this + 106) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_BYTE *)this + 204) = 0;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll((_QWORD *)this + 28);
  *((_DWORD *)this + 64) = 0;
  if ( *(_DWORD *)a2 )
  {
    v4 = *((_QWORD *)this + 36);
    v6 = 0;
    v7 = 4;
    NcaGetConfig(v4, 8LL, &v6, &v7);
    v5 = v6 != 0;
    *((_BYTE *)this + 168) = v6 != 0;
    if ( v5 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
      *((_QWORD *)this + 23) = -1LL;
      *((_QWORD *)this + 24) = -1LL;
      SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue((__int64)this, 7LL, (_QWORD *)this + 22);
      if ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == 1 )
        {
          *((_DWORD *)this + 50) = 2;
        }
        else if ( *(_DWORD *)a2 == 2 )
        {
          *((_DWORD *)this + 50) = 3;
        }
        else
        {
          *((_DWORD *)this + 50) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 50) = 0;
      }
    }
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)this);
  }
  else
  {
    SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(this);
    SystemSettings::DataModel::CDirectAccessListener::_Subscribe(this);
  }
}
