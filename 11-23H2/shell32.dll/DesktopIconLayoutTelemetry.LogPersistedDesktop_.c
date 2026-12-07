/*
 * XREFs of ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 * Callers:
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v18; // [rsp+70h] [rbp-29h]
  int v19; // [rsp+78h] [rbp-21h]
  int v20; // [rsp+7Ch] [rbp-1Dh]
  const WCHAR *v21; // [rsp+80h] [rbp-19h]
  int v22; // [rsp+88h] [rbp-11h]
  int v23; // [rsp+8Ch] [rbp-Dh]
  const WCHAR *v24; // [rsp+90h] [rbp-9h]
  int v25; // [rsp+98h] [rbp-1h]
  int v26; // [rsp+9Ch] [rbp+3h]
  unsigned __int16 *v27; // [rsp+A0h] [rbp+7h]
  __int64 v28; // [rsp+A8h] [rbp+Fh]
  __int64 v29; // [rsp+B0h] [rbp+17h]
  int v30; // [rsp+B8h] [rbp+1Fh]
  int v31; // [rsp+BCh] [rbp+23h]
  __int16 *v32; // [rsp+C0h] [rbp+27h]
  __int64 v33; // [rsp+C8h] [rbp+2Fh]
  __int64 v34; // [rsp+D0h] [rbp+37h]
  int v35; // [rsp+D8h] [rbp+3Fh]
  int v36; // [rsp+DCh] [rbp+43h]

  v15 = *((_WORD *)a2 + 8);
  v3 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
         (__int64)this,
         (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = &pszStart;
    v5 = *((_QWORD *)a2 + 5);
    v6 = &pszStart;
    v7 = *((_QWORD *)a2 + 4);
    v14 = v15;
    if ( *((_QWORD *)a2 + 1) )
    {
      v4 = (const WCHAR *)*((_QWORD *)a2 + 1);
    }
    v8 = *(_QWORD *)a2 == 0LL;
    v34 = v5;
    if ( !v8 )
    {
      v6 = *(const WCHAR **)a2;
    }
    v35 = 4 * v15;
    v27 = &v15;
    v9 = -1LL;
    v32 = (__int16 *)&v14;
    v33 = 2LL;
    v36 = 0;
    v29 = v7;
    v30 = 16 * v15;
    v31 = 0;
    v28 = 2LL;
    if ( v4 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v4[v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      v4 = &pszStart;
      v11 = 2;
    }
    v24 = v4;
    v25 = v11;
    v26 = 0;
    if ( v6 )
    {
      do
      {
        ++v9;
      }
      while ( v6[v9] );
      v12 = 2 * v9 + 2;
    }
    else
    {
      v6 = &pszStart;
      v12 = 2;
    }
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v3 + 8);
    v22 = v12;
    v21 = v6;
    v23 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v18 = &unk_180762FB9;
    UserData.Reserved = 2;
    v13 = *(_QWORD *)(v3 + 32);
    v19 = 115;
    v20 = 1;
    EtwEventWriteTransfer(v13, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
}
