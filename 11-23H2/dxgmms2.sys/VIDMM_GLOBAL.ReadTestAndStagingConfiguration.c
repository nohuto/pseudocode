/*
 * XREFs of ?ReadTestAndStagingConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadTestAndStagingConfiguration(void)
{
  int v0; // eax
  int v1; // ecx
  int v2; // eax
  unsigned int v3; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v5; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v6; // [rsp+3Ch] [rbp-C4h] BYREF
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+4Ch] [rbp-B4h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h] BYREF
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+64h] [rbp-9Ch] BYREF
  int v17; // [rsp+68h] [rbp-98h] BYREF
  int v18; // [rsp+6Ch] [rbp-94h] BYREF
  int v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+74h] [rbp-8Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-48h]
  int v23; // [rsp+C0h] [rbp-40h]
  const wchar_t *v24; // [rsp+C8h] [rbp-38h]
  unsigned int *v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  int *v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  int v30; // [rsp+F8h] [rbp-8h]
  const wchar_t *v31; // [rsp+100h] [rbp+0h]
  int *v32; // [rsp+108h] [rbp+8h]
  int v33; // [rsp+110h] [rbp+10h]
  int *v34; // [rsp+118h] [rbp+18h]
  int v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  int v37; // [rsp+130h] [rbp+30h]
  const wchar_t *v38; // [rsp+138h] [rbp+38h]
  int *v39; // [rsp+140h] [rbp+40h]
  int v40; // [rsp+148h] [rbp+48h]
  int *v41; // [rsp+150h] [rbp+50h]
  int v42; // [rsp+158h] [rbp+58h]
  __int64 v43; // [rsp+160h] [rbp+60h]
  int v44; // [rsp+168h] [rbp+68h]
  const wchar_t *v45; // [rsp+170h] [rbp+70h]
  int *v46; // [rsp+178h] [rbp+78h]
  int v47; // [rsp+180h] [rbp+80h]
  int *v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+190h] [rbp+90h]
  __int64 v50; // [rsp+198h] [rbp+98h]
  int v51; // [rsp+1A0h] [rbp+A0h]
  const wchar_t *v52; // [rsp+1A8h] [rbp+A8h]
  int *v53; // [rsp+1B0h] [rbp+B0h]
  int v54; // [rsp+1B8h] [rbp+B8h]
  int *v55; // [rsp+1C0h] [rbp+C0h]
  int v56; // [rsp+1C8h] [rbp+C8h]
  __int64 v57; // [rsp+1D0h] [rbp+D0h]
  int v58; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v59; // [rsp+1E0h] [rbp+E0h]
  unsigned int *v60; // [rsp+1E8h] [rbp+E8h]
  int v61; // [rsp+1F0h] [rbp+F0h]
  int *v62; // [rsp+1F8h] [rbp+F8h]
  int v63; // [rsp+200h] [rbp+100h]
  __int64 v64; // [rsp+208h] [rbp+108h]
  int v65; // [rsp+210h] [rbp+110h]
  const wchar_t *v66; // [rsp+218h] [rbp+118h]
  unsigned int *v67; // [rsp+220h] [rbp+120h]
  int v68; // [rsp+228h] [rbp+128h]
  int *v69; // [rsp+230h] [rbp+130h]
  int v70; // [rsp+238h] [rbp+138h]
  __int64 v71; // [rsp+240h] [rbp+140h]
  int v72; // [rsp+248h] [rbp+148h]
  const wchar_t *v73; // [rsp+250h] [rbp+150h]
  int *v74; // [rsp+258h] [rbp+158h]
  int v75; // [rsp+260h] [rbp+160h]
  int *v76; // [rsp+268h] [rbp+168h]
  int v77; // [rsp+270h] [rbp+170h]
  __int128 v78; // [rsp+278h] [rbp+178h]
  __int128 v79; // [rsp+288h] [rbp+188h]
  __int128 v80; // [rsp+298h] [rbp+198h]
  __int64 v81; // [rsp+2A8h] [rbp+1A8h]

  v12 = 25;
  v3 = 25;
  v14 = 0;
  v7 = 0;
  v13 = 1;
  v16 = 0x400000;
  v10 = 0x400000;
  v18 = 32;
  v4 = 32;
  v20 = -1;
  v11 = -1;
  QueryTable.Name = L"BudgetThreshold";
  QueryTable.EntryContext = &v3;
  QueryTable.DefaultData = &v12;
  v24 = L"PagingQueueFenceIncrement";
  v25 = &v6;
  v27 = &v13;
  v31 = L"RestrictToPreferredSegment";
  v32 = &v7;
  v34 = &v14;
  v38 = L"Use64KPages";
  v39 = &v9;
  v41 = &v15;
  v45 = L"ExpandTo64KBAllocationSizeThreshold";
  v46 = &v10;
  v48 = &v16;
  v52 = L"AlwaysDecommitOnOffer";
  v6 = 1;
  v15 = 0;
  v9 = 0;
  v17 = 0;
  v8 = 0;
  v19 = 1;
  v5 = 1;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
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
  v56 = 4;
  v53 = &v8;
  v58 = 288;
  v55 = &v17;
  v59 = L"LazyDecommitChunkSizeMB";
  v60 = &v4;
  v62 = &v18;
  v66 = L"DecommitRepurposeMode";
  v67 = &v5;
  v69 = &v19;
  v73 = L"DxgMms2OfferReclaim";
  v74 = &v11;
  v76 = &v20;
  v61 = 67108868;
  v63 = 4;
  v65 = 288;
  v68 = 67108868;
  v70 = 4;
  v72 = 288;
  v75 = 67108868;
  v77 = 4;
  v81 = 0LL;
  v57 = 0LL;
  v64 = 0LL;
  v71 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v0 = 100;
  if ( v3 < 0x64 )
  {
    v0 = v3;
  }
  dword_1C00764E8 = v0;
  dword_1C00764EC = v6;
  if ( v6 > 0x51EB851 )
  {
    dword_1C00764EC = 85899345;
  }
  else if ( !v6 )
  {
    dword_1C00764EC = 1;
  }
  v1 = v11;
  dword_1C0076560 = v7;
  dword_1C007656C = v8;
  v2 = 512;
  if ( v4 < 0x200 )
  {
    v2 = v4;
  }
  dword_1C0076570 = v2;
  dword_1C0076574 = v5 < 3 ? v5 : 0;
  dword_1C0076564 = v9;
  dword_1C0076568 = v10;
  if ( (unsigned int)(v11 - 3) <= 0xFFFFFFFB )
  {
    v1 = 0;
  }
  dword_1C007653C = v1;
}
