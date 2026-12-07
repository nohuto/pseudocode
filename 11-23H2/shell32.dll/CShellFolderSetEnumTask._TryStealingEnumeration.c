/*
 * XREFs of ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 * Callees:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z
 *     __security_check_cookie
 *     ILIsEqual
 *     SHGetIDListFromObject
 */

__int64 __fastcall CShellFolderSetEnumTask::_TryStealingEnumeration(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        int *a3)
{
  IUnknown *v4; // rcx
  int v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (IUnknown *)*((_QWORD *)this + 15);
  v7 = -2147467259;
  if ( v4 )
  {
    v7 = SHGetIDListFromObject(v4, &ppidl);
    if ( v7 >= 0 )
    {
      if ( ILIsEqual(ppidl, *((LPCITEMIDLIST *)this + 10)) )
      {
        v7 = CShellFolderSetEnumTask::_EnumerateFromItemStore(this, a2, *((struct IItemStore **)this + 15), a3);
      }
      else
      {
        v7 = -2147467259;
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v7;
}
