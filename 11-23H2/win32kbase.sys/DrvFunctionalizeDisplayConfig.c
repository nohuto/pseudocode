/*
 * XREFs of DrvFunctionalizeDisplayConfig
 * Callers:
 *     NtUserFunctionalizeDisplayConfig
 * Callees:
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?AllocatePathModalityForDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ConvertDisplayConfigToPathModality@@YAJIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?FunctionalizeDisplayConfigRemoveUnownedPaths@@YAXPEAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall_nop
 *     DrvSetDisplayConfigValidateParams
 */

__int64 __fastcall DrvFunctionalizeDisplayConfig(
        unsigned int *a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v6; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int PathModalityForDisplayConfig; // ebx
  __int64 DxgkWin32kInterface; // rax
  int v16; // r12d
  __int64 v17; // rcx
  unsigned int v18; // r13d
  unsigned int v19; // ebx
  struct D3DKMT_GETPATHSMODALITY *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  struct D3DKMT_GETPATHSMODALITY *v26[6]; // [rsp+50h] [rbp-29h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v27[2]; // [rsp+80h] [rbp+7h] BYREF
  bool v29; // [rsp+E0h] [rbp+67h] BYREF

  v6 = a3;
  if ( (a3 & 0xFFFFFFF8) != 0 )
  {
    WdLogSingleEntry1(2LL, a3);
    return 3221225485LL;
  }
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v29);
  AUTO_TGO::AUTO_TGO((AUTO_TGO *)v26);
  v11 = *a1;
  v26[0] = (struct D3DKMT_GETPATHSMODALITY *)&off_1C023A440;
  *(_OWORD *)v27 = 0LL;
  if ( (v6 & 1) != 0 )
  {
    if ( (unsigned int)v11 < 2 )
    {
LABEL_5:
      v12 = v11;
LABEL_21:
      WdLogSingleEntry1(2LL, v12);
      PathModalityForDisplayConfig = -1073741811;
      goto LABEL_35;
    }
    a2 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)a2 + 216);
    LODWORD(v11) = v11 - 1;
  }
  else
  {
    if ( !(_DWORD)v11 )
    {
      goto LABEL_5;
    }
    if ( (v6 & 2) != 0 )
    {
      v12 = v6;
      goto LABEL_21;
    }
  }
  PathModalityForDisplayConfig = DrvSetDisplayConfigValidateParams((unsigned int)v11, a2, a4 != 0 ? 98400 : 32864, 0, 1);
  if ( PathModalityForDisplayConfig >= 0 )
  {
    if ( a4 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v13);
      PathModalityForDisplayConfig = (*(__int64 (__fastcall **)(__int64, __int64, struct D3DKMT_GETPATHSMODALITY **))(DxgkWin32kInterface + 728))(
                                       a4,
                                       0x20000LL,
                                       &v27[1]);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_35;
      }
      a6 = 0;
      v16 = v6 & 4;
      PathModalityForDisplayConfig = SetDisplayConfigHandleBrokerProvidedPaths(
                                       (__int64)v27[1],
                                       v16 != 0,
                                       v11,
                                       a2,
                                       v27,
                                       &v29,
                                       (enum _DXGK_DIAG_SDC_STAGE *)&a6);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      PathModalityForDisplayConfig = AllocatePathModalityForDisplayConfig(v11, a2, v27);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_35;
      }
      PathModalityForDisplayConfig = ConvertDisplayConfigToPathModality(v11, a2, v27[0], 0LL);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_35;
      }
      v16 = v6 & 4;
    }
    v18 = a4 != 0 ? 0x1000000 : 0;
    if ( (v6 & 1) != 0 )
    {
      v19 = *((_DWORD *)a2 - 50);
      if ( v19 >= (unsigned int)v11 )
      {
        v12 = v19;
        goto LABEL_21;
      }
      v20 = v27[0];
      if ( a4 )
      {
        if ( *((unsigned __int16 *)v27[0] + 10) < (unsigned int)v11 )
        {
          WdLogSingleEntry0(1LL);
          v20 = v27[0];
        }
        v19 += *((unsigned __int16 *)v20 + 10) - (_DWORD)v11;
      }
      if ( (v6 & 2) != 0 )
      {
        v17 = 296LL * v19;
        *(_QWORD *)((char *)v20 + v17 + 56) |= 0x4000000000uLL;
      }
      v21 = DxDdGetDxgkWin32kInterface(v17);
      v22 = (*(__int64 (__fastcall **)(_QWORD, struct D3DKMT_GETPATHSMODALITY *, _QWORD, __int64, __int64))(v21 + 712))(
              v18,
              v27[0],
              v19,
              (__int64)a2 - 192,
              (__int64)a2 - 196);
    }
    else
    {
      v23 = DxDdGetDxgkWin32kInterface(v17);
      PathModalityForDisplayConfig = (*(__int64 (__fastcall **)(_QWORD, struct D3DKMT_GETPATHSMODALITY *))(v23 + 152))(
                                       v18 | 0x8000,
                                       v27[0]);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_35;
      }
      if ( a4 && !v16 )
      {
        FunctionalizeDisplayConfigRemoveUnownedPaths((_OWORD *)v27[1], v27[0]);
      }
      v25 = DxDdGetDxgkWin32kInterface(v24);
      v22 = (*(__int64 (__fastcall **)(struct D3DKMT_GETPATHSMODALITY *, unsigned int *, struct DISPLAYCONFIG_PATH_INFO_INTERNAL *, __int64))(v25 + 680))(
              v27[0],
              a1,
              a2,
              a5);
    }
    PathModalityForDisplayConfig = v22;
  }
LABEL_35:
  DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO(v26);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v29);
  return (unsigned int)PathModalityForDisplayConfig;
}
