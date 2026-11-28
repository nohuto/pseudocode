/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18021C9EC
 * Callers:
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18021B8D0 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x18014CE80 (--$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ?_Get_bits@?$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ @ 0x18014F1A0 (-_Get_bits@-$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v3; // edx
  unsigned int bits; // r8d
  int v5; // eax
  int v6; // eax
  DWORD dwOptions; // [rsp+28h] [rbp-19h]
  DWORD dwOptionsa; // [rsp+28h] [rbp-19h]
  _BYTE v10[4]; // [rsp+58h] [rbp+17h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp+1Bh]
  HKEY v12; // [rsp+60h] [rbp+1Fh] BYREF
  LSTATUS (__stdcall *v13)(HKEY); // [rsp+68h] [rbp+27h] BYREF
  _QWORD v14[2]; // [rsp+70h] [rbp+2Fh] BYREF
  int v15; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  char v17; // [rsp+A8h] [rbp+67h] BYREF
  unsigned int Data; // [rsp+B0h] [rbp+6Fh] BYREF
  DWORD v19; // [rsp+B8h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+7Fh] BYREF

  v17 = (char)this;
  Data = 0;
  v19 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
             L"RacSampleNumber",
             0x18u,
             0LL,
             &Data,
             &v19);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  v3 = Data;
  if ( v2 < 0 || Data - 1 > 0x5F5E0FF )
  {
    hKey = 0LL;
    v14[0] = &v17;
    v14[1] = 32LL;
    v15 = -1;
    do
      bits = std::_Rng_from_urng<unsigned int,std::random_device>::_Get_bits((__int64)v14);
    while ( bits / 0x5F5E100 >= 0x2A );
    Data = bits % 0x5F5E100 + 1;
    if ( hKey )
    {
      v12 = hKey;
      v10[0] = 0;
      LastError = GetLastError();
      v13 = RegCloseKey;
      wistd::invoke<long (*)(HKEY__ *),HKEY__ * &>((__int64 (__fastcall **)(_QWORD))&v13, &v12);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v10);
    }
    hKey = 0LL;
    v5 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           0,
           0LL,
           0,
           0x20006u,
           0LL,
           &hKey,
           0LL);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v5,
        dwOptions);
    v6 = RegSetValueExW(hKey, L"RacSampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v6,
        dwOptionsa);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    v3 = Data;
  }
  return (double)v3 / 100000000.0 * 100.0;
}
