/*
 * XREFs of ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z
 * Callers:
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z
 * Callees:
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z
 *     __security_check_cookie
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList_(
        Shell32LoggingTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *a5,
        int a6)
{
  __int64 v9; // r10
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // rcx
  int v15; // edx
  int v16; // ecx
  REGHANDLE v17; // rcx
  int v18; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v19[3]; // [rsp+3Ch] [rbp-55h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-39h] BYREF
  void *v22; // [rsp+68h] [rbp-29h]
  int v23; // [rsp+70h] [rbp-21h]
  int v24; // [rsp+74h] [rbp-1Dh]
  const unsigned __int16 *v25; // [rsp+78h] [rbp-19h]
  int v26; // [rsp+80h] [rbp-11h]
  int v27; // [rsp+84h] [rbp-Dh]
  const unsigned __int16 *v28; // [rsp+88h] [rbp-9h]
  int v29; // [rsp+90h] [rbp-1h]
  int v30; // [rsp+94h] [rbp+3h]
  _DWORD *v31; // [rsp+98h] [rbp+7h]
  __int64 v32; // [rsp+A0h] [rbp+Fh]
  const unsigned __int16 *v33; // [rsp+A8h] [rbp+17h]
  int v34; // [rsp+B0h] [rbp+1Fh]
  int v35; // [rsp+B4h] [rbp+23h]
  int *v36; // [rsp+B8h] [rbp+27h]
  __int64 v37; // [rsp+C0h] [rbp+2Fh]

  v9 = wil::details::static_lazy<Shell32Logging>::get(
         (__int64)this,
         (void (__cdecl *)())_lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = a5;
    v18 = a6;
    v36 = &v18;
    v11 = -1LL;
    v19[0] = a4;
    v37 = 4LL;
    if ( a5 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a5[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v10 = &pszStart;
      v13 = 2;
    }
    v33 = v10;
    v31 = v19;
    v34 = v13;
    v35 = 0;
    v32 = 4LL;
    if ( a3 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a3[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      a3 = &pszStart;
      v15 = 2;
    }
    v28 = a3;
    v29 = v15;
    v30 = 0;
    if ( a2 )
    {
      do
      {
        ++v11;
      }
      while ( a2[v11] );
      v16 = 2 * v11 + 2;
    }
    else
    {
      a2 = &pszStart;
      v16 = 2;
    }
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v9 + 8);
    v26 = v16;
    v25 = a2;
    v27 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v22 = &unk_1807561C0;
    UserData.Reserved = 2;
    v17 = *(_QWORD *)(v9 + 32);
    v23 = 89;
    v24 = 1;
    v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(v17, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
}
