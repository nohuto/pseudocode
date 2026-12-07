/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 * Callers:
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ
 * Callees:
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CMountPoint::_AddAutoplayVerb(CMountPoint *this)
{
  int v2; // ebx
  __int64 v3; // rax
  unsigned int v5[4]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v6[40]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v7[256]; // [rsp+90h] [rbp-118h] BYREF

  memset_0(v6, 0, sizeof(v6));
  v2 = SHStringFromGUIDW((__int64)&CLSID_AutoPlayVerb, (__int64)v6, 40LL);
  if ( v2 >= 0 )
  {
    if ( (unsigned int)CRegSupport::RSSetTextValue(this, L"shell\\Autoplay\\DropTarget", L"CLSID", v6, 0) )
    {
      if ( (unsigned int)CRegSupport::RSSetTextValue(this, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
      {
        v3 = *(_QWORD *)this;
        v5[0] = 256;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const WCHAR *, _QWORD, _BYTE *, unsigned int *))(v3 + 88))(
               this,
               L"shell",
               0LL,
               v7,
               v5)
          || (unsigned int)CRegSupport::RSSetTextValue(this, L"shell", 0LL, L"None", 0) )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
