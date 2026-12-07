/*
 * XREFs of ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::LaunchExternalApp
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
        CPenWorkspaceExperienceManager *a1,
        int a2,
        __int64 a3)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  int v11; // edi
  int v12; // edi
  int v14; // eax
  unsigned int v15; // ebx
  char v16; // al
  CPenWorkspaceExperienceManager *v17; // rcx
  unsigned __int16 *v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+38h] [rbp-60h] BYREF
  __int64 *v21; // [rsp+58h] [rbp-40h]
  int v22; // [rsp+60h] [rbp-38h]
  int v23; // [rsp+64h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = a3;
  v4 = *(float *)&a3;
  v5 = *((float *)&a3 + 1);
  v8 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)a1,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
  {
    v23 = 0;
    v21 = &v19;
    LODWORD(v19) = a2;
    v22 = 4;
    tlgWriteTransfer_EventWriteTransfer((__int64)v8, (unsigned __int8 *)dword_1804AFA5C, 0LL, 0LL, 3u, &v20);
  }
  *((_DWORD *)a1 + 162) = a2;
  *((_DWORD *)a1 + 120) = (int)v4;
  *((_DWORD *)a1 + 121) = (int)v5;
  if ( !a2 )
  {
    return CPenWorkspaceExperienceManager::LaunchHome(a1, v7, v9, v10);
  }
  v11 = a2 - 1;
  if ( !v11 )
  {
    v18 = L"LaunchMode=Remember";
    v17 = a1;
    return CPenWorkspaceExperienceManager::ShowInternal(v17, v18);
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v16 = anonymous_namespace_::LaunchExternalApp();
    v17 = a1;
    if ( v16 )
    {
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(a1);
    }
    v18 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v17, v18);
  }
  if ( v12 != 1 )
  {
    return 0LL;
  }
  CPenWorkspaceExperienceManager::SetBorderAccent(a1, 0LL, v9, v10);
  if ( *((_DWORD *)a1 + 46) == 2 )
  {
    return CPenWorkspaceExperienceManager::ReactivateApp(a1, L"LaunchMode=Capture");
  }
  v14 = CPenWorkspaceExperienceManager::Show((HSTRING *)a1, (char *)L"LaunchMode=Capture");
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1779LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
  }
  return v15;
}
