/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011B4B8
 * Callers:
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x180119B74 (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x18015117C (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BF9E8 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C0890 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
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
  __int16 *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // xmm1_8
  int v21; // r9d
  __int128 *v22; // rdx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rdx
  int v26; // r9d
  __int128 *v27; // rax
  int v28; // r9d
  __int128 *v29; // rax
  int v30; // r9d
  __int128 *v31; // rax
  int v32; // r9d
  __int128 *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int128 *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int128 *v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int128 *v42; // rax
  __int128 *v43; // rax
  __int128 *v44; // rax
  BOOL v45; // r9d
  __int128 *v46; // rax
  BOOL v47; // r9d
  __int128 *v48; // rax
  _QWORD *v49; // rax
  __int64 v50; // rcx
  __int128 *v51; // rax
  __int128 *v52; // rax
  int v54[4]; // [rsp+38h] [rbp-49h] BYREF
  int v55[4]; // [rsp+48h] [rbp-39h] BYREF
  int v56[4]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v57; // [rsp+68h] [rbp-19h] BYREF
  __m128i v58; // [rsp+78h] [rbp-9h]
  __int128 Src; // [rsp+88h] [rbp+7h] BYREF
  __m128i v60; // [rsp+98h] [rbp+17h]
  int v61; // [rsp+A8h] [rbp+27h]
  __int64 v62; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  std::wstring::wstring(&Src, &LocaleName);
  v61 = 0x200000;
  v62 = 0LL;
  *(_OWORD *)v54 = *(_OWORD *)&off_180335C30;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__m128i *)v54, v2, v3);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v5, v6);
  v10 = (_QWORD *)((char *)this + 104);
  v11 = *((_QWORD *)this + 15);
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v10 = (_QWORD *)*v10;
  *(_QWORD *)v55 = v10;
  *(_QWORD *)&v55[2] = v11;
  *(_OWORD *)v54 = *(_OWORD *)v55;
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__m128i *)v54, v8, v9);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L".", v13, v14);
  v18 = (_QWORD *)((char *)this + 136);
  v19 = *((_QWORD *)this + 19);
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v18 = (_QWORD *)*v18;
  *(_QWORD *)v55 = v18;
  *(_QWORD *)&v55[2] = v19;
  *(_OWORD *)v54 = *(_OWORD *)v55;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__m128i *)v54, v16, v17);
  v57 = Src;
  v20 = v60.m128i_i64[0];
  v58 = v60;
  v60.m128i_i64[0] = 0LL;
  v60.m128i_i64[1] = 7LL;
  LOWORD(Src) = 0;
  v21 = *((__int16 *)this + 3);
  v22 = &v57;
  if ( _mm_srli_si128(v58, 8).m128i_u64[0] >= 8 )
    v22 = (__int128 *)v57;
  *(_QWORD *)v55 = v22;
  *(_QWORD *)&v55[2] = v20;
  *(_OWORD *)v54 = *(_OWORD *)&off_18033FFA0;
  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v55, (__m128i *)v54, v21, 0);
  v24 = v23;
  if ( v23 >= 0 )
  {
    v26 = *((__int16 *)this + 4);
    v27 = &v57;
    if ( v58.m128i_i64[1] >= 8uLL )
      v27 = (__int128 *)v57;
    *(_QWORD *)v55 = v27;
    *(_QWORD *)&v55[2] = v58.m128i_i64[0];
    *(_OWORD *)v54 = *(_OWORD *)&off_18033FFC0;
    v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v55, (__m128i *)v54, v26, 0);
    v24 = v23;
    if ( v23 >= 0 )
    {
      v28 = *((__int16 *)this + 5);
      v29 = &v57;
      if ( v58.m128i_i64[1] >= 8uLL )
        v29 = (__int128 *)v57;
      *(_QWORD *)v55 = v29;
      *(_QWORD *)&v55[2] = v58.m128i_i64[0];
      *(_OWORD *)v54 = *(_OWORD *)&off_18033FFB0;
      v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v55, (__m128i *)v54, v28, 0);
      v24 = v23;
      if ( v23 >= 0 )
      {
        v30 = *((__int16 *)this + 6);
        v31 = &v57;
        if ( v58.m128i_i64[1] >= 8uLL )
          v31 = (__int128 *)v57;
        *(_QWORD *)v55 = v31;
        *(_QWORD *)&v55[2] = v58.m128i_i64[0];
        *(_OWORD *)v54 = *(_OWORD *)&off_18033FFD0;
        v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__int64)v55,
                (__m128i *)v54,
                v30,
                0);
        v24 = v23;
        if ( v23 >= 0 )
        {
          v32 = *((__int16 *)this + 7);
          v33 = &v57;
          if ( v58.m128i_i64[1] >= 8uLL )
            v33 = (__int128 *)v57;
          *(_QWORD *)v55 = v33;
          *(_QWORD *)&v55[2] = v58.m128i_i64[0];
          *(_OWORD *)v54 = *(_OWORD *)&off_18033FFE0;
          v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int64)v55,
                  (__m128i *)v54,
                  v32,
                  0);
          v24 = v23;
          if ( v23 >= 0 )
          {
            v34 = (_QWORD *)((char *)this + 72);
            v35 = *((_QWORD *)this + 11);
            if ( *((_QWORD *)this + 12) >= 8uLL )
              v34 = (_QWORD *)*v34;
            *(_QWORD *)v55 = v34;
            *(_QWORD *)&v55[2] = v35;
            v36 = &v57;
            if ( v58.m128i_i64[1] >= 8uLL )
              v36 = (__int128 *)v57;
            *(_QWORD *)v54 = v36;
            *(_QWORD *)&v54[2] = v58.m128i_i64[0];
            *(_OWORD *)v56 = *(_OWORD *)&off_1803400E0;
            v23 = Microsoft::Diagnostics::Utils::Registry::SetString(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v54,
                    (__m128i *)v56,
                    (__int64)v55,
                    0);
            v24 = v23;
            if ( v23 >= 0 )
            {
              v37 = (_QWORD *)((char *)this + 168);
              v38 = *((_QWORD *)this + 23);
              if ( *((_QWORD *)this + 24) >= 8uLL )
                v37 = (_QWORD *)*v37;
              *(_QWORD *)v54 = v37;
              *(_QWORD *)&v54[2] = v38;
              v39 = &v57;
              if ( v58.m128i_i64[1] >= 8uLL )
                v39 = (__int128 *)v57;
              *(_QWORD *)v55 = v39;
              *(_QWORD *)&v55[2] = v58.m128i_i64[0];
              *(_OWORD *)v56 = *(_OWORD *)v54;
              *(_OWORD *)v54 = *(_OWORD *)&off_180340110;
              v23 = Microsoft::Diagnostics::Utils::Registry::SetString(
                      HKEY_LOCAL_MACHINE,
                      (__int128 *)v55,
                      (__m128i *)v54,
                      (__int64)v56,
                      0);
              v24 = v23;
              if ( v23 >= 0 )
              {
                v40 = (_QWORD *)((char *)this + 200);
                v41 = *((_QWORD *)this + 27);
                if ( *((_QWORD *)this + 28) >= 8uLL )
                  v40 = (_QWORD *)*v40;
                *(_QWORD *)v54 = v40;
                *(_QWORD *)&v54[2] = v41;
                v42 = &v57;
                if ( v58.m128i_i64[1] >= 8uLL )
                  v42 = (__int128 *)v57;
                *(_QWORD *)v55 = v42;
                *(_QWORD *)&v55[2] = v58.m128i_i64[0];
                *(_OWORD *)v56 = *(_OWORD *)v54;
                *(_OWORD *)v54 = *(_OWORD *)&off_180340120;
                v23 = Microsoft::Diagnostics::Utils::Registry::SetString(
                        HKEY_LOCAL_MACHINE,
                        (__int128 *)v55,
                        (__m128i *)v54,
                        (__int64)v56,
                        0);
                v24 = v23;
                if ( v23 >= 0 )
                {
                  v43 = &v57;
                  if ( v58.m128i_i64[1] >= 8uLL )
                    v43 = (__int128 *)v57;
                  *(_QWORD *)v54 = v43;
                  *(_QWORD *)&v54[2] = v58.m128i_i64[0];
                  *(_OWORD *)v56 = *(_OWORD *)&off_1803400F0;
                  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                          HKEY_LOCAL_MACHINE,
                          (__int64)v54,
                          (__m128i *)v56,
                          *((_DWORD *)this + 4),
                          0);
                  v24 = v23;
                  if ( v23 >= 0 )
                  {
                    v44 = &v57;
                    if ( v58.m128i_i64[1] >= 8uLL )
                      v44 = (__int128 *)v57;
                    *(_QWORD *)v54 = v44;
                    *(_QWORD *)&v54[2] = v58.m128i_i64[0];
                    *(_OWORD *)v56 = *(_OWORD *)&off_180335C50;
                    v23 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                            HKEY_LOCAL_MACHINE,
                            (__int64)v54,
                            (__m128i *)v56,
                            *((_QWORD *)this + 3),
                            0);
                    v24 = v23;
                    if ( v23 >= 0 )
                    {
                      v45 = *((_BYTE *)this + 1) != 0;
                      v46 = &v57;
                      if ( v58.m128i_i64[1] >= 8uLL )
                        v46 = (__int128 *)v57;
                      *(_QWORD *)v54 = v46;
                      *(_QWORD *)&v54[2] = v58.m128i_i64[0];
                      *(_OWORD *)v56 = *(_OWORD *)&off_180340140;
                      v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                              HKEY_LOCAL_MACHINE,
                              (__int64)v54,
                              (__m128i *)v56,
                              v45,
                              0);
                      v24 = v23;
                      if ( v23 >= 0 )
                      {
                        v47 = *((_BYTE *)this + 2) != 0;
                        v48 = &v57;
                        if ( v58.m128i_i64[1] >= 8uLL )
                          v48 = (__int128 *)v57;
                        *(_QWORD *)v54 = v48;
                        *(_QWORD *)&v54[2] = v58.m128i_i64[0];
                        *(_OWORD *)v56 = *(_OWORD *)&off_180340150;
                        v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                                HKEY_LOCAL_MACHINE,
                                (__int64)v54,
                                (__m128i *)v56,
                                v47,
                                0);
                        v24 = v23;
                        if ( v23 >= 0 )
                        {
                          v49 = (_QWORD *)((char *)this + 40);
                          v50 = *((_QWORD *)this + 7);
                          if ( *((_QWORD *)this + 8) >= 8uLL )
                            v49 = (_QWORD *)*v49;
                          *(_QWORD *)v54 = v49;
                          *(_QWORD *)&v54[2] = v50;
                          v51 = &v57;
                          if ( v58.m128i_i64[1] >= 8uLL )
                            v51 = (__int128 *)v57;
                          *(_QWORD *)v55 = v51;
                          *(_QWORD *)&v55[2] = v58.m128i_i64[0];
                          *(_OWORD *)v56 = *(_OWORD *)v54;
                          *(_OWORD *)v54 = *(_OWORD *)&off_180340100;
                          v23 = Microsoft::Diagnostics::Utils::Registry::SetString(
                                  HKEY_LOCAL_MACHINE,
                                  (__int128 *)v55,
                                  (__m128i *)v54,
                                  (__int64)v56,
                                  0);
                          v24 = v23;
                          if ( v23 >= 0 )
                          {
                            v52 = &v57;
                            if ( v58.m128i_i64[1] >= 8uLL )
                              v52 = (__int128 *)v57;
                            *(_QWORD *)v54 = v52;
                            *(_QWORD *)&v54[2] = v58.m128i_i64[0];
                            *(_OWORD *)v56 = *(_OWORD *)&off_180340130;
                            v23 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                                    HKEY_LOCAL_MACHINE,
                                    (__int64)v54,
                                    (__m128i *)v56,
                                    *((_QWORD *)this + 4),
                                    0);
                            v24 = v23;
                            if ( v23 >= 0 )
                            {
                              v24 = 0;
                              goto LABEL_71;
                            }
                            v25 = 340LL;
                          }
                          else
                          {
                            v25 = 339LL;
                          }
                        }
                        else
                        {
                          v25 = 338LL;
                        }
                      }
                      else
                      {
                        v25 = 337LL;
                      }
                    }
                    else
                    {
                      v25 = 336LL;
                    }
                  }
                  else
                  {
                    v25 = 335LL;
                  }
                }
                else
                {
                  v25 = 334LL;
                }
              }
              else
              {
                v25 = 333LL;
              }
            }
            else
            {
              v25 = 332LL;
            }
          }
          else
          {
            v25 = 331LL;
          }
        }
        else
        {
          v25 = 330LL;
        }
      }
      else
      {
        v25 = 329LL;
      }
    }
    else
    {
      v25 = 328LL;
    }
  }
  else
  {
    v25 = 327LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v23);
LABEL_71:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v57);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return v24;
}
