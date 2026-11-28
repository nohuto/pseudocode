/*
 * XREFs of ?Execute@CScfFileExecute@@UEAAJXZ @ 0x1803CEE70
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801F1BA4 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x1803CF5D8 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ShellExecCommandFile @ 0x1803CF7B0 (ShellExecCommandFile.c)
 */

__int64 __fastcall CScfFileExecute::Execute(CScfFileExecute *this)
{
  CExecuteCommandBase *v1; // rbp
  int SelectedItem; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  const struct _GUID *v5; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  v1 = (CScfFileExecute *)((char *)this - 16);
  SelectedItem = -2147418113;
  v3 = 0;
  v4 = CExecuteCommandBase::_SelectionCount((CScfFileExecute *)((char *)this - 16));
  if ( v4 )
  {
    do
    {
      SelectedItem = CExecuteCommandBase::_GetSelectedItem(v1, v3, v5, (void **)&punk);
      if ( SelectedItem >= 0 )
      {
        SelectedItem = SHGetIDListFromObject(punk, &ppidl);
        if ( SelectedItem >= 0 )
        {
          ShellExecCommandFile(ppidl);
          CoTaskMemFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ++v3;
    }
    while ( v3 < v4 );
  }
  return (unsigned int)SelectedItem;
}
