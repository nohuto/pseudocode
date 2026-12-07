/*
 * XREFs of ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?Create@CDisplayBlackCurtainAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayDisconnectAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayDuplicateToExtendAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayExtendAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayExtendToDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayMixedModeAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplaySecondaryOnlyAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplaySecondaryOnlyToExtendAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CDisplayModeChangeHelper::CreateDisplayAnimatedVisual(int a1, CBaseObject **a2)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  CBaseObject *v25; // [rsp+38h] [rbp+18h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22)
    || (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    v25 = 0LL;
    v23 = CDisplayBlackCurtainAnimatedVisual::Create(&v25);
    v6 = v23;
    if ( v23 >= 0 )
    {
      *a2 = v25;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      433LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
      (const char *)(unsigned int)v23);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
  }
  else
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v8 = v4 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 3;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 3;
              if ( v12 )
              {
                v13 = v12 - 1;
                if ( v13 )
                {
                  v14 = v13 - 1;
                  if ( v14 )
                  {
                    if ( v14 != 2 )
                    {
                      return 0LL;
                    }
                    v25 = 0LL;
                    v15 = CDisplayMixedModeAnimatedVisual::Create(&v25);
                    v6 = v15;
                    if ( v15 >= 0 )
                    {
                      *a2 = v25;
                      return 0LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      519LL,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
                      (const char *)(unsigned int)v15);
                  }
                  else
                  {
                    v25 = 0LL;
                    v16 = CDisplaySecondaryOnlyToExtendAnimatedVisual::Create(&v25);
                    v6 = v16;
                    if ( v16 >= 0 )
                    {
                      *a2 = v25;
                      return 0LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      510LL,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
                      (const char *)(unsigned int)v16);
                  }
                }
                else
                {
                  v25 = 0LL;
                  v17 = CDisplaySecondaryOnlyToDuplicateAnimatedVisual::Create(&v25);
                  v6 = v17;
                  if ( v17 >= 0 )
                  {
                    *a2 = v25;
                    return 0LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    500LL,
                    (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
                    (const char *)(unsigned int)v17);
                }
              }
              else
              {
                v25 = 0LL;
                v18 = CDisplaySecondaryOnlyAnimatedVisual::Create(&v25);
                v6 = v18;
                if ( v18 >= 0 )
                {
                  *a2 = v25;
                  return 0LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  490LL,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
                  (const char *)(unsigned int)v18);
              }
            }
            else
            {
              v25 = 0LL;
              v19 = CDisplayExtendToDuplicateAnimatedVisual::Create(&v25);
              v6 = v19;
              if ( v19 >= 0 )
              {
                *a2 = v25;
                return 0LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                481LL,
                (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
                (const char *)(unsigned int)v19);
            }
          }
          else
          {
            v25 = 0LL;
            v20 = CDisplayExtendAnimatedVisual::Create(&v25);
            v6 = v20;
            if ( v20 >= 0 )
            {
              *a2 = v25;
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              472LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
              (const char *)(unsigned int)v20);
          }
        }
        else
        {
          v25 = 0LL;
          v21 = CDisplayDuplicateToExtendAnimatedVisual::Create(&v25);
          v6 = v21;
          if ( v21 >= 0 )
          {
            *a2 = v25;
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            463LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
            (const char *)(unsigned int)v21);
        }
      }
      else
      {
        v25 = 0LL;
        v22 = CDisplayDuplicateAnimatedVisual::Create(&v25);
        v6 = v22;
        if ( v22 >= 0 )
        {
          *a2 = v25;
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          454LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
          (const char *)(unsigned int)v22);
      }
    }
    else
    {
      v25 = 0LL;
      v5 = CDisplayDisconnectAnimatedVisual::Create(&v25);
      v6 = v5;
      if ( v5 >= 0 )
      {
        *a2 = v25;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        445LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v5);
    }
    if ( v25 )
    {
      CBaseObject::Release(v25);
    }
  }
  return v6;
}
