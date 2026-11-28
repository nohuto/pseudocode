/*
 * XREFs of CPL_Open @ 0x1802D69A0
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803B9D80 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804AE230 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 *     CPL_LaunchRunDLLProcess @ 0x1802D687C (CPL_LaunchRunDLLProcess.c)
 */

__int64 __fastcall CPL_Open(unsigned __int16 *a1, HWND a2, int a3, unsigned __int16 *a4, struct IUnknown *a5)
{
  unsigned int v5; // edi
  WCHAR *v9; // rbx
  HINSTANCE v10; // rdx
  unsigned int v11; // eax
  unsigned int v14[4]; // [rsp+40h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v5 = 0;
  v9 = a1;
  if ( (unsigned __int64)a1 < 0x10000 )
  {
    if ( !LoadStringW(g_hinst, (UINT)a1, Buffer, 260) )
      return v5;
    v9 = Buffer;
  }
  v14[0] = 0;
  if ( a3
    || (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl)
      ? (v11 = CPL_SwitchToOrLaunch(0LL, v10, v9, 1, 2, a4, v14, 0LL))
      : (v11 = CPL_SwitchToOrLaunch(0LL, v10, v9, 1, 2, a4, v14, a5)),
        (v5 = v11) == 0 && v14[0] != 1223) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
      return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v9, a2, a3, (__int64)a4, (HINSTANCE)a5);
    else
      return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v9, a2, a3, (__int64)a4, 0LL);
  }
  return v5;
}
