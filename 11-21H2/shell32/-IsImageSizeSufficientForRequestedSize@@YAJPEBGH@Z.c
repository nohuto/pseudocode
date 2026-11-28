/*
 * XREFs of ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800100F8
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x1800102F8 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800EC7D4 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsImageSizeSufficientForRequestedSize(const unsigned __int16 *a1, int a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0LL, 1u, &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, a1, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 144LL))(v7, v9);
        if ( v4 >= 0 )
        {
          if ( v9[0] < a2 || v9[1] < a2 )
          {
            v6 = 48;
            SHLogicalToPhysicalDPIForImages(0LL, &v6);
            v4 = -2147467259;
            if ( a2 <= v6 )
              v4 = 0;
          }
          else
          {
            v4 = 0;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
