/*
 * XREFs of ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18009F8D8
 * Callers:
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x180068D00 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B2C04 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPersistedDesktop_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  __int64 v3; // r11
  const WCHAR *v4; // r10
  __int64 v5; // r8
  const WCHAR *v6; // r9
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  int v12; // ecx
  REGHANDLE v13; // rcx
  unsigned __int16 v14; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 v15; // [rsp+48h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-39h] BYREF
  int v18; // [rsp+68h] [rbp-31h]
  int v19; // [rsp+6Ch] [rbp-2Dh]
  void *v20; // [rsp+70h] [rbp-29h]
  int v21; // [rsp+78h] [rbp-21h]
  int v22; // [rsp+7Ch] [rbp-1Dh]
  const WCHAR *v23; // [rsp+80h] [rbp-19h]
  int v24; // [rsp+88h] [rbp-11h]
  int v25; // [rsp+8Ch] [rbp-Dh]
  const WCHAR *v26; // [rsp+90h] [rbp-9h]
  int v27; // [rsp+98h] [rbp-1h]
  int v28; // [rsp+9Ch] [rbp+3h]
  unsigned __int16 *v29; // [rsp+A0h] [rbp+7h]
  __int64 v30; // [rsp+A8h] [rbp+Fh]
  __int64 v31; // [rsp+B0h] [rbp+17h]
  int v32; // [rsp+B8h] [rbp+1Fh]
  int v33; // [rsp+BCh] [rbp+23h]
  __int16 *v34; // [rsp+C0h] [rbp+27h]
  __int64 v35; // [rsp+C8h] [rbp+2Fh]
  __int64 v36; // [rsp+D0h] [rbp+37h]
  int v37; // [rsp+D8h] [rbp+3Fh]
  int v38; // [rsp+DCh] [rbp+43h]

  v15 = *((_WORD *)a2 + 8);
  v3 = *(_QWORD *)(wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                     this,
                     _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                 + 8);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = &pszStart;
    v5 = *((_QWORD *)a2 + 5);
    v6 = &pszStart;
    v7 = *((_QWORD *)a2 + 4);
    v14 = v15;
    if ( *((_QWORD *)a2 + 1) )
      v4 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v8 = *(_QWORD *)a2 == 0LL;
    v36 = v5;
    if ( !v8 )
      v6 = *(const WCHAR **)a2;
    v37 = 4 * v15;
    v29 = &v15;
    v9 = -1LL;
    v34 = (__int16 *)&v14;
    v35 = 2LL;
    v38 = 0;
    v31 = v7;
    v32 = 16 * v15;
    v33 = 0;
    v30 = 2LL;
    if ( v4 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v4[v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      v4 = &pszStart;
      v11 = 2;
    }
    v26 = v4;
    v27 = v11;
    v28 = 0;
    if ( v6 )
    {
      do
        ++v9;
      while ( v6[v9] );
      v12 = 2 * v9 + 2;
    }
    else
    {
      v6 = &pszStart;
      v12 = 2;
    }
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    v24 = v12;
    v23 = v6;
    v25 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v18 = *UserData;
    v20 = &unk_1806A0B0D;
    v19 = 2;
    v13 = *(_QWORD *)(v3 + 32);
    v21 = 115;
    v22 = 1;
    EtwEventWriteTransfer(v13, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
