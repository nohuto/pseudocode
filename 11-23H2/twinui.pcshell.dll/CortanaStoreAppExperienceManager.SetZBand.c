/*
 * XREFs of ?SetZBand@CortanaStoreAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PositionCortanaWindow@CortanaStoreAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaStoreAppExperienceManager::SetZBand(CortanaStoreAppExperienceManager *this)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 260) != 0 ? 18 : 10;
  if ( *((_DWORD *)this + 66) != v2 )
  {
    *((_DWORD *)this + 66) = v2;
    if ( *((_QWORD *)this + 30) )
    {
      if ( *((_QWORD *)this + 29) )
      {
        v9 = 0LL;
        v3 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 29,
               &v9);
        v4 = v3;
        if ( v3 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, *((unsigned int *)this + 66));
          if ( v6 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1119LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
              (const char *)(unsigned int)v6);
          }
          v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 48LL))(
                 *((_QWORD *)this + 30),
                 *((unsigned int *)this + 66));
          v4 = v3;
          if ( v3 >= 0 )
          {
            v4 = 0;
            goto LABEL_12;
          }
          v5 = 1120LL;
        }
        else
        {
          v5 = 1118LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v3);
LABEL_12:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
        return v4;
      }
    }
  }
  return 0LL;
}
