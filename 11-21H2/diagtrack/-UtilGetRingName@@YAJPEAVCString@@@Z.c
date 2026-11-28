/*
 * XREFs of ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801100A0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_D @ 0x180177C28 (WPP_SF_D.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetRingName(struct CString *this)
{
  int v2; // esi
  HRESULT v3; // ebx
  LPVOID v4; // rcx
  LPVOID v5; // rcx
  LPVOID v6; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+28h] BYREF

  pv = 0LL;
  ppv = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 0);
  if ( v3 != -2147417850 )
  {
    if ( v3 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_9;
      v9 = 136LL;
LABEL_25:
      v10 = (unsigned int)v3;
      goto LABEL_23;
    }
    v2 = 1;
  }
  v4 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v3 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v3 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_9;
    v9 = 137LL;
    goto LABEL_25;
  }
  v3 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
  if ( v3 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_9;
    v9 = 138LL;
    goto LABEL_25;
  }
  if ( pv )
  {
    v3 = CString::Copy(this, (const wchar_t *)pv);
    if ( v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_9;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 140LL;
      goto LABEL_25;
    }
  }
  else
  {
    v3 = -2147467261;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 139LL;
      v10 = 2147500035LL;
LABEL_23:
      WPP_SF_D(v8[2], v9, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, v10);
    }
  }
LABEL_9:
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CoTaskMemFree(pv);
  if ( v2 )
    CoUninitialize();
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
