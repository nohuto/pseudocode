/*
 * XREFs of McTemplateU0zz_EventWriteTransfer
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0zz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  __int64 v4; // rax
  int v6; // r10d
  __int64 v7; // rcx
  int v8; // edx
  bool v9; // zf
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+4Ch] [rbp-2Ch]
  const wchar_t *v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+5Ch] [rbp-1Ch]

  v4 = -1LL;
  v6 = 10;
  if ( a3 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v13 = v8;
  v14 = 0;
  if ( !a3 )
  {
    a3 = L"NULL";
  }
  v12 = a3;
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v6 = 2 * v4 + 2;
    v9 = a4 == 0LL;
  }
  if ( v9 )
  {
    a4 = L"NULL";
  }
  v16 = v6;
  v15 = a4;
  v17 = 0;
  return McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, a2, (__int64)a3, 3u, &v11);
}
