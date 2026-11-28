/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180545568
 * Callers:
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x1801B11F0 (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805467C4 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_AddAutoplayVerb(CMountPoint *this)
{
  int v2; // ebx
  __int64 v3; // rax
  unsigned int v5[4]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v6[40]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v7[256]; // [rsp+90h] [rbp-118h] BYREF

  memset_0(v6, 0, sizeof(v6));
  v2 = SHStringFromGUIDW(&CLSID_AutoPlayVerb, v6, 40LL);
  if ( v2 >= 0 )
  {
    if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay\\DropTarget", L"CLSID", v6, 0) )
    {
      if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
      {
        v3 = *(_QWORD *)this;
        v5[0] = 256;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const WCHAR *, _QWORD, _BYTE *, unsigned int *))(v3 + 88))(
               this,
               L"shell",
               0LL,
               v7,
               v5)
          || CRegSupport::RSSetTextValue(this, L"shell", 0LL, L"None", 0) )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
