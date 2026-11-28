/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A7040
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A3544 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A628C (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800430D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180229C40 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180229CB8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180229DFC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18023DF0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180297248 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x180297B4C (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1802A1274 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1802A12B0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802A12B0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1802A12E4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802A12E4.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x1802A1524 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x1802A1618 (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     CreateCustomToolKeysData @ 0x1802A29E4 (CreateCustomToolKeysData.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x1802A7A3C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x1802A9DC8 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r13
  InputDialMenuStateModel *v3; // rsi
  const WCHAR **v4; // r15
  const WCHAR **v5; // r14
  _BYTE *v6; // rax
  int v7; // eax
  __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  void **v12; // rax
  int VirtualKeysForCurrentApp; // eax
  __int64 v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  void **v18; // rax
  const WCHAR *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r12
  int StringOrdinal; // eax
  const WCHAR *v23; // rbx
  char v24; // r12
  void **v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  const char *v28; // r9
  bool v30; // [rsp+30h] [rbp-1D8h] BYREF
  void **v31; // [rsp+38h] [rbp-1D0h] BYREF
  _QWORD *v32; // [rsp+40h] [rbp-1C8h] BYREF
  _QWORD *v33; // [rsp+48h] [rbp-1C0h] BYREF
  const WCHAR *v34; // [rsp+50h] [rbp-1B8h] BYREF
  InputDialMenuStateModel *v35; // [rsp+58h] [rbp-1B0h]
  _OWORD v36[3]; // [rsp+60h] [rbp-1A8h] BYREF
  __int128 v37; // [rsp+90h] [rbp-178h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-168h]
  void *v39[3]; // [rsp+B0h] [rbp-158h] BYREF
  unsigned __int64 v40; // [rsp+C8h] [rbp-140h]
  void *v41[4]; // [rsp+D0h] [rbp-138h] BYREF
  void *v42[4]; // [rsp+F0h] [rbp-118h] BYREF
  void *v43[4]; // [rsp+110h] [rbp-F8h] BYREF
  void *v44[4]; // [rsp+130h] [rbp-D8h] BYREF
  void *v45[4]; // [rsp+150h] [rbp-B8h] BYREF
  void *v46[4]; // [rsp+170h] [rbp-98h] BYREF
  void *v47[4]; // [rsp+190h] [rbp-78h] BYREF
  void *v48[4]; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v35 = this;
  if ( !a2 && *((_BYTE *)this + 520) && (unsigned int)(*((_DWORD *)this + 132) - 1) > 1 )
    return 0LL;
  v4 = (const WCHAR **)((char *)this + 360);
  v5 = (const WCHAR **)((char *)this + 488);
  if ( (unsigned int)std::wstring::compare((__int64)this + 360, (_QWORD *)this + 61)
    || *((_DWORD *)v4 + 10) != *((_DWORD *)v5 + 10)
    || *((_BYTE *)v4 + 32) != *((_BYTE *)v5 + 32) )
  {
    v6 = (char *)v3 + 608;
LABEL_11:
    *v6 = 0;
    if ( *((_QWORD *)v3 + 47) )
    {
      InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((int *)v3 + 119);
      *((_DWORD *)v3 + 119) = 0;
    }
    try
    {
      if ( !*((_QWORD *)v3 + 63) )
        std::wstring::assign(v5, (void *)L"Global");
      v40 = 7LL;
      v39[2] = 0LL;
      LOWORD(v39[0]) = 0;
      if ( *((_BYTE *)v3 + 520) )
      {
        v7 = *((_DWORD *)v3 + 132);
        if ( v7 == 7 )
        {
          CreateCustomToolKeysData(v43, (_DWORD **)(*((_QWORD *)v3 + 43) + 32LL));
          CreateCustomToolKeysData(v42, (_DWORD **)(*((_QWORD *)v3 + 43) + 56LL));
          CreateCustomToolKeysData(v41, (_DWORD **)(*((_QWORD *)v3 + 43) + 80LL));
          v8 = std::operator+<unsigned short>((__int64)v44, (__int64)v43);
          v9 = std::operator+<unsigned short>(v48, v8, (__int64)v42);
          v10 = std::operator+<unsigned short>(v47, (__int64)v9, (__int64)L";");
          v11 = std::operator+<unsigned short>(v46, (__int64)v10, (__int64)v41);
          v12 = (void **)std::operator+<unsigned short>(v45, (__int64)v11, (__int64)L";0");
          std::wstring::assign(v39, v12);
          std::wstring::_Tidy(v45, 1, 0LL);
          std::wstring::_Tidy(v46, 1, 0LL);
          std::wstring::_Tidy(v47, 1, 0LL);
          std::wstring::_Tidy(v48, 1, 0LL);
          std::wstring::_Tidy(v44, 1, 0LL);
          std::wstring::_Tidy(v41, 1, 0LL);
          std::wstring::_Tidy(v42, 1, 0LL);
          std::wstring::_Tidy(v43, 1, 0LL);
        }
        else if ( (unsigned int)(v7 - 256) <= 0xFF )
        {
          memset(v36, 0, sizeof(v36));
          v37 = 0LL;
          v38 = 0LL;
          v30 = 0;
          VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                       *((InputGlobalToolHandler **)v3 + 43),
                                       (struct Windows::Data::Input::RadialControllerActionTriggers *)v36,
                                       &v30);
          if ( VirtualKeysForCurrentApp < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x591,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)VirtualKeysForCurrentApp);
          if ( v30 )
          {
            CreateCustomToolKeysData(v41, (_DWORD **)&v36[1] + 1);
            CreateCustomToolKeysData(v42, (_DWORD **)v36);
            CreateCustomToolKeysData(v43, (_DWORD **)&v37);
            v14 = std::operator+<unsigned short>((__int64)v45, (__int64)v41);
            v15 = std::operator+<unsigned short>(v46, v14, (__int64)v42);
            v16 = std::operator+<unsigned short>(v47, (__int64)v15, (__int64)L";");
            v17 = std::operator+<unsigned short>(v48, (__int64)v16, (__int64)v43);
            v18 = (void **)std::operator+<unsigned short>(v44, (__int64)v17, (__int64)L";1");
            std::wstring::assign(v39, v18);
            std::wstring::_Tidy(v44, 1, 0LL);
            std::wstring::_Tidy(v48, 1, 0LL);
            std::wstring::_Tidy(v47, 1, 0LL);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v45, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            std::wstring::_Tidy(v41, 1, 0LL);
          }
          else
          {
            std::wstring::assign(v39, L"0;0;0;1");
          }
          Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v36);
        }
      }
      if ( (unsigned __int64)v5[3] < 8 )
        v19 = (const WCHAR *)v5;
      else
        v19 = *v5;
      v20 = -1LL;
      do
        ++v20;
      while ( v19[v20] );
      v21 = v20;
      if ( v20 && v19[v21 - 1] == 92 )
        LODWORD(v20) = v20 - 1;
      StringOrdinal = FindStringOrdinal(0x800000u, v19, v20, L"\\", 1, 1);
      if ( StringOrdinal == -1 )
        v23 = &v19[v21];
      else
        v23 = &v19[StringOrdinal + 1];
      if ( !v23 || (v24 = 0, !*v23) )
        v24 = 1;
      v25 = v39;
      if ( v40 >= 8 )
        v25 = (void **)v39[0];
      v31 = v25;
      v26 = (_QWORD *)((char *)v3 + 568);
      if ( *((_QWORD *)v3 + 74) >= 8uLL )
        v26 = (_QWORD *)*v26;
      v32 = v26;
      v27 = (_QWORD *)std::to_wstring(v44, *((unsigned int *)v3 + 132));
      if ( v27[3] >= 8uLL )
        v27 = (_QWORD *)*v27;
      v33 = v27;
      if ( v24 )
      {
        if ( (unsigned __int64)v5[3] < 8 )
          v23 = (const WCHAR *)v5;
        else
          v23 = *v5;
      }
      v34 = v23;
      InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        (__int64 *)&v34,
        (__int64 *)&v33,
        (__int64 *)&v32,
        (unsigned __int8 *)v3 + 520,
        (__int64 *)&v31);
      std::wstring::_Tidy(v44, 1, 0LL);
      if ( v4 != v5 )
        std::wstring::assign(v4, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      *((_BYTE *)v4 + 32) = *((_BYTE *)v5 + 32);
      InputDialToolInfo::operator=((__int64)(v4 + 5), (__int64)(v5 + 5));
      *((_DWORD *)v4 + 28) = *((_DWORD *)v5 + 28);
      *((_DWORD *)v4 + 29) = *((_DWORD *)v5 + 29);
      *((_BYTE *)v4 + 120) = *((_BYTE *)v5 + 120);
      std::wstring::_Tidy(v39, 1, 0LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5B8,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v28);
      v2 = a2;
      v3 = v35;
      goto LABEL_52;
    }
    goto LABEL_52;
  }
  v6 = (char *)v3 + 608;
  if ( *((_BYTE *)v3 + 608) || !*((_QWORD *)v3 + 47) )
    goto LABEL_11;
LABEL_52:
  if ( v2 )
    ++*((_DWORD *)v3 + 119);
  return 0LL;
}
