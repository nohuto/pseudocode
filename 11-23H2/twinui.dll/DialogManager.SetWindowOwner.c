/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AEAAPEAUHWND__@@PEAU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DialogManager::SetWindowOwner(DialogManager *this, HWND a2, HWND a3)
{
  unsigned int v3; // edi
  HWND v4; // rsi
  HWND v7; // rbx
  HWND Ancestor; // rax
  DialogManager *v9; // rcx
  HWND ComponentUIParentWindowForDialogOwnership; // rax
  int v11; // eax
  HWND v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = a3;
  v7 = a3;
  if ( a3 )
  {
    Ancestor = GetAncestor(a3, 2u);
    v13 = Ancestor;
    v7 = Ancestor;
    if ( !Ancestor || !(unsigned int)IsShellFrameWindow((__int64)Ancestor) )
    {
      ComponentUIParentWindowForDialogOwnership = (HWND)DialogManager::_GetComponentUIParentWindowForDialogOwnership(
                                                          v9,
                                                          v4);
      if ( ComponentUIParentWindowForDialogOwnership )
      {
        v7 = GetAncestor(ComponentUIParentWindowForDialogOwnership, 2u);
      }
      else if ( (int)DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v4, &v13) >= 0
             || (int)DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v7, &v13) >= 0 )
      {
        v7 = v13;
      }
      else
      {
        if ( (unsigned int)IsShellManagedWindow((__int64)v7) )
        {
          v4 = v7;
        }
        v7 = v4;
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), a2, v7);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  return v3;
}
