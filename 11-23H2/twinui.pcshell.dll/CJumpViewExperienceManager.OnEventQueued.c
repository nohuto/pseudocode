/*
 * XREFs of ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CJumpViewExperienceManager::OnEventQueued(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v7; // rax
  HSTRING v8; // r8
  __int64 v9; // r8
  int *v10; // r9
  int v11; // ebx
  __int64 v12; // rdx
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // r8
  HSTRING_HEADER v21; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v21,
         (const WCHAR **)&JumpViewExperienceEvents::DismissForLaunch);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v7[1].Reserved.Reserved1, v8) )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v21,
            (const WCHAR **)&JumpViewExperienceEvents::DismissToCaller);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v14[1].Reserved.Reserved1,
                         v15) )
    {
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v21,
              (const WCHAR **)&JumpViewExperienceEvents::Focus);
      if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            a3,
                            (HSTRING)v19[1].Reserved.Reserved1,
                            v20) )
      {
        if ( *((_QWORD *)a2 + 3) )
        {
          if ( *((_DWORD *)a2 + 10) == 2 )
          {
            v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 10) + 80LL))(*((_QWORD *)a2 + 10));
            if ( v11 < 0 )
            {
              v12 = 907LL;
              goto LABEL_4;
            }
          }
        }
      }
    }
    else
    {
      LOBYTE(v16) = 1;
      v11 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), v16, v17, v18);
      if ( v11 < 0 )
      {
        v12 = 903LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v11 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), 0LL, v9, v10);
    if ( v11 < 0 )
    {
      v12 = 898LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  return 0LL;
}
