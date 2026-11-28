/*
 * XREFs of ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802C96D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802CAE68 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x1802CB3EC (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802CCD18 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPCSettingsEnum::Next(CPCSettingsEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  struct _ITEMID_CHILD *v7; // rbx
  int CurrentItem; // edi
  int v9; // eax
  unsigned int v10; // eax
  struct _ITEMID_CHILD *v12; // [rsp+20h] [rbp-48h] BYREF
  struct IItem *v13; // [rsp+28h] [rbp-40h] BYREF

  v7 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    v9 = CPCSettingsEnum::_EnsureIndexBase(this, 1LL, *((unsigned int *)this + 22));
    CurrentItem = v9;
    if ( v9 == -2147024809 )
      return 1;
    if ( v9 )
      return (unsigned int)CurrentItem;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v13);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(this, *((_DWORD *)this + 22), &v13);
    if ( CurrentItem < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v13);
      return (unsigned int)CurrentItem;
    }
    v12 = 0LL;
    CurrentItem = CPCSettingsFolder::s_CreatePCSettingsPidl(v13, &v12);
    if ( CurrentItem >= 0 )
    {
      if ( a4 )
        *a4 = 1;
      v10 = *((_DWORD *)this + 22);
      if ( v10 + 1 >= v10 )
      {
        *((_DWORD *)this + 22) = v10 + 1;
        CurrentItem = 0;
        *a3 = v12;
LABEL_16:
        CoTaskMemFree(v7);
        goto LABEL_17;
      }
      *((_DWORD *)this + 22) = -1;
      CurrentItem = -2147024362;
    }
    v7 = v12;
    goto LABEL_16;
  }
  return (unsigned int)-2147024809;
}
