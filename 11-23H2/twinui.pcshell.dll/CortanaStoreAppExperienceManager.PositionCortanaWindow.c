/*
 * XREFs of ?PositionCortanaWindow@CortanaStoreAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?HandleInputHostVisibilityChange@CortanaStoreAppExperienceManager@@AEAAJPEAUHWND__@@@Z
 *     ?HandleTryResizeView@CortanaStoreAppExperienceManager@@UEAAJPEAUHWND__@@UtagSIZE@@PEAH@Z
 *     ?PearlRectMayHaveChanged@CortanaStoreAppExperienceManager@@UEAAJPEAUHMONITOR__@@@Z
 *     ?WorkAreaChanged@CortanaStoreAppExperienceManager@@EEAAJKPEBUtagRECT@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeCortanaWindowRect@CortanaStoreAppExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@111UCRect@Geometry@@H@Z
 *     ?GetMonitorInformation@CortanaStoreAppExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEAUtagRECT@@22@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?SetBorder@CortanaStoreAppExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@_N@Z
 *     ?SetZBand@CortanaStoreAppExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CortanaStoreAppExperienceManager::PositionCortanaWindow(CortanaStoreAppExperienceManager *this)
{
  HMONITOR v3; // r14
  int MonitorInformation; // esi
  HMONITOR v5; // r8
  __int64 v6; // rdx
  int v7; // esi
  HMONITOR v8; // r8
  int v9; // eax
  __int64 v10; // r9
  int v11; // r15d
  int v12; // eax
  HMONITOR v13; // r8
  int v14; // eax
  struct tagRECT v15; // xmm6
  int v16; // eax
  int v17; // eax
  int v18; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v19[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  struct tagRECT v20; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v21; // [rsp+88h] [rbp-80h] BYREF
  struct tagRECT v22; // [rsp+98h] [rbp-70h] BYREF
  __int128 v23; // [rsp+A8h] [rbp-60h] BYREF
  RECT v24; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v25; // [rsp+C8h] [rbp-40h] BYREF
  RECT rc; // [rsp+D8h] [rbp-30h] BYREF
  tagRECT v27; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  if ( !*((_QWORD *)this + 30) )
  {
    return 0LL;
  }
  rc = (RECT)*((_OWORD *)this + 19);
  v3 = MonitorFromRect(&rc, 1u);
  MonitorInformation = CortanaStoreAppExperienceManager::GetMonitorInformation(
                         this,
                         v3,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v18,
                         &v22,
                         &v21,
                         (struct tagRECT *)&v20.right);
  if ( MonitorInformation >= 0 )
  {
    v7 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
           (ExperienceManagerUtils *)*((unsigned int *)this + 56),
           (ExperienceManagerUtils *)v3,
           v5);
    v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
           (ExperienceManagerUtils *)*((unsigned int *)this + 57),
           (ExperienceManagerUtils *)v3,
           v8);
    v10 = *((_QWORD *)this + 37);
    v25 = 0LL;
    v11 = v9;
    v12 = (*(__int64 (__fastcall **)(__int64, __int128 *, _BYTE *))(*(_QWORD *)v10 + 40LL))(v10, &v25, v19);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        901LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    v14 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)0x28,
            (ExperienceManagerUtils *)v3,
            v13);
    v15 = v22;
    v23 = v25;
    v24 = rc;
    CortanaStoreAppExperienceManager::ComputeCortanaWindowRect(
      (__int64)this,
      &v27,
      v18,
      v7,
      v11,
      &v22.left,
      &v21,
      &v20.right,
      &v24,
      (Geometry::CRect *)&v23,
      v14);
    v16 = CortanaStoreAppExperienceManager::SetBorder((__int64)this, v18, v27.left > _mm_cvtsi128_si32((__m128i)v15));
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        909LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
    MonitorInformation = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 30) + 64LL))(
                           *((_QWORD *)this + 30),
                           &v27);
    if ( MonitorInformation >= 0 )
    {
      MonitorInformation = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 96LL))(*((_QWORD *)this + 30));
      if ( MonitorInformation >= 0 )
      {
        v17 = CortanaStoreAppExperienceManager::SetZBand(this);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            916LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
            (const char *)(unsigned int)v17);
        }
        return 0LL;
      }
      v6 = 912LL;
    }
    else
    {
      v6 = 911LL;
    }
  }
  else
  {
    v6 = 894LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
    (const char *)(unsigned int)MonitorInformation);
  return (unsigned int)MonitorInformation;
}
