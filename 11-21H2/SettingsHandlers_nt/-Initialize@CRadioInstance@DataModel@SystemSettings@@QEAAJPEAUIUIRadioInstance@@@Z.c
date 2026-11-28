/*
 * XREFs of ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x18017BCA8
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18017B3DC (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x18017C390 (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008F5E4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Initialize(HSTRING *this, struct IUIRadioInstance *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  unsigned __int16 *v6; // rcx
  HSTRING v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  LPVOID pv[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v12[3]; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+98h] [rbp+38h] BYREF
  int v14; // [rsp+A0h] [rbp+40h] BYREF
  char v15; // [rsp+A8h] [rbp+48h] BYREF

  v12[0] = 0LL;
  v4 = *(_QWORD *)a2;
  v12[1] = (unsigned __int16 *)-1LL;
  v12[2] = (unsigned __int16 *)-1LL;
  v5 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(v4 + 40))(a2, v12);
  if ( v5 < 0 )
  {
LABEL_15:
    v6 = v12[0];
    goto LABEL_16;
  }
  v6 = v12[0];
  if ( v12[0] )
  {
    v5 = Windows::Internal::String::_InitializeHelper(this + 29, (const WCHAR *)v12[0]);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, int *, int *, char *))(*(_QWORD *)a2 + 48LL))(
             a2,
             &v13,
             &v14,
             &v15);
      if ( v5 >= 0 )
      {
        *((_BYTE *)this + 312) = v13 != 0;
        *((_BYTE *)this + 313) = v14 != 0;
        if ( this[26] != (HSTRING)a2 )
        {
          (*(void (__fastcall **)(struct IUIRadioInstance *))(*(_QWORD *)a2 + 8LL))(a2);
          v7 = this[26];
          this[26] = (HSTRING)a2;
          if ( v7 )
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
        }
        v5 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, char *))(*(_QWORD *)a2 + 72LL))(
               a2,
               (char *)this + 216);
        if ( v5 >= 0 )
        {
          pv[0] = 0LL;
          v8 = *(_QWORD *)a2;
          pv[1] = (LPVOID)-1LL;
          pv[2] = (LPVOID)-1LL;
          v5 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, LPVOID *))(v8 + 24))(a2, pv);
          v9 = pv[0];
          if ( v5 >= 0 )
          {
            if ( pv[0] )
            {
              v5 = Windows::Internal::String::_InitializeHelper(this + 28, (const WCHAR *)pv[0]);
              v9 = pv[0];
            }
            else
            {
              v5 = -2147467261;
            }
          }
          if ( v9 )
            CoTaskMemFree(v9);
        }
      }
    }
    goto LABEL_15;
  }
  v5 = -2147467261;
LABEL_16:
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v5;
}
