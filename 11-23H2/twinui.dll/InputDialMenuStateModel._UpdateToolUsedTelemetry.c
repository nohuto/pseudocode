/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     CreateCustomToolKeysData
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r13
  InputDialMenuStateModel *v3; // rsi
  __int64 *v4; // r15
  __int64 *v5; // r14
  int v6; // eax
  _BYTE *v7; // rax
  int v8; // eax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  const void **v13; // rax
  int VirtualKeysForCurrentApp; // eax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  const void **v19; // rax
  const WCHAR *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r12
  int StringOrdinal; // eax
  const WCHAR *v24; // rbx
  char v25; // r12
  const void **v26; // rax
  _QWORD *v27; // rax
  __int64 *v28; // rax
  const char *v29; // r9
  bool v31; // [rsp+30h] [rbp-1D8h] BYREF
  const void **v32; // [rsp+38h] [rbp-1D0h] BYREF
  _QWORD *v33; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 *v34; // [rsp+48h] [rbp-1C0h] BYREF
  const WCHAR *v35; // [rsp+50h] [rbp-1B8h] BYREF
  InputDialMenuStateModel *v36; // [rsp+58h] [rbp-1B0h]
  _OWORD v37[3]; // [rsp+60h] [rbp-1A8h] BYREF
  __int128 v38; // [rsp+90h] [rbp-178h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-168h]
  const void *v40[3]; // [rsp+B0h] [rbp-158h] BYREF
  unsigned __int64 v41; // [rsp+C8h] [rbp-140h]
  const void *v42[4]; // [rsp+D0h] [rbp-138h] BYREF
  const void *v43[4]; // [rsp+F0h] [rbp-118h] BYREF
  const void *v44[4]; // [rsp+110h] [rbp-F8h] BYREF
  const void *v45[4]; // [rsp+130h] [rbp-D8h] BYREF
  const void *v46[4]; // [rsp+150h] [rbp-B8h] BYREF
  const void *v47[4]; // [rsp+170h] [rbp-98h] BYREF
  const void *v48[4]; // [rsp+190h] [rbp-78h] BYREF
  const void *v49[4]; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v36 = this;
  if ( !a2 && *((_BYTE *)this + 520) && (unsigned int)(*((_DWORD *)this + 132) - 1) > 1 )
  {
    return 0LL;
  }
  v4 = (__int64 *)((char *)this + 360);
  v5 = (__int64 *)((char *)this + 488);
  LOBYTE(v6) = std::wstring::compare((_QWORD *)this + 45, (__int64)this + 488);
  if ( v6 || *((_DWORD *)v4 + 10) != *((_DWORD *)v5 + 10) || *((_BYTE *)v4 + 32) != *((_BYTE *)v5 + 32) )
  {
    v7 = (char *)v3 + 608;
LABEL_11:
    *v7 = 0;
    if ( *((_QWORD *)v3 + 47) )
    {
      InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((int *)v3 + 119);
      *((_DWORD *)v3 + 119) = 0;
    }
    try
    {
      if ( !*((_QWORD *)v3 + 63) )
      {
        std::wstring::assign(v5, (char *)L"Global");
      }
      v41 = 7LL;
      v40[2] = 0LL;
      LOWORD(v40[0]) = 0;
      if ( *((_BYTE *)v3 + 520) )
      {
        v8 = *((_DWORD *)v3 + 132);
        if ( v8 == 7 )
        {
          CreateCustomToolKeysData((__int64 *)v44, (_DWORD **)(*((_QWORD *)v3 + 43) + 32LL));
          CreateCustomToolKeysData((__int64 *)v43, (_DWORD **)(*((_QWORD *)v3 + 43) + 56LL));
          CreateCustomToolKeysData((__int64 *)v42, (_DWORD **)(*((_QWORD *)v3 + 43) + 80LL));
          v9 = std::operator+<unsigned short>((__int64 *)v45, v44);
          v10 = std::operator+<unsigned short>(v49, v9, v43);
          v11 = std::operator+<unsigned short>(v48, v10, L";");
          v12 = std::operator+<unsigned short>(v47, v11, v42);
          v13 = (const void **)std::operator+<unsigned short>(v46, v12, L";0");
          std::wstring::assign(v40, v13);
          std::wstring::_Tidy(v46, 1, 0LL);
          std::wstring::_Tidy(v47, 1, 0LL);
          std::wstring::_Tidy(v48, 1, 0LL);
          std::wstring::_Tidy(v49, 1, 0LL);
          std::wstring::_Tidy(v45, 1, 0LL);
          std::wstring::_Tidy(v42, 1, 0LL);
          std::wstring::_Tidy(v43, 1, 0LL);
          std::wstring::_Tidy(v44, 1, 0LL);
        }
        else if ( (unsigned int)(v8 - 256) <= 0xFF )
        {
          memset(v37, 0, sizeof(v37));
          v38 = 0LL;
          v39 = 0LL;
          v31 = 0;
          VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                       *((InputGlobalToolHandler **)v3 + 43),
                                       (struct Windows::Data::Input::RadialControllerActionTriggers *)v37,
                                       &v31);
          if ( VirtualKeysForCurrentApp < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1425LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)VirtualKeysForCurrentApp);
          }
          if ( v31 )
          {
            CreateCustomToolKeysData((__int64 *)v42, (_DWORD **)&v37[1] + 1);
            CreateCustomToolKeysData((__int64 *)v43, (_DWORD **)v37);
            CreateCustomToolKeysData((__int64 *)v44, (_DWORD **)&v38);
            v15 = std::operator+<unsigned short>((__int64 *)v46, v42);
            v16 = std::operator+<unsigned short>(v47, v15, v43);
            v17 = std::operator+<unsigned short>(v48, v16, L";");
            v18 = std::operator+<unsigned short>(v49, v17, v44);
            v19 = (const void **)std::operator+<unsigned short>(v45, v18, L";1");
            std::wstring::assign(v40, v19);
            std::wstring::_Tidy(v45, 1, 0LL);
            std::wstring::_Tidy(v49, 1, 0LL);
            std::wstring::_Tidy(v48, 1, 0LL);
            std::wstring::_Tidy(v47, 1, 0LL);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v44, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
          }
          else
          {
            std::wstring::assign((__int64 *)v40, (char *)L"0;0;0;1");
          }
          Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v37);
        }
      }
      if ( (unsigned __int64)v5[3] < 8 )
      {
        v20 = (const WCHAR *)v5;
      }
      else
      {
        v20 = (const WCHAR *)*v5;
      }
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v20[v21] );
      v22 = v21;
      if ( v21 && v20[v22 - 1] == 92 )
      {
        LODWORD(v21) = v21 - 1;
      }
      StringOrdinal = FindStringOrdinal(0x800000u, v20, v21, L"\\", 1, 1);
      if ( StringOrdinal == -1 )
      {
        v24 = &v20[v22];
      }
      else
      {
        v24 = &v20[StringOrdinal + 1];
      }
      if ( !v24 || (v25 = 0, !*v24) )
      {
        v25 = 1;
      }
      v26 = v40;
      if ( v41 >= 8 )
      {
        v26 = (const void **)v40[0];
      }
      v32 = v26;
      v27 = (_QWORD *)((char *)v3 + 568);
      if ( *((_QWORD *)v3 + 74) >= 8uLL )
      {
        v27 = (_QWORD *)*v27;
      }
      v33 = v27;
      v28 = std::to_wstring((__int64 *)v45, *((_DWORD *)v3 + 132));
      if ( (unsigned __int64)v28[3] >= 8 )
      {
        v28 = (__int64 *)*v28;
      }
      v34 = v28;
      if ( v25 )
      {
        if ( (unsigned __int64)v5[3] < 8 )
        {
          v24 = (const WCHAR *)v5;
        }
        else
        {
          v24 = (const WCHAR *)*v5;
        }
      }
      v35 = v24;
      InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        (__int64 *)&v35,
        (__int64 *)&v34,
        (__int64 *)&v33,
        (unsigned __int8 *)v3 + 520,
        (__int64 *)&v32);
      std::wstring::_Tidy(v45, 1, 0LL);
      if ( v4 != v5 )
      {
        std::wstring::assign(v4, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      }
      *((_BYTE *)v4 + 32) = *((_BYTE *)v5 + 32);
      InputDialToolInfo::operator=((__int64)(v4 + 5), (__int64)(v5 + 5));
      *((_DWORD *)v4 + 28) = *((_DWORD *)v5 + 28);
      *((_DWORD *)v4 + 29) = *((_DWORD *)v5 + 29);
      *((_BYTE *)v4 + 120) = *((_BYTE *)v5 + 120);
      std::wstring::_Tidy(v40, 1, 0LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5B8,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v29);
      v2 = a2;
      v3 = v36;
      goto LABEL_52;
    }
    goto LABEL_52;
  }
  v7 = (char *)v3 + 608;
  if ( *((_BYTE *)v3 + 608) || !*((_QWORD *)v3 + 47) )
  {
    goto LABEL_11;
  }
LABEL_52:
  if ( v2 )
  {
    ++*((_DWORD *)v3 + 119);
  }
  return 0LL;
}
