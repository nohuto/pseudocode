/*
 * XREFs of ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEnumFolderItemVerbs::Next(
        CEnumFolderItemVerbs *this,
        int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  unsigned int v4; // r14d
  struct tagVARIANT *v6; // rdi
  int v7; // ebp
  UINT MenuItemID; // eax
  int SafeForScripting; // eax
  const struct _GUID *v12; // rdx
  const struct _GUID *v13; // r8
  unsigned int v14; // r15d
  struct IUnknown *v15; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v6 = a3;
  v7 = a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147500035LL;
  }
  if ( !a3 || *((_DWORD *)this + 7) >= (unsigned int)GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) )
  {
    return 1LL;
  }
  while ( 1 )
  {
    v14 = *((_DWORD *)this + 7);
    if ( v14 >= GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) || !v7 )
    {
      break;
    }
    MenuItemID = GetMenuItemID(*(HMENU *)(*((_QWORD *)this + 4) + 88LL), v14);
    SafeForScripting = CFolderItemVerb_Create(
                         *((struct CFolderItemVerbs **)this + 4),
                         MenuItemID,
                         (struct FolderItemVerb **)&v15);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 4) )
    {
      SafeForScripting = MakeSafeForScripting(&v15, v12, v13);
    }
    ++*((_DWORD *)this + 7);
    if ( SafeForScripting >= 0 )
    {
      ++v4;
      v6->llVal = (LONGLONG)v15;
      v6->vt = 9;
      ++v6;
      --v7;
    }
  }
  if ( a4 )
  {
    *a4 = v4;
  }
  return 0LL;
}
