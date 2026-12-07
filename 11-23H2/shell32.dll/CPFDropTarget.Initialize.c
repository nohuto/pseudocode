/*
 * XREFs of ?Initialize@CPFDropTarget@@QEAAJXZ
 * Callers:
 *     CPFDropTarget_CreateInstance
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToObject
 */

__int64 __fastcall CPFDropTarget::Initialize(CPFDropTarget *this)
{
  HRESULT v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Links, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, char *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             *((_QWORD *)this + 6),
             &GUID_00000122_0000_0000_c000_000000000046,
             (char *)this + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
