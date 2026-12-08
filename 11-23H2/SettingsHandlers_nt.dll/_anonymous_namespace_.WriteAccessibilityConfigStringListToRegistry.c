/*
 * XREFs of _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ
 * Callees:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z
 *     ??1_Trace@@QEAA@XZ
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     WPP_SF_S
 *     WPP_SF_SSd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
        HKEY hKey,
        LPCWSTR lpSubKey,
        unsigned __int16 *a3,
        const BYTE *a4)
{
  int v8; // eax
  const wchar_t *v9; // rsi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  USHORT v11; // dx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  const HSTRING__ *v16[2]; // [rsp+30h] [rbp-30h] BYREF
  HKEY v17[4]; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+80h] [rbp+20h] BYREF

  v18 = 0;
  _Trace::_Trace(
    (_Trace *)v16,
    (const HSTRING__ *)L"`anonymous-namespace'::WriteAccessibilityConfigStringListToRegistry",
    &v18);
  memset(v17, 0, 24);
  v8 = ATL::CRegKey::Open(v17, hKey, lpSubKey, 0x20006u);
  v9 = L"HKLM";
  if ( hKey != HKEY_LOCAL_MACHINE )
  {
    v9 = L"HKCU";
  }
  if ( v8 )
  {
    if ( v8 > 0 )
    {
      v8 = (unsigned __int16)v8 | 0x80070000;
    }
    v18 = v8;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      v11 = 22;
LABEL_15:
      WPP_SF_SSd(
        v10->Logger,
        v11,
        &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
        (const HSTRING__ *)v9,
        (const HSTRING__ *)lpSubKey,
        v8);
    }
  }
  else
  {
    v8 = ATL::CRegKey::SetStringValue(v17, a3, a4);
    if ( v8 )
    {
      if ( v8 > 0 )
      {
        v8 = (unsigned __int16)v8 | 0x80070000;
      }
      v18 = v8;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        v11 = 23;
        goto LABEL_15;
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_S(
        WPP_GLOBAL_Control->Logger,
        0x18u,
        &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
        (const HSTRING__ *)a4);
    }
  }
  v12 = v18;
  ATL::CRegKey::Close(v17);
  _Trace::~_Trace(v16, v13, v14);
  return v12;
}
