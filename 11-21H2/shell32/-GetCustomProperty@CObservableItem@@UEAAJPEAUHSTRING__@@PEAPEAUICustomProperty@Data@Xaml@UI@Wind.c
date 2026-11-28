/*
 * XREFs of ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180452B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItem@@@Z @ 0x18044ED84 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x180453218 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180457584 (-_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180458E60 (-_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::GetCustomProperty(
        CObservableItem *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v6; // eax
  const struct _GUID *v7; // r8
  int PropertyFromCache; // ebx
  __int64 (__fastcall *v9)(char *, HSTRING, struct IInspectable **); // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  char *v13; // [rsp+30h] [rbp-58h] BYREF
  struct IInspectable *v14; // [rsp+38h] [rbp-50h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-48h] BYREF
  struct IInspectable *v16; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = GetPropertyNamespace(a2) - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(
                            (CObservableItem *)((char *)this - 32),
                            a2,
                            v7,
                            (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v10 = *((_QWORD *)this + 20);
        if ( v10 )
        {
          PropertyFromCache = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v10 + 48LL))(
                                v10,
                                a2,
                                a3);
          if ( PropertyFromCache < 0 )
            return (unsigned int)PropertyFromCache;
        }
        else
        {
          PropertyFromCache = 0;
        }
        if ( *a3 )
          CObservableItem::_CacheProperty((CObservableItem *)((char *)this - 32), *a3);
      }
    }
    else
    {
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(
                            (CObservableItem *)((char *)this - 32),
                            a2,
                            v7,
                            (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v16 = 0LL;
        v9 = *(__int64 (__fastcall **)(char *, HSTRING, struct IInspectable **))(*((_QWORD *)this + 2) + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v16);
        PropertyFromCache = v9((char *)this + 16, a2, &v16);
        if ( PropertyFromCache >= 0 )
        {
          v13 = (char *)this - 32;
          v14 = v16;
          StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
          PropertyFromCache = Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItem *>(
                                a3,
                                &StringRawBuffer,
                                &v14,
                                (unsigned int *)this + 45,
                                &v13);
          if ( PropertyFromCache >= 0 )
            CObservableItem::_CacheProperty((CObservableItem *)((char *)this - 32), *a3);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v16);
      }
    }
  }
  else
  {
    v11 = *((_QWORD *)this + 19);
    if ( v11 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v11 + 48LL))(
                             v11,
                             a2,
                             a3);
    else
      return 0;
  }
  return (unsigned int)PropertyFromCache;
}
