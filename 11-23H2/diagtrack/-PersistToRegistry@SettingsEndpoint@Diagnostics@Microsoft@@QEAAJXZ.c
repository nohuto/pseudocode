/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180125F14
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x18010A67C (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x18014EC90 (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801C6058 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C6CA8 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int16 *appended; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // r8
  const char *v13; // r9
  int v14; // r9d
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  int v21; // r9d
  int v23[4]; // [rsp+30h] [rbp-69h] BYREF
  int v24[4]; // [rsp+40h] [rbp-59h] BYREF
  int v25[4]; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v26[2]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v28[2]; // [rsp+80h] [rbp-19h] BYREF
  __int128 Src; // [rsp+A0h] [rbp+7h] BYREF
  __m128i si128; // [rsp+B0h] [rbp+17h]
  int v31; // [rsp+C0h] [rbp+27h]
  __int64 v32; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  std::wstring::wstring(&Src, &LocaleName);
  v31 = 0x200000;
  v32 = 0LL;
  *(_OWORD *)v24 = *(_OWORD *)&off_1803742A8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__m128i *)v24, v2, v3);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v5, v6);
  *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 13, v25);
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__m128i *)v24, (__int64)v7, v8);
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, L".", v10, v11);
  *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 17, v23);
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__m128i *)v24, (__int64)v12, v13);
  v28[0] = Src;
  v28[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  *(_OWORD *)v24 = *(_OWORD *)&off_18037DC00;
  *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v25);
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v23, (__int64)v24, v14, 0);
  v16 = v15;
  if ( v15 >= 0 )
  {
    *(_OWORD *)v23 = *(_OWORD *)&off_18037DC10;
    *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v25);
    v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v24, (__int64)v23, v18, 0);
    v16 = v15;
    if ( v15 >= 0 )
    {
      *(_OWORD *)v23 = *(_OWORD *)&off_18037DC30;
      *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v25);
      v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v24, (__int64)v23, v19, 0);
      v16 = v15;
      if ( v15 >= 0 )
      {
        *(_OWORD *)v23 = *(_OWORD *)&off_18037DC40;
        *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v25);
        v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v24, (__int64)v23, v20, 0);
        v16 = v15;
        if ( v15 >= 0 )
        {
          *(_OWORD *)v23 = *(_OWORD *)&off_18037DC20;
          *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v25);
          v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int64)v24,
                  (__int64)v23,
                  v21,
                  0);
          v16 = v15;
          if ( v15 >= 0 )
          {
            *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 9, v27);
            *(_OWORD *)v24 = *(_OWORD *)&off_18037DDA0;
            *(_OWORD *)v25 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v26);
            v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v25,
                    (__int64)v24,
                    (__int64)v23,
                    0);
            v16 = v15;
            if ( v15 >= 0 )
            {
              *(_OWORD *)v25 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 21, v26);
              *(_OWORD *)v23 = *(_OWORD *)&off_18037DDB0;
              *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v27);
              v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
                      HKEY_LOCAL_MACHINE,
                      (__int128 *)v24,
                      (__int64)v23,
                      (__int64)v25,
                      0);
              v16 = v15;
              if ( v15 >= 0 )
              {
                *(_OWORD *)v25 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 25, v26);
                *(_OWORD *)v23 = *(_OWORD *)&off_18037DD80;
                *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v27);
                v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
                        HKEY_LOCAL_MACHINE,
                        (__int128 *)v24,
                        (__int64)v23,
                        (__int64)v25,
                        0);
                v16 = v15;
                if ( v15 >= 0 )
                {
                  *(_OWORD *)v25 = *(_OWORD *)&off_18037DD90;
                  *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v26);
                  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                          HKEY_LOCAL_MACHINE,
                          (__int64)v23,
                          (__int64)v25,
                          *((_DWORD *)this + 4),
                          0);
                  v16 = v15;
                  if ( v15 >= 0 )
                  {
                    *(_OWORD *)v25 = *(_OWORD *)&off_1803742B8;
                    *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v26);
                    v15 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                            HKEY_LOCAL_MACHINE,
                            (__int64)v23,
                            (__int64)v25,
                            *((_QWORD *)this + 3),
                            0);
                    v16 = v15;
                    if ( v15 >= 0 )
                    {
                      *(_OWORD *)v25 = *(_OWORD *)&off_18037DDE0;
                      *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v26);
                      v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                              HKEY_LOCAL_MACHINE,
                              (__int64)v23,
                              (__int64)v25,
                              *((_BYTE *)this + 1) != 0,
                              0);
                      v16 = v15;
                      if ( v15 >= 0 )
                      {
                        *(_OWORD *)v25 = *(_OWORD *)&off_18037DDF0;
                        *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v26);
                        v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                                HKEY_LOCAL_MACHINE,
                                (__int64)v23,
                                (__int64)v25,
                                *((_BYTE *)this + 2) != 0,
                                0);
                        v16 = v15;
                        if ( v15 >= 0 )
                        {
                          *(_OWORD *)v25 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 5, v26);
                          *(_OWORD *)v23 = *(_OWORD *)&off_18037DDC0;
                          *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v27);
                          v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
                                  HKEY_LOCAL_MACHINE,
                                  (__int128 *)v24,
                                  (__int64)v23,
                                  (__int64)v25,
                                  0);
                          v16 = v15;
                          if ( v15 >= 0 )
                          {
                            *(_OWORD *)v25 = *(_OWORD *)&off_18037DDD0;
                            *(_OWORD *)v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v26);
                            v15 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                                    HKEY_LOCAL_MACHINE,
                                    (__int64)v23,
                                    (__int64)v25,
                                    *((_QWORD *)this + 4),
                                    0);
                            v16 = v15;
                            if ( v15 >= 0 )
                            {
                              v16 = 0;
                              goto LABEL_31;
                            }
                            v17 = 341LL;
                          }
                          else
                          {
                            v17 = 340LL;
                          }
                        }
                        else
                        {
                          v17 = 339LL;
                        }
                      }
                      else
                      {
                        v17 = 338LL;
                      }
                    }
                    else
                    {
                      v17 = 337LL;
                    }
                  }
                  else
                  {
                    v17 = 336LL;
                  }
                }
                else
                {
                  v17 = 335LL;
                }
              }
              else
              {
                v17 = 334LL;
              }
            }
            else
            {
              v17 = 333LL;
            }
          }
          else
          {
            v17 = 332LL;
          }
        }
        else
        {
          v17 = 331LL;
        }
      }
      else
      {
        v17 = 330LL;
      }
    }
    else
    {
      v17 = 329LL;
    }
  }
  else
  {
    v17 = 328LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v15);
LABEL_31:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return v16;
}
