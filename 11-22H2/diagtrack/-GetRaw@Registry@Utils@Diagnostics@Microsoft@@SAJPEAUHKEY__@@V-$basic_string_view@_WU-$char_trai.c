/*
 * XREFs of ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x180231DEC
 * Callers:
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180231720 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002041C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180035388 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180159904 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetRaw(
        HKEY a1,
        _OWORD *a2,
        __m128i *a3,
        __int64 a4,
        _QWORD *a5,
        DWORD *a6)
{
  __int64 v7; // r14
  unsigned int v8; // r15d
  _BYTE *v9; // rbx
  _BYTE *pvData; // rsi
  size_t v11; // rdi
  const WCHAR *v12; // rax
  const WCHAR *v13; // rdx
  int ValueW; // edi
  unsigned int v15; // eax
  size_t v17; // rdi
  DWORD pcbData; // [rsp+40h] [rbp-C8h] BYREF
  DWORD pdwType[3]; // [rsp+44h] [rbp-C4h] BYREF
  PVOID v20[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  HKEY hkey; // [rsp+70h] [rbp-98h]
  DWORD *v23; // [rsp+78h] [rbp-90h]
  LPCWSTR lpSubKey[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v25[4]; // [rsp+A0h] [rbp-68h] BYREF

  hkey = a1;
  v23 = a6;
  pcbData = 256;
  *(_OWORD *)v20 = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__int64)v20);
  *(_OWORD *)v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0;
  v9 = 0LL;
  pvData = 0LL;
  do
  {
    if ( pcbData >= (unsigned __int64)(v9 - pvData) )
    {
      if ( pcbData <= (unsigned __int64)(v9 - pvData) )
        goto LABEL_9;
      if ( pcbData > (unsigned __int64)(v7 - (_QWORD)pvData) )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)v20, pcbData);
        v7 = v21;
        v9 = v20[1];
        pvData = v20[0];
        goto LABEL_9;
      }
      v11 = pcbData - (v9 - pvData);
      memset_0(v9, 0, v11);
      v9 += v11;
    }
    else
    {
      v9 = &pvData[pcbData];
    }
    v20[1] = v9;
LABEL_9:
    v12 = (const WCHAR *)std::wstring::wstring(v25, a3);
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    v13 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v13 = lpSubKey[0];
    ValueW = RegGetValueW(hkey, v13, v12, 0xFFFFu, pdwType, pvData, &pcbData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    if ( ValueW != 234 )
      break;
    v15 = v8++;
  }
  while ( v15 < 3 );
  if ( ValueW )
  {
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    std::vector<unsigned char>::_Tidy((__int64)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
    return (unsigned int)ValueW;
  }
  else
  {
    if ( pcbData >= (unsigned __int64)(v9 - pvData) )
    {
      if ( pcbData > (unsigned __int64)(v9 - pvData) )
      {
        if ( pcbData <= (unsigned __int64)(v7 - (_QWORD)pvData) )
        {
          v17 = pcbData - (v9 - pvData);
          memset_0(v9, 0, v17);
          v20[1] = &v9[v17];
        }
        else
        {
          std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)v20, pcbData);
        }
      }
    }
    else
    {
      v20[1] = &pvData[pcbData];
    }
    *v23 = pdwType[0];
    std::vector<enum gsl::byte>::operator=(a5, v20);
    std::vector<unsigned char>::_Tidy((__int64)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
    return 0LL;
  }
}
