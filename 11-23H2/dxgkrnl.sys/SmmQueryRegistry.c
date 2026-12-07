/*
 * XREFs of SmmQueryRegistry
 * Callers:
 *     ?SysMmInitializeGlobal@@YAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 SmmQueryRegistry()
{
  char v0; // r9
  unsigned __int8 v1; // r8
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp-D0h] BYREF
  int v4; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+3Ch] [rbp-C4h] BYREF
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+4Ch] [rbp-B4h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+98h] [rbp-68h]
  int v17; // [rsp+A0h] [rbp-60h]
  const wchar_t *v18; // [rsp+A8h] [rbp-58h]
  int *v19; // [rsp+B0h] [rbp-50h]
  int v20; // [rsp+B8h] [rbp-48h]
  int *v21; // [rsp+C0h] [rbp-40h]
  int v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  int v24; // [rsp+D8h] [rbp-28h]
  const wchar_t *v25; // [rsp+E0h] [rbp-20h]
  unsigned int *v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+F0h] [rbp-10h]
  int *v28; // [rsp+F8h] [rbp-8h]
  int v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  int v31; // [rsp+110h] [rbp+10h]
  const wchar_t *v32; // [rsp+118h] [rbp+18h]
  int *v33; // [rsp+120h] [rbp+20h]
  int v34; // [rsp+128h] [rbp+28h]
  int *v35; // [rsp+130h] [rbp+30h]
  int v36; // [rsp+138h] [rbp+38h]
  __int64 v37; // [rsp+140h] [rbp+40h]
  int v38; // [rsp+148h] [rbp+48h]
  const wchar_t *v39; // [rsp+150h] [rbp+50h]
  int *v40; // [rsp+158h] [rbp+58h]
  int v41; // [rsp+160h] [rbp+60h]
  int *v42; // [rsp+168h] [rbp+68h]
  int v43; // [rsp+170h] [rbp+70h]
  __int64 v44; // [rsp+178h] [rbp+78h]
  int v45; // [rsp+180h] [rbp+80h]
  const wchar_t *v46; // [rsp+188h] [rbp+88h]
  int *v47; // [rsp+190h] [rbp+90h]
  int v48; // [rsp+198h] [rbp+98h]
  int *v49; // [rsp+1A0h] [rbp+A0h]
  int v50; // [rsp+1A8h] [rbp+A8h]
  __int128 v51; // [rsp+1B0h] [rbp+B0h]
  __int128 v52; // [rsp+1C0h] [rbp+C0h]
  __int128 v53; // [rsp+1D0h] [rbp+D0h]
  __int64 v54; // [rsp+1E0h] [rbp+E0h]

  QueryTable.Name = L"ForceEnableIommu";
  v6 = 0;
  v5 = 0;
  QueryTable.EntryContext = &v5;
  v11 = 0;
  QueryTable.DefaultData = &v6;
  v7 = 0;
  v18 = L"EnablePageTracking";
  v19 = &v7;
  v21 = &v11;
  v25 = L"LogicalAddressMode";
  v26 = &v3;
  v28 = &v4;
  v32 = L"PreferHighLogicalAddresses";
  v33 = &v9;
  v35 = &v12;
  v39 = L"DebugMode";
  v40 = &v10;
  v42 = &v13;
  v46 = L"ForceDmaRemapping";
  v47 = &v8;
  v49 = &v14;
  v4 = 0;
  v3 = 0;
  v12 = 0;
  v9 = 0;
  v14 = 0;
  v8 = 0;
  v13 = 0;
  v10 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v16 = 0LL;
  v17 = 288;
  v20 = 67108868;
  v22 = 4;
  v23 = 0LL;
  v24 = 288;
  v27 = 67108868;
  v29 = 4;
  v30 = 0LL;
  v31 = 288;
  v34 = 67108868;
  v36 = 4;
  v37 = 0LL;
  v38 = 288;
  v41 = 67108868;
  v43 = 4;
  v44 = 0LL;
  v45 = 288;
  v48 = 67108868;
  v50 = 4;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Smm", &QueryTable, 0LL, 0LL);
  v0 = v3;
  v1 = v5;
  if ( v3 >= 3 )
  {
    v0 = v4;
  }
  if ( v5 >= 3 )
  {
    v1 = v6;
  }
  result = v10 & 1;
  dword_1C0140CD0 = (v7 != 0 ? 4 : 0) | (dword_1C0140CD0 ^ ((unsigned __int8)dword_1C0140CD0 ^ v1) & 3) & 0xFFFFFF03 | (8 * (v0 & 3 | (4 * (result | (2 * (v9 & 1 | (2 * (v8 & 1))))))));
  return result;
}
