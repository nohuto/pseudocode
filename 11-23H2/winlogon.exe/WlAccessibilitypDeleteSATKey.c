/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_956024123@@@details@wil@@QEAA_NXZ
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  __int64 result; // rax
  char IsEnabled; // al
  HKEY v3; // rcx
  WCHAR *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // edi
  HANDLE ProcessHeap; // rax
  LPCWSTR lpSubKey; // [rsp+38h] [rbp+10h] BYREF

  lpSubKey = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpSubKey);
  if ( !(_DWORD)result )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_956024123>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_956024123>::GetImpl'::`2'::impl);
    v4 = (WCHAR *)lpSubKey;
    if ( IsEnabled )
    {
      v5 = SafeRegDeleteTree(v3, (unsigned __int16 *)lpSubKey);
    }
    else
    {
      v5 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, lpSubKey);
    }
    v6 = 0;
    if ( v5 != 2 )
    {
      v6 = v5;
    }
    if ( v6
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v6);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    return v6;
  }
  return result;
}
