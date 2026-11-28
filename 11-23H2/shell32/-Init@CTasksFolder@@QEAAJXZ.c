/*
 * XREFs of ?Init@CTasksFolder@@QEAAJXZ @ 0x1801C5E9C
 * Callers:
 *     CControlPanelTasks_CreateInstance @ 0x1801C5FC0 (CControlPanelTasks_CreateInstance.c)
 * Callees:
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CTasksFolder::Init(void **this)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, this + 12);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
