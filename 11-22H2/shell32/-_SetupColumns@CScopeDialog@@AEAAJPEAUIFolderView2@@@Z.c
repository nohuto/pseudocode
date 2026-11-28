/*
 * XREFs of ?_SetupColumns@CScopeDialog@@AEAAJPEAUIFolderView2@@@Z @ 0x180291120
 * Callers:
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x18028F724 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::_SetupColumns(CScopeDialog *this, struct IFolderView2 *a2)
{
  int v4; // ebx
  struct IFolderView2Vtbl *lpVtbl; // rax
  _QWORD v7[3]; // [rsp+28h] [rbp-E0h] BYREF
  DWORD pid; // [rsp+40h] [rbp-C8h]
  int v9; // [rsp+44h] [rbp-C4h]
  int v10; // [rsp+48h] [rbp-C0h] BYREF
  int v11; // [rsp+4Ch] [rbp-BCh]
  int v12; // [rsp+54h] [rbp-B4h]
  WCHAR Buffer[84]; // [rsp+60h] [rbp-A8h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(*(_QWORD *)v7[0] + 56LL))(
           v7[0],
           &unk_18076AF78,
           ((*((_DWORD *)this + 22) & 4) == 0) | 2u);
    if ( v4 >= 0 )
    {
      memset_0(&v10, 0, 0xB8uLL);
      v10 = 184;
      v12 = 134;
      v11 = 9;
      LoadStringW(g_hinst, 0x8050u, Buffer, 80);
      v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, int *))(*(_QWORD *)v7[0] + 24LL))(
             v7[0],
             &PKEY_ItemNameDisplay,
             &v10);
      if ( v4 >= 0 )
      {
        if ( (*((_BYTE *)this + 88) & 4) != 0
          || (v11 = 1,
              v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, int *))(*(_QWORD *)v7[0] + 24LL))(
                     v7[0],
                     &PKEY_ItemPathDisplayNarrow,
                     &v10),
              v4 >= 0) )
        {
          pid = PKEY_ItemNameDisplay.pid;
          lpVtbl = a2->lpVtbl;
          *(GUID *)&v7[1] = PKEY_ItemNameDisplay.fmtid;
          v9 = 1;
          v4 = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD *, __int64))lpVtbl->SetSortColumns)(
                 a2,
                 &v7[1],
                 1LL);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[0] + 16LL))(v7[0]);
  }
  return (unsigned int)v4;
}
