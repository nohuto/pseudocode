/*
 * XREFs of ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x1802CB3EC
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802C87E0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802C96D0 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_GetCurrentItem(CPCSettingsEnum *this, int a2, struct IItem **a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, GUID *, struct IItem **); // rbp
  struct IItem *v9; // rax
  struct IItem *v11; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-40h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
         *((_QWORD *)this + 10),
         &v12);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v11 = 0LL;
  v7 = *((_QWORD *)this + 10);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v7 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v11);
  if ( (int)v4 >= 0 && (int)v4 < *((_DWORD *)this + 26) )
  {
    v6 = v8(
           v7,
           v12,
           *(unsigned int *)(*((_QWORD *)this + 12) + 4 * v4),
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           &v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(v11, 0LL, 0LL);
      if ( v6 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *a3 = v9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v11);
    return (unsigned int)v6;
  }
  RaiseException(0xC000008C, 1u, 0, 0LL);
  __debugbreak();
  return CPCSettingsEnum::_GetCurrentItem_::_1_::dtor_0();
}
