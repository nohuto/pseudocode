/*
 * XREFs of ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ViewEqualsViewSettings_FolderFlags(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, int *))a1->lpVtbl->GetCurrentFolderFlags)(a1, &v6) >= 0
    && (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, unsigned int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v7,
         &v5) >= 0 )
  {
    return (((v6 ^ v5) >> 17) & 1) == 0;
  }
  return v3;
}
