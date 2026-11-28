/*
 * XREFs of SHReplaceFromPropSheetExtArray @ 0x1803362B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

UINT __stdcall SHReplaceFromPropSheetExtArray(
        HPSXA hpsxa,
        UINT uPageID,
        LPFNADDPROPSHEETPAGE lpfnReplaceWith,
        LPARAM lParam)
{
  UINT v4; // ebx
  unsigned int v7; // edi
  __int64 v8; // rcx
  _QWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+40h] [rbp-48h]
  int v12; // [rsp+48h] [rbp-40h]

  v4 = 0;
  v10[0] = lpfnReplaceWith;
  v7 = 0;
  v10[1] = lParam;
  v11 = 0LL;
  v12 = 0;
  if ( *(_DWORD *)hpsxa )
  {
    do
    {
      v12 = 0;
      v8 = *((_QWORD *)hpsxa + v7 + 1);
      (*(void (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(struct _PSP *, __int64), _QWORD *))(*(_QWORD *)v8 + 32LL))(
        v8,
        uPageID,
        _PsxaCallOwner,
        v10);
      ++v7;
    }
    while ( v7 < *(_DWORD *)hpsxa );
    return v11;
  }
  return v4;
}
