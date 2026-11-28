/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800AB0F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800AAC40 (SHGetSetSettings.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800B5384 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  _BYTE *v2; // rdi
  int v3; // ecx
  unsigned int v4; // eax
  bool v5; // zf
  unsigned int v6; // eax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // [rsp+20h] [rbp-58h]
  int v11; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = this + 93;
  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  SHGetSetSettings(&v13, 0x1000008u, 0);
  if ( (*((_BYTE *)&v13 + 28) & 0x10) == 0 || (*v2 & 2) != 0 )
    v3 = 0;
  else
    v3 = 8;
  v4 = v3 | (_DWORD)this[100] & 0xFFFFFFF7;
  v5 = ((_BYTE)this[118] & 0x20) == 0;
  *((_DWORD *)this + 200) = v4;
  if ( v5 )
  {
    v11 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v11);
    v6 = *((_DWORD *)this + 200) ^ (*((_DWORD *)this + 200) ^ (4 * v11)) & 4;
  }
  else
  {
    v6 = v4 & 0xFFFFFFFB;
  }
  *((_DWORD *)this + 200) = v6;
  if ( !this[108] )
    return 0LL;
  v8 = CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), (v6 & 8) != 0);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1369,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8,
    v10);
  return v9;
}
