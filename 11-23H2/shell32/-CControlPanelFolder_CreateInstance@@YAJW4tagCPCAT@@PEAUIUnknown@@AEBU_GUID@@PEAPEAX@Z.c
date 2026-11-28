/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D8278
 * Callers:
 *     CControlPanel_CreateInstance @ 0x1800D8260 (CControlPanel_CreateInstance.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18047C190 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x1800D83C0 (--0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800D84A4 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder_CreateInstance(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  LPVOID v8; // rax
  __int64 v9; // rdi
  int v10; // ebx
  LPVOID v12; // [rsp+20h] [rbp-39h]
  _QWORD v13[2]; // [rsp+30h] [rbp-29h] BYREF
  char v14; // [rsp+40h] [rbp-19h]
  int v15; // [rsp+44h] [rbp-15h]
  int v16; // [rsp+48h] [rbp-11h]
  int v17; // [rsp+58h] [rbp-1h]
  int v18; // [rsp+68h] [rbp+Fh]
  char v19; // [rsp+6Ch] [rbp+13h]
  const wchar_t *v20; // [rsp+70h] [rbp+17h]
  int v21; // [rsp+78h] [rbp+1Fh]

  *a4 = 0LL;
  v8 = operator new(0xE0uLL);
  v12 = v8;
  if ( v8 && (v9 = CControlPanelFolder::CControlPanelFolder(v8, a2, a1)) != 0 )
  {
    memset_0(v13, 0, 0x50uLL);
    v14 = 113;
    v13[1] = &off_180823058;
    v15 = 1;
    v18 = 10;
    v19 = 112;
    v16 = 4;
    v17 = 4;
    if ( (unsigned int)IsOS_OS_WOW6432() )
    {
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      v21 = 1;
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v20 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v10 = CRegFolder_CreateAndInit(v13, v9 + 32, &GUID_00000000_0000_0000_c000_000000000046, v9 + 112, v12);
    if ( v10 >= 0 )
      v10 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v9 + 24))(*(_QWORD *)(v9 + 24), a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 24) + 16LL))(*(_QWORD *)(v9 + 24));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
