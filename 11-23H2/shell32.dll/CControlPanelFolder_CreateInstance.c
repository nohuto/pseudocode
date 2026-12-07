/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     CControlPanel_CreateInstance
 * Callees:
 *     ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?IsOS_OS_WOW6432@@YAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CControlPanelFolder_CreateInstance(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  LPVOID v8; // rax
  __int64 v9; // rdi
  int v10; // ebx
  _QWORD v12[2]; // [rsp+30h] [rbp-29h] BYREF
  char v13; // [rsp+40h] [rbp-19h]
  int v14; // [rsp+44h] [rbp-15h]
  int v15; // [rsp+48h] [rbp-11h]
  int v16; // [rsp+58h] [rbp-1h]
  int v17; // [rsp+68h] [rbp+Fh]
  char v18; // [rsp+6Ch] [rbp+13h]
  const wchar_t *v19; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+78h] [rbp+1Fh]

  *a4 = 0LL;
  v8 = operator new(0xE0uLL);
  if ( v8 && (v9 = CControlPanelFolder::CControlPanelFolder((__int64)v8, a2, a1)) != 0 )
  {
    memset_0(v12, 0, 0x50uLL);
    v13 = 113;
    v12[1] = &off_180823058;
    v14 = 1;
    v17 = 10;
    v18 = 112;
    v15 = 4;
    v16 = 4;
    if ( (unsigned int)IsOS_OS_WOW6432() )
    {
      v12[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      v20 = 1;
      v12[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v19 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v10 = CRegFolder_CreateAndInit((__int64)v12, v9 + 32, (__int64)&GUID_00000000_0000_0000_c000_000000000046, v9 + 112);
    if ( v10 >= 0 )
    {
      v10 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v9 + 24))(*(_QWORD *)(v9 + 24), a3, a4);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 24) + 16LL))(*(_QWORD *)(v9 + 24));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
