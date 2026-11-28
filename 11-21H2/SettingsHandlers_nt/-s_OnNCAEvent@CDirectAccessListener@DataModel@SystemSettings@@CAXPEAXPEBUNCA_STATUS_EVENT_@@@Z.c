/*
 * XREFs of ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z @ 0x1800A36C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004E940 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800A295C (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A3670 (-_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const struct NCA_STATUS_EVENT_ *a2)
{
  unsigned __int64 v4; // rdi
  void *v5; // rcx
  __int64 v6; // rcx
  bool v7; // al
  void *v8; // rcx
  void *v9; // rdx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  *((_BYTE *)this + 204) = 0;
  *((_DWORD *)this + 52) = 0;
  v4 = 0LL;
  *((_WORD *)this + 106) = 0;
  for ( *((_QWORD *)this + 27) = 0LL; v4 < *((_QWORD *)this + 29); ++v4 )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 28) + 8 * v4));
  v5 = (void *)*((_QWORD *)this + 28);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  if ( *(_DWORD *)a2 )
  {
    v6 = *((_QWORD *)this + 36);
    v10 = 0;
    v11 = 4;
    NcaGetConfig(v6, 8LL, &v10, &v11);
    v7 = v10 != 0;
    *((_BYTE *)this + 168) = v10 != 0;
    if ( v7 )
    {
      v8 = (void *)*((_QWORD *)this + 22);
      if ( v8 )
      {
        CoTaskMemFree(v8);
        *((_QWORD *)this + 22) = 0LL;
      }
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
    v9 = (void *)*((_QWORD *)this + 38);
    if ( v9 )
    {
      NcaStatusEventUnsubscribe(*((void **)this + 37), v9);
      *((_QWORD *)this + 38) = 0LL;
    }
    SystemSettings::DataModel::CDirectAccessListener::_Subscribe((void **)this);
  }
}
