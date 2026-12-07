/*
 * XREFs of ?EnsureShellItem@CallingAppHandler@@AEAAJXZ
 * Callers:
 *     ?GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?GetUIName@CallingAppHandler@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CallingAppHandler::EnsureShellItem(CallingAppHandler *this)
{
  unsigned __int32 v1; // ebx
  HRESULT v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 5) )
  {
    return 0;
  }
  else
  {
    v2 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           *((PCWSTR *)this + 4),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)this + 5);
    v1 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        186LL,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  return v1;
}
