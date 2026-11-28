/*
 * XREFs of ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x180068D00
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180068AA0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180068D9C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180093764 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180095C88 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18009F8D8 (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::WriteSerializedDataToTracelog(DesktopData *this)
{
  int DataForTracelog; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  _DWORD *v4; // rcx
  DesktopIconLayoutTelemetry *v5; // rcx
  int v7[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(this, (struct DesktopDataForTracelog *)v7);
  v3 = DataForTracelog;
  if ( DataForTracelog < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  else
  {
    v4 = *(_DWORD **)(wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                        v2,
                        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_)
                    + 8);
    if ( v4 && *v4 )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v4,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogPersistedDesktop_(v5, (const struct DesktopDataForTracelog *)v7);
    }
    v3 = 0;
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v7);
  return v3;
}
