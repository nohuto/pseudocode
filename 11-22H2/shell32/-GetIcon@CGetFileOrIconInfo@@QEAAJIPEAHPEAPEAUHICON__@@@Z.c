/*
 * XREFs of ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x1801A462C
 * Callers:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18000D130 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     SHGetStockIconInfo @ 0x1802BA0D0 (SHGetStockIconInfo.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetFileOrIconInfo::GetIcon(CGetFileOrIconInfo *this, int a2, unsigned int *a3, HICON *a4)
{
  unsigned int v4; // r10d
  _DWORD *v5; // rbx
  unsigned int v8; // r11d
  __int64 v9; // rcx
  unsigned int v10; // edx

  v4 = 0;
  v5 = (_DWORD *)((char *)this + 8);
  v8 = 0;
  if ( (a2 & 0x8020) != 0 )
    v8 = *v5 << 8;
  *a4 = 0LL;
  v9 = *(_QWORD *)this;
  v10 = v8 | 4;
  if ( (a2 & 0x10000) == 0 )
    v10 = v8;
  if ( v9 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 80LL))(v9, *a3, v10);
  }
  else if ( (v10 & 0x100) != 0 )
  {
    v4 = -2147467259;
  }
  if ( (a2 & 0x40) != 0 )
    *a3 |= *v5 << 24;
  return v4;
}
