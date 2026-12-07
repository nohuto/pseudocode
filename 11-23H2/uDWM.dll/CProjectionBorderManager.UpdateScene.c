/*
 * XREFs of ?UpdateScene@CProjectionBorderManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProjectionBorderManager::UpdateScene(_RTL_GENERIC_TABLE *this)
{
  _QWORD *v2; // rax
  __int64 v4; // rcx
  CSecondaryWindowRepresentation *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  v2 = RtlEnumerateGenericTableWithoutSplaying(this + 6, &RestartKey);
  if ( v2 )
  {
    while ( 1 )
    {
      v4 = v2[3];
      if ( v4 )
      {
        v5 = *(CSecondaryWindowRepresentation **)(v4 + 24);
        if ( *((_QWORD *)v5 + 6) )
        {
          v6 = CSecondaryWindowRepresentation::Validate(v5);
          v7 = v6;
          if ( v6 < 0 )
          {
            break;
          }
        }
      }
      v2 = RtlEnumerateGenericTableWithoutSplaying(this + 6, &RestartKey);
      if ( !v2 )
      {
        goto LABEL_2;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1739LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      896LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
      (const char *)v7);
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v10);
    return v7;
  }
  else
  {
LABEL_2:
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return 0LL;
  }
}
