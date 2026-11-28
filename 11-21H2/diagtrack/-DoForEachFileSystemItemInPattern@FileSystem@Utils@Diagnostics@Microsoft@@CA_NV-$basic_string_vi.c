/*
 * XREFs of ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023698
 * Callers:
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18002116C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023520 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023698 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023D10 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023E80 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023FAC (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_180023FAC.c)
 *     ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180237AB4 (-EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x18002363C (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023698 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?begin@AutoFindFile@@QEAAXXZ @ 0x180023B90 (-begin@AutoFindFile@@QEAAXXZ.c)
 *     ??0?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z @ 0x180023CE0 (--0-$optional@V-$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800F0A70 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??1?$_Optional_destruct_base@V?$function@$$A6A_NJ@Z@std@@$0A@@std@@QEAA@XZ @ 0x18015E5FC (--1-$_Optional_destruct_base@V-$function@$$A6A_NJ@Z@std@@$0A@@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@_NAEBVAutoFindFile@@@std@@QEBA_NAEBVAutoFindFile@@@Z @ 0x180162444 (--R-$_Func_class@_NAEBVAutoFindFile@@@std@@QEBA_NAEBVAutoFindFile@@@Z.c)
 *     ??1AutoFindFile@@QEAA@XZ @ 0x180167084 (--1AutoFindFile@@QEAA@XZ.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801707E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@V?$function@$$A6AXXZ@std@@@std@@V?$function@$$A6AXXZ@2@@std@@QEAA@XZ @ 0x180173954 (--1-$_Non_trivial_move@U-$_Optional_construct_base@V-$function@$$A6AXXZ@std@@@std@@V-$function@$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
        __int128 *a1,
        signed int a2,
        __int128 *a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int128 v9; // xmm0
  __int64 v10; // rdi
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  char v14; // si
  HANDLE v15; // rcx
  char i; // al
  __int64 v18; // rcx
  const char *v19; // r9
  signed int LastError; // eax
  unsigned int v21; // ebx
  HANDLE v22; // rcx
  __int64 v23; // r12
  _QWORD *FullFilePath; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  signed int v28[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v30; // [rsp+60h] [rbp-A0h]
  __int128 *v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v37[72]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v38[72]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v39[2]; // [rsp+140h] [rbp+40h] BYREF
  __m128i si128; // [rsp+150h] [rbp+50h]
  _BYTE v41[32]; // [rsp+160h] [rbp+60h] BYREF
  HANDLE hFindFile; // [rsp+180h] [rbp+80h]
  __int16 v43; // [rsp+188h] [rbp+88h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+18Ch] [rbp+8Ch] BYREF
  _OWORD v45[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+358h]

  v30 = a4;
  v31 = a3;
  v28[0] = a2;
  v34 = a7;
  v35 = a8;
  v9 = *a3;
  if ( a2 )
    v9 = *a4;
  v29 = v9;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v39[0]) = 0;
  std::wstring::wstring(v41, &v29);
  v10 = -1LL;
  hFindFile = (HANDLE)-1LL;
  v43 = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v29 = *a1;
  std::wstring::assign<std::wstring_view,0>(v39);
  v11 = v39;
  if ( si128.m128i_i64[1] >= 8uLL )
    v11 = (_QWORD *)v39[0];
  v12 = si128.m128i_i64[0] - 1;
  if ( *((_WORD *)v11 + si128.m128i_i64[0] - 1) == 92 )
  {
    v13 = v39;
    if ( si128.m128i_i64[1] >= 8uLL )
      v13 = (_QWORD *)v39[0];
    --si128.m128i_i64[0];
    *((_WORD *)v13 + v12) = 0;
  }
  AutoFindFile::begin((AutoFindFile *)v39);
  v14 = 1;
  if ( (_BYTE)v43 )
  {
    for ( i = HIBYTE(v43); i; HIBYTE(v43) = i )
    {
      if ( FindFileData.cFileName[0] != 46
        || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
      {
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( (a5 & 2) != 0 && !(unsigned __int8)std::_Func_class<bool,AutoFindFile const &>::operator()(a6, v39) )
          {
            v14 = 0;
            goto LABEL_50;
          }
          if ( (a5 & 4) != 0 )
          {
            *(_QWORD *)&v32 = v37;
            v10 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v37, a8);
            *(_QWORD *)&v33 = v38;
            v23 = std::optional<std::function<void (void)>>::optional<std::function<void (void)>>(v38, a7);
            FullFilePath = AutoFindFile::getFullFilePath((__int64)v39, v45);
            v25 = FullFilePath[2];
            if ( FullFilePath[3] >= 8uLL )
              FullFilePath = (_QWORD *)*FullFilePath;
            *(_QWORD *)&v29 = FullFilePath;
            *((_QWORD *)&v29 + 1) = v25;
            v33 = *v30;
            v32 = *v31;
            v36 = v29;
            LOBYTE(v10) = (unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
                                             (unsigned int)&v36,
                                             v28[0] + 1,
                                             (unsigned int)&v32,
                                             (unsigned int)&v33,
                                             a5,
                                             a6,
                                             v23,
                                             v10) == 0;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
            if ( (_BYTE)v10 )
            {
              v22 = hFindFile;
              if ( hFindFile != (HANDLE)-1LL )
              {
LABEL_33:
                FindClose(v22);
                hFindFile = (HANDLE)-1LL;
              }
LABEL_34:
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
              v14 = 0;
              goto LABEL_13;
            }
            if ( *(_BYTE *)(a7 + 64) )
              std::_Func_class<void,>::operator()(a7);
          }
        }
        else if ( (a5 & 1) != 0 )
        {
          v18 = *(_QWORD *)(a6 + 56);
          if ( !v18 )
          {
            std::_Xbad_function_call();
            goto LABEL_56;
          }
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v18 + 16LL))(v18, v39) )
          {
            v22 = hFindFile;
            if ( hFindFile != (HANDLE)-1LL )
              goto LABEL_33;
            goto LABEL_34;
          }
        }
      }
      i = FindNextFileW(hFindFile, &FindFileData);
    }
    if ( GetLastError() != 18 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x91E,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
        v19);
    v10 = -1LL;
  }
  else if ( GetLastError() != 2 && GetLastError() != 3 && GetLastError() != 18 )
  {
    LastError = GetLastError();
    v21 = LastError;
    if ( !*(_BYTE *)(a8 + 64) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x8DD,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)LastError,
        v27);
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v28[0] = LastError;
    v26 = *(_QWORD *)(a8 + 56);
    if ( !v26 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v26 + 16LL))(v26, v28) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x8D2,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)v21,
        v27);
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x8D7,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
      (const char *)v21,
      v27);
LABEL_50:
    AutoFindFile::~AutoFindFile((AutoFindFile *)v39);
    goto LABEL_13;
  }
  v15 = hFindFile;
  if ( hFindFile != (HANDLE)-1LL )
  {
LABEL_56:
    FindClose(v15);
    hFindFile = (HANDLE)v10;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
LABEL_13:
  std::_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>::~_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>(a7);
  std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(a8);
  return v14;
}
