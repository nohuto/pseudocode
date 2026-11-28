/*
 * XREFs of ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1802D52F4
 * Callers:
 *     ?GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z @ 0x1803B2A60 (-GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805B6020 (-_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     DuplicateIcon @ 0x1800D3D10 (DuplicateIcon.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802D5C50 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     CPL_ParseCommandLine @ 0x18053C8DC (CPL_ParseCommandLine.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18053D8AC (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

__int64 __fastcall CPL_FindCPLInfo(const unsigned __int16 *a1, __int64 a2, HICON *a3, int *a4)
{
  HRESULT v7; // ebx
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[520]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v13[524]; // [rsp+25Ch] [rbp+15Ch] BYREF

  v7 = -2147467259;
  if ( (_BYTE)a2 )
  {
    v7 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x40004u, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &ppv);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, HICON *, int *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             a1,
             &hIcon,
             a4);
      if ( v7 >= 0 )
        *a3 = DuplicateIcon(0LL, hIcon);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    CPL_ParseCommandLine(v12, a2, v11, v13);
    if ( (unsigned int)LoadAndFindApplet((struct CPLMODULE **)&hIcon, a3, a4, (const struct CPLEXECINFO *)v11, 0) )
    {
      CPL_ReleaseModuleReference((struct CPLMODULE *)hIcon);
      return 0;
    }
  }
  return (unsigned int)v7;
}
