/*
 * XREFs of ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  DataForTracelog = DesktopData::GetDataForTracelog(this, (void **)v7);
  v3 = DataForTracelog;
  if ( DataForTracelog < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  else
  {
    v4 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                     v2,
                     (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_)[1];
    if ( v4 && *v4 )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        (__int64)v4,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogPersistedDesktop_(v5, (const struct DesktopDataForTracelog *)v7);
    }
    v3 = 0;
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v7);
  return v3;
}
