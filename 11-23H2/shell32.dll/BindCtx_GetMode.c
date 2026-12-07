/*
 * XREFs of BindCtx_GetMode
 * Callers:
 *     ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_GetMode(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+24h] [rbp-24h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v1 = 0;
  if ( a1 )
  {
    v3 = 16;
    v4 = 0LL;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 56LL))(a1, &v3) >= 0 )
    {
      return HIDWORD(v4);
    }
  }
  return v1;
}
