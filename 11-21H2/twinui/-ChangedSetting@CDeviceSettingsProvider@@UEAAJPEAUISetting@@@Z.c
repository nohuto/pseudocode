/*
 * XREFs of ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x180366590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x1803675F8 (-UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::ChangedSetting(CDeviceSettingsProvider *this, struct ISetting *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 (__fastcall *v6)(struct ISetting *, wchar_t **); // rbx
  int v7; // r15d
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  wchar_t *String2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+78h] [rbp+38h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF

  v19 = 0LL;
  if ( a2 )
  {
    v4 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v19);
    v18 = 0;
    v5 = v4;
    if ( v4 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 96LL))(v19, &v18);
  }
  else
  {
    v18 = 0;
    v5 = -2147024809;
  }
  String2 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(struct ISetting *, wchar_t **))(*(_QWORD *)a2 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String2);
    v16 = -1LL;
    v17 = -1LL;
    v5 = v6(a2, &String2);
    if ( v5 >= 0 )
    {
      v7 = -(v18 != 0);
      v8 = 0LL;
      if ( *((_QWORD *)this + 9) )
      {
        v9 = 0LL;
        do
        {
          v10 = *(const wchar_t **)(*((_QWORD *)this + 8) + 8 * v8);
          if ( v10 && !_wcsicmp(v10, String2) )
          {
            v11 = *((_QWORD *)this + 6);
            if ( *(_DWORD *)(v11 + v9 + 8) )
            {
              v12 = *(_QWORD *)(v11 + v9);
              v13 = 0LL;
            }
            else
            {
              v12 = 0LL;
              v13 = *(_QWORD *)(v11 + v9);
            }
            CDeviceSettingsProvider::UpdateDeviceConsent(this, v13, v12, (unsigned int)(v7 + 2));
          }
          ++v8;
          v9 += 32LL;
        }
        while ( v8 < *((_QWORD *)this + 9) );
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return (unsigned int)v5;
}
