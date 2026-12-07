/*
 * XREFs of ?ReadGpuVaConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadGpuVaConfiguration(void)
{
  int v0; // [rsp+30h] [rbp-D0h] BYREF
  int v1; // [rsp+34h] [rbp-CCh] BYREF
  int v2; // [rsp+38h] [rbp-C8h] BYREF
  int v3; // [rsp+3Ch] [rbp-C4h] BYREF
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  int v5; // [rsp+44h] [rbp-BCh] BYREF
  int v6; // [rsp+48h] [rbp-B8h] BYREF
  int v7; // [rsp+4Ch] [rbp-B4h] BYREF
  int v8; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+54h] [rbp-ACh] BYREF
  int v10; // [rsp+58h] [rbp-A8h] BYREF
  int v11; // [rsp+5Ch] [rbp-A4h] BYREF
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+64h] [rbp-9Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-58h]
  int v16; // [rsp+B0h] [rbp-50h]
  const wchar_t *v17; // [rsp+B8h] [rbp-48h]
  int *v18; // [rsp+C0h] [rbp-40h]
  int v19; // [rsp+C8h] [rbp-38h]
  int *v20; // [rsp+D0h] [rbp-30h]
  int v21; // [rsp+D8h] [rbp-28h]
  __int64 v22; // [rsp+E0h] [rbp-20h]
  int v23; // [rsp+E8h] [rbp-18h]
  const wchar_t *v24; // [rsp+F0h] [rbp-10h]
  int *v25; // [rsp+F8h] [rbp-8h]
  int v26; // [rsp+100h] [rbp+0h]
  int *v27; // [rsp+108h] [rbp+8h]
  int v28; // [rsp+110h] [rbp+10h]
  __int64 v29; // [rsp+118h] [rbp+18h]
  int v30; // [rsp+120h] [rbp+20h]
  const wchar_t *v31; // [rsp+128h] [rbp+28h]
  int *v32; // [rsp+130h] [rbp+30h]
  int v33; // [rsp+138h] [rbp+38h]
  int *v34; // [rsp+140h] [rbp+40h]
  int v35; // [rsp+148h] [rbp+48h]
  __int64 v36; // [rsp+150h] [rbp+50h]
  int v37; // [rsp+158h] [rbp+58h]
  const wchar_t *v38; // [rsp+160h] [rbp+60h]
  int *v39; // [rsp+168h] [rbp+68h]
  int v40; // [rsp+170h] [rbp+70h]
  int *v41; // [rsp+178h] [rbp+78h]
  int v42; // [rsp+180h] [rbp+80h]
  __int64 v43; // [rsp+188h] [rbp+88h]
  int v44; // [rsp+190h] [rbp+90h]
  const wchar_t *v45; // [rsp+198h] [rbp+98h]
  int *v46; // [rsp+1A0h] [rbp+A0h]
  int v47; // [rsp+1A8h] [rbp+A8h]
  int *v48; // [rsp+1B0h] [rbp+B0h]
  int v49; // [rsp+1B8h] [rbp+B8h]
  __int64 v50; // [rsp+1C0h] [rbp+C0h]
  int v51; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v52; // [rsp+1D0h] [rbp+D0h]
  int *v53; // [rsp+1D8h] [rbp+D8h]
  int v54; // [rsp+1E0h] [rbp+E0h]
  int *v55; // [rsp+1E8h] [rbp+E8h]
  int v56; // [rsp+1F0h] [rbp+F0h]
  __int128 v57; // [rsp+1F8h] [rbp+F8h]
  __int128 v58; // [rsp+208h] [rbp+108h]
  __int128 v59; // [rsp+218h] [rbp+118h]
  __int64 v60; // [rsp+228h] [rbp+128h]

  v7 = 0;
  v0 = 0;
  v8 = 0;
  v1 = 0;
  v9 = 0;
  v10 = 30;
  v3 = 30;
  v11 = 0x10000;
  v4 = 0x10000;
  QueryTable.Name = L"DisableUncommitGpuVaInPagingProcess";
  QueryTable.EntryContext = &v0;
  QueryTable.DefaultData = &v7;
  v17 = L"EnableZeroFlagInPde";
  v18 = &v1;
  v20 = &v8;
  v24 = L"DisableMakeIoMmuAddressValid";
  v25 = &v2;
  v27 = &v9;
  v31 = L"PagingProcessVaSpaceBitCount";
  v32 = &v3;
  v34 = &v10;
  v38 = L"GpuVaFirstValidAddress";
  v39 = &v4;
  v41 = &v11;
  v45 = L"EnableGpuVaGuardPages";
  v46 = &v5;
  v48 = &v12;
  v2 = 0;
  v12 = 0;
  v5 = 0;
  v13 = 0;
  v6 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v15 = 0LL;
  v16 = 288;
  v19 = 67108868;
  v21 = 4;
  v22 = 0LL;
  v23 = 288;
  v26 = 67108868;
  v28 = 4;
  v29 = 0LL;
  v30 = 288;
  v33 = 67108868;
  v35 = 4;
  v36 = 0LL;
  v37 = 288;
  v40 = 67108868;
  v42 = 4;
  v43 = 0LL;
  v44 = 288;
  v47 = 67108868;
  v49 = 4;
  v50 = 0LL;
  v51 = 288;
  v54 = 67108868;
  v52 = L"AllocateGpuVaFromHighAddresses";
  v56 = 4;
  v53 = &v6;
  v55 = &v13;
  v57 = 0LL;
  v60 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  dword_1C0076458 = v3;
  VIDMM_GLOBAL::_Config = (v2 != 0 ? 0x20 : 0) | (v1 != 0 ? 0x100 : 0) | (v0 != 0 ? 0x80 : 0) | VIDMM_GLOBAL::_Config & 0xFFFFFE5F;
  dword_1C0076468 = v4 & 0xFFFFF000;
  dword_1C0076540 = v5;
  dword_1C0076544 = v6;
}
