/*
 * XREFs of ?StringToOS@@YAKPEBG@Z @ 0x1803EE904
 * Callers:
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x1803F0658 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall StringToOS(LPCWSTR pszStr1)
{
  LPCWSTR *v1; // rsi
  unsigned int v2; // edi
  unsigned __int64 v4; // rbx
  const wchar_t *v6; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v7[2]; // [rsp+28h] [rbp-D8h]
  const wchar_t *v8; // [rsp+30h] [rbp-D0h]
  int v9; // [rsp+38h] [rbp-C8h]
  const wchar_t *v10; // [rsp+40h] [rbp-C0h]
  int v11; // [rsp+48h] [rbp-B8h]
  const wchar_t *v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+58h] [rbp-A8h]
  const wchar_t *v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+68h] [rbp-98h]
  const wchar_t *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h]
  const wchar_t *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  const wchar_t *v20; // [rsp+90h] [rbp-70h]
  int v21; // [rsp+98h] [rbp-68h]
  const wchar_t *v22; // [rsp+A0h] [rbp-60h]
  int v23; // [rsp+A8h] [rbp-58h]
  const wchar_t *v24; // [rsp+B0h] [rbp-50h]
  int v25; // [rsp+B8h] [rbp-48h]
  const wchar_t *v26; // [rsp+C0h] [rbp-40h]
  int v27; // [rsp+C8h] [rbp-38h]
  const wchar_t *v28; // [rsp+D0h] [rbp-30h]
  int v29; // [rsp+D8h] [rbp-28h]
  const wchar_t *v30; // [rsp+E0h] [rbp-20h]
  int v31; // [rsp+E8h] [rbp-18h]
  const wchar_t *v32; // [rsp+F0h] [rbp-10h]
  int v33; // [rsp+F8h] [rbp-8h]
  const wchar_t *v34; // [rsp+100h] [rbp+0h]
  int v35; // [rsp+108h] [rbp+8h]
  const wchar_t *v36; // [rsp+110h] [rbp+10h]
  int v37; // [rsp+118h] [rbp+18h]
  const wchar_t *v38; // [rsp+120h] [rbp+20h]
  int v39; // [rsp+128h] [rbp+28h]
  const wchar_t *v40; // [rsp+130h] [rbp+30h]
  int v41; // [rsp+138h] [rbp+38h]
  const wchar_t *v42; // [rsp+140h] [rbp+40h]
  int v43; // [rsp+148h] [rbp+48h]
  const wchar_t *v44; // [rsp+150h] [rbp+50h]
  int v45; // [rsp+158h] [rbp+58h]
  const wchar_t *v46; // [rsp+160h] [rbp+60h]
  int v47; // [rsp+168h] [rbp+68h]

  v7[0] = 13;
  v6 = L"OS_EMBEDDED";
  v1 = &v6;
  v9 = 14;
  v8 = L"OS_TERMINALCLIENT";
  v2 = 0;
  v11 = 15;
  v10 = L"OS_TERMINALREMOTEADMIN";
  v13 = 19;
  v12 = L"OS_HOME";
  v4 = 0LL;
  v15 = 20;
  v14 = L"OS_PROFESSIONAL";
  v16 = L"OS_DATACENTER";
  v18 = L"OS_ADVSERVER";
  v20 = L"OS_SERVER";
  v22 = L"OS_TERMINALSERVER";
  v24 = L"OS_PERSONALTERMINALSERVER";
  v26 = L"OS_DOMAINMEMBER";
  v28 = L"OS_ANYSERVER";
  v30 = L"OS_WOW6432";
  v32 = L"OS_WEBSERVER";
  v34 = L"OS_SMALLBUSINESSSERVER";
  v36 = L"OS_TABLETPC";
  v38 = L"OS_SERVERADMINUI";
  v40 = L"OS_MEDIACENTER";
  v42 = L"OS_APPLIANCE";
  v44 = L"OS_STARTER";
  v46 = L"OS_DOMAINCONTROLLER";
  v17 = 21;
  v19 = 22;
  v21 = 23;
  v23 = 24;
  v25 = 25;
  v27 = 28;
  v29 = 29;
  v31 = 30;
  v33 = 31;
  v35 = 32;
  v37 = 33;
  v39 = 34;
  v41 = 35;
  v43 = 36;
  v45 = 38;
  v47 = 39;
  while ( StrCmpICW(pszStr1, *v1) )
  {
    ++v4;
    v1 += 2;
    if ( v4 >= 0x15 )
      return v2;
  }
  return (unsigned int)v7[4 * v4];
}
