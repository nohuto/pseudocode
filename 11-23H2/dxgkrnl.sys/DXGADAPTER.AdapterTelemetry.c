/*
 * XREFs of ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?AdapterTelemetryEnabledCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U3@U3@U3@U3@U2@U?$_tlgWrapSz@G@@U1@U3@U3@U3@U3@U3@U3@U3@U3@U3@U2@U3@U2@U3@U3@U3@U3@U3@U3@U3@U3@U2@U2@U1@U2@U2@U3@U1@U1@U1@U2@U2@U2@U4@U4@U4@U4@U4@U3@U1@U1@U1@U4@U_tlgWrapperBinary@@U1@U3@U4@U3@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperArray@$00@@U8@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@55554AEBU?$_tlgWrapSz@G@@3555555555454555555554434453334446666653336AEBU_tlgWrapperBinary@@3565AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$00@@555@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     DpiGetDriverFullPath
 *     DxgkCountInterfaceFunctions
 *     DxgkMiracastQueryMiracastSupportNoLock
 *     Feature_DxDb_ExpandedPublishing__private_ReportDeviceUsage
 */

void __fastcall DXGADAPTER::AdapterTelemetry(__int64 a1, int a2, __int64 a3)
{
  int v3; // r14d
  bool v4; // zf
  int v6; // esi
  int v7; // eax
  __int64 v8; // rax
  int v9; // r12d
  int v10; // r13d
  __int64 v11; // rbx
  int v12; // r15d
  unsigned int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rcx
  _DWORD *v16; // rax
  unsigned __int16 *v17; // rax
  __int64 v18; // rcx
  _DWORD *v19; // rdx
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r11
  __int64 v23; // rcx
  __int64 v24; // r9
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  GUID *p_ActivityId; // r8
  _BYTE v35[2]; // [rsp+240h] [rbp-80h] BYREF
  __int16 v36; // [rsp+242h] [rbp-7Eh] BYREF
  __int16 v37; // [rsp+244h] [rbp-7Ch] BYREF
  __int16 v38; // [rsp+246h] [rbp-7Ah] BYREF
  char v39; // [rsp+248h] [rbp-78h]
  int v40; // [rsp+24Ch] [rbp-74h] BYREF
  __int16 v41; // [rsp+250h] [rbp-70h] BYREF
  __int16 v42; // [rsp+252h] [rbp-6Eh] BYREF
  __int16 v43; // [rsp+254h] [rbp-6Ch] BYREF
  __int16 v44; // [rsp+256h] [rbp-6Ah] BYREF
  _WORD v45[2]; // [rsp+258h] [rbp-68h] BYREF
  int v46; // [rsp+25Ch] [rbp-64h] BYREF
  int v47; // [rsp+260h] [rbp-60h] BYREF
  unsigned int v48; // [rsp+264h] [rbp-5Ch] BYREF
  unsigned int v49; // [rsp+268h] [rbp-58h] BYREF
  __int64 v50; // [rsp+270h] [rbp-50h] BYREF
  unsigned __int16 *v51; // [rsp+278h] [rbp-48h] BYREF
  unsigned __int16 *v52; // [rsp+280h] [rbp-40h] BYREF
  unsigned __int16 *v53; // [rsp+288h] [rbp-38h] BYREF
  unsigned __int16 *v54; // [rsp+290h] [rbp-30h] BYREF
  __int64 v55; // [rsp+298h] [rbp-28h] BYREF
  __int64 v56; // [rsp+2A0h] [rbp-20h] BYREF
  __int64 v57; // [rsp+2A8h] [rbp-18h] BYREF
  unsigned __int16 *v58; // [rsp+2B0h] [rbp-10h] BYREF
  int v59; // [rsp+2B8h] [rbp-8h] BYREF
  int v60; // [rsp+2BCh] [rbp-4h] BYREF
  unsigned int v61; // [rsp+2C0h] [rbp+0h] BYREF
  int v62; // [rsp+2C4h] [rbp+4h] BYREF
  unsigned int v63; // [rsp+2C8h] [rbp+8h] BYREF
  unsigned int v64; // [rsp+2CCh] [rbp+Ch] BYREF
  int v65; // [rsp+2D0h] [rbp+10h] BYREF
  int v66; // [rsp+2D4h] [rbp+14h] BYREF
  int v67; // [rsp+2D8h] [rbp+18h] BYREF
  int v68; // [rsp+2DCh] [rbp+1Ch] BYREF
  int v69; // [rsp+2E0h] [rbp+20h] BYREF
  int v70; // [rsp+2E4h] [rbp+24h] BYREF
  int v71; // [rsp+2E8h] [rbp+28h] BYREF
  int v72; // [rsp+2ECh] [rbp+2Ch] BYREF
  int v73; // [rsp+2F0h] [rbp+30h] BYREF
  __int64 v74; // [rsp+2F8h] [rbp+38h] BYREF
  int v75; // [rsp+300h] [rbp+40h] BYREF
  _DWORD v76[5]; // [rsp+304h] [rbp+44h] BYREF
  int v77; // [rsp+318h] [rbp+58h] BYREF
  NTSTATUS DriverFullPath; // [rsp+31Ch] [rbp+5Ch]
  int v79; // [rsp+320h] [rbp+60h] BYREF
  __int64 v80; // [rsp+328h] [rbp+68h] BYREF
  __int64 v81; // [rsp+330h] [rbp+70h] BYREF
  __int64 v82; // [rsp+338h] [rbp+78h] BYREF
  DXGADAPTER *v83[2]; // [rsp+340h] [rbp+80h] BYREF
  __int128 v84; // [rsp+350h] [rbp+90h] BYREF
  __int64 v85; // [rsp+360h] [rbp+A0h]
  PVOID *v86; // [rsp+368h] [rbp+A8h]
  __int64 v87; // [rsp+370h] [rbp+B0h] BYREF
  unsigned __int16 *v88; // [rsp+378h] [rbp+B8h] BYREF
  __int64 v89; // [rsp+380h] [rbp+C0h] BYREF
  __int64 v90; // [rsp+388h] [rbp+C8h] BYREF
  __int64 v91; // [rsp+390h] [rbp+D0h] BYREF
  unsigned __int16 *v92; // [rsp+398h] [rbp+D8h] BYREF
  unsigned __int16 *v93; // [rsp+3A0h] [rbp+E0h] BYREF
  unsigned __int16 *v94; // [rsp+3A8h] [rbp+E8h] BYREF
  unsigned __int16 *v95; // [rsp+3B0h] [rbp+F0h] BYREF
  PVOID *v96; // [rsp+3B8h] [rbp+F8h] BYREF
  __int64 v97; // [rsp+3C0h] [rbp+100h] BYREF
  __int64 v98; // [rsp+3C8h] [rbp+108h] BYREF
  __int64 v99; // [rsp+3D0h] [rbp+110h] BYREF
  __int64 v100; // [rsp+3D8h] [rbp+118h] BYREF
  __int64 v101; // [rsp+3E0h] [rbp+120h] BYREF
  _WORD *v102; // [rsp+3E8h] [rbp+128h] BYREF
  unsigned __int16 *v103; // [rsp+3F0h] [rbp+130h] BYREF
  PVOID P[2]; // [rsp+3F8h] [rbp+138h] BYREF
  PVOID v105[2]; // [rsp+408h] [rbp+148h] BYREF
  __int128 v106; // [rsp+418h] [rbp+158h] BYREF
  int v107; // [rsp+428h] [rbp+168h]
  _BYTE *v108; // [rsp+430h] [rbp+170h]
  __int16 v109; // [rsp+438h] [rbp+178h]
  _BYTE *v110; // [rsp+440h] [rbp+180h]
  __int16 v111; // [rsp+448h] [rbp+188h]
  _DWORD *v112; // [rsp+450h] [rbp+190h] BYREF
  __int16 v113; // [rsp+458h] [rbp+198h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+460h] [rbp+1A0h] BYREF
  __int64 v115; // [rsp+498h] [rbp+1D8h]
  int v116; // [rsp+4A0h] [rbp+1E0h]
  __int128 v117; // [rsp+4A8h] [rbp+1E8h]
  __int128 v118; // [rsp+4B8h] [rbp+1F8h]
  __int64 v119; // [rsp+4C8h] [rbp+208h]
  GUID ActivityId; // [rsp+4D0h] [rbp+210h] BYREF

  v3 = 0;
  v4 = (*(_DWORD *)(a1 + 436) & 0x20000) == 0;
  v46 = *(_DWORD *)(a1 + 2820);
  v74 = *(_QWORD *)(a1 + 896);
  v6 = 1;
  v49 = *(_DWORD *)(a1 + 288);
  v85 = a3;
  v47 = a2;
  if ( !v4 || (v7 = *(_DWORD *)(a1 + 2792) >> 1, v40 = 0, (v7 & 1) != 0) )
  {
    v40 = 1;
  }
  v106 = 0LL;
  v107 = 0;
  DXGADAPTER::GetAdapterType((DXGADAPTER *)a1, (int *)&v48);
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DxgkMiracastQueryMiracastSupportNoLock((__int64)&v106);
  if ( *(_QWORD *)(a1 + 2928) || *(_QWORD *)(a1 + 2920) )
  {
    v8 = *(_QWORD *)(a1 + 2920);
    v82 = 0LL;
    v81 = 0LL;
    LOWORD(v9) = 0;
    v80 = 0LL;
    LOWORD(v10) = 0;
    v38 = 0;
    v11 = 0LL;
    v37 = 0;
    v12 = 0;
    LOBYTE(v36) = 0;
    *(_OWORD *)P = 0LL;
    v84 = 0LL;
    if ( v8 )
    {
      v13 = *(_DWORD *)(v8 + 24);
      v38 = *(_WORD *)(a1 + 1672);
      v37 = *(_WORD *)(a1 + 1676);
      v12 = (v13 >> 5) & 1;
    }
    if ( (*(_DWORD *)(a1 + 436) & 0x100) != 0 )
    {
      v83[0] = 0LL;
      if ( (int)DxgkpGetIndirectDisplayPairedAdapter((ADAPTER_DISPLAY **)a1, 0, v83) >= 0 )
      {
        v11 = *(_QWORD *)((char *)v83[0] + 404);
      }
      DXGADAPTER_REFERENCE::Assign(v83, 0LL);
    }
    v14 = *(_QWORD *)(a1 + 2928);
    if ( !v14 )
    {
      goto LABEL_17;
    }
    if ( !*(_BYTE *)(a1 + 209) )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *, __int64 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL) + 64LL))(
        *(_QWORD *)(v14 + 768),
        0LL,
        &v50,
        &v50,
        &v50,
        &v82,
        &v81,
        &v80);
    }
    v15 = *(_QWORD *)(a1 + 2928);
    LOBYTE(v36) = *(_BYTE *)(v15 + 1880);
    v16 = *(_DWORD **)(a1 + 2824);
    v9 = (*v16 >> 15) & 3;
    v10 = (*v16 >> 18) & 3;
    v3 = (*v16 >> 20) & 1;
    if ( v15 )
    {
      v51 = (unsigned __int16 *)(v15 + 320);
      v52 = (unsigned __int16 *)(v15 + 336);
      v53 = (unsigned __int16 *)(v15 + 352);
      v54 = (unsigned __int16 *)(v15 + 368);
      v17 = (unsigned __int16 *)(v15 + 512);
    }
    else
    {
LABEL_17:
      v51 = (unsigned __int16 *)&v84;
      v52 = (unsigned __int16 *)&v84;
      v53 = (unsigned __int16 *)&v84;
      v54 = (unsigned __int16 *)&v84;
      v17 = (unsigned __int16 *)&v84;
    }
    v18 = *(_QWORD *)(a1 + 216);
    v58 = v17;
    DriverFullPath = DpiGetDriverFullPath(v18, (UNICODE_STRING *)P);
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    DxgkCountInterfaceFunctions(a1 + 280, &v55, &v56, &v57);
    v19 = *(_DWORD **)(a1 + 2824);
    v76[0] = *v19;
    *(_OWORD *)v105 = 0LL;
    Feature_DxDb_ExpandedPublishing__private_ReportDeviceUsage(v76[0], (__int64)v19);
    QueryTable.Flags = 292;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.DefaultType = 16777217;
    QueryTable.Name = L"DxDbVersion";
    QueryTable.DefaultData = 0LL;
    QueryTable.EntryContext = v105;
    QueryTable.DefaultLength = 0;
    v119 = 0LL;
    v115 = 0LL;
    v116 = 0;
    v117 = 0LL;
    v118 = 0LL;
    v20 = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\Software\\Microsoft\\DirectX", &QueryTable, 0LL, 0LL);
    LODWORD(v22) = 0;
    v23 = DXGADAPTER::sTelemetrySeqId + 1;
    LODWORD(v50) = v20;
    ++DXGADAPTER::sTelemetrySeqId;
    v35[0] = 0;
    if ( (unsigned int)dword_1C013F9C0 > 5 && tlgKeywordOn((__int64)&dword_1C013F9C0, 0x800000000004LL) )
    {
      v26 = (*(unsigned __int8 *)(a1 + 2891) >> 1) & 1;
      v76[2] = v22;
      v76[1] = v26;
      v108 = v35;
      v110 = v35;
      v86 = v105;
      v112 = v76;
      v113 = v22 + 4;
      v88 = v58;
      v89 = v57;
      v90 = v56;
      v91 = v55;
      v79 = *(_DWORD *)(a1 + 2096);
      v92 = v54;
      v93 = v53;
      v94 = v52;
      v95 = v51;
      v96 = P;
      v41 = *(_WORD *)(a1 + 1680);
      v97 = v80;
      v98 = v81;
      v99 = v82;
      v59 = v47;
      v42 = *(_WORD *)(a1 + 2748);
      v43 = *(_WORD *)(a1 + 2744);
      v100 = *(_QWORD *)(a1 + 404);
      v44 = v46;
      v45[0] = *(_WORD *)(a1 + 1872);
      v60 = v40;
      v76[3] = v22;
      v61 = (v48 >> 1) & 1;
      v109 = v22;
      v62 = v48 & 1;
      v111 = v22;
      v63 = (v48 >> 2) & 1;
      v39 = v22;
      v76[4] = v22;
      v77 = v25;
      v87 = v11;
      v27 = *(_DWORD *)(a1 + 436);
      LOWORD(v46) = v10;
      v64 = (v48 >> 3) & 1;
      v66 = v3;
      v65 = (v27 >> 7) & 1;
      v28 = v22;
      LOBYTE(v28) = v49 > 1;
      LOWORD(v47) = v9;
      v49 = v28;
      v67 = (unsigned __int8)v36;
      v29 = *(_WORD *)(a1 + 2286) & 1;
      v75 = v12;
      v68 = v29;
      v30 = v22;
      LOBYTE(v30) = v74 != v22;
      v69 = v30;
      v70 = *(unsigned __int8 *)(a1 + 2764);
      v71 = *(unsigned __int8 *)(a1 + 2759);
      v31 = v22;
      LOBYTE(v31) = BYTE8(v106) == (unsigned __int8)v22;
      v72 = v31;
      v32 = (v27 >> 6) & 1;
      LODWORD(v74) = *(_DWORD *)(a1 + 1832);
      v101 = *(_QWORD *)(a1 + 1824);
      v102 = *(_WORD **)(a1 + 1816);
      v36 = *(_WORD *)(a1 + 428);
      LODWORD(v51) = *(_DWORD *)(a1 + 424);
      LODWORD(v52) = *(_DWORD *)(a1 + 420);
      LODWORD(v53) = *(_DWORD *)(a1 + 416);
      LODWORD(v54) = *(_DWORD *)(a1 + 412);
      v103 = *(unsigned __int16 **)(a1 + 1744);
      v73 = v32;
      if ( !(_DWORD)v24 || (v4 = tlgKeywordOn((__int64)&dword_1C013F9C0, 0x200000000000LL) == 0, v33 = 1, v4) )
      {
        v33 = v22;
      }
      LODWORD(v55) = v33;
      if ( !(_DWORD)v24 || !tlgKeywordOn((__int64)&dword_1C013F9C0, 0x400000000000LL) )
      {
        v6 = v22;
      }
      LODWORD(v57) = DXGADAPTER::sTelemetrySeqId;
      LODWORD(v56) = v6;
      LODWORD(v58) = SharedUserData.BootId;
      LOWORD(v40) = 20;
      v83[0] = (DXGADAPTER *)2048;
      p_ActivityId = (GUID *)(v85 + 8);
      if ( !v85 )
      {
        p_ActivityId = &ActivityId;
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperArray<1>,_tlgWrapperArray<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v32,
        byte_1C00A6A58,
        p_ActivityId,
        v24,
        (__int64)v83,
        (__int64)&v40,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        &v103,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v36,
        &v102,
        (__int64)&v101,
        (__int64)&v74,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67,
        (__int64)&v75,
        (__int64)&v47,
        (__int64)&v66,
        (__int64)&v46,
        (__int64)&v49,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v61,
        (__int64)&v48,
        (__int64)&v60,
        (__int64)v45,
        (__int64)&v44,
        (__int64)&v100,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v59,
        (__int64)&v99,
        (__int64)&v98,
        (__int64)&v97,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v41,
        (unsigned __int16 **)&v96,
        &v95,
        &v94,
        &v93,
        &v92,
        (__int64)&v79,
        (__int64)&v91,
        (__int64)&v90,
        (__int64)&v89,
        &v88,
        (__int64 *)&v112,
        (__int64)&v87,
        (__int64)&v77);
      LODWORD(v22) = 0;
    }
    if ( DriverFullPath >= (int)v22 )
    {
      ExFreePoolWithTag(P[1], 0);
    }
    Feature_DxDb_ExpandedPublishing__private_ReportDeviceUsage(v23, v21);
    if ( (int)v50 >= 0 )
    {
      ExFreePoolWithTag(v105[1], 0);
    }
  }
}
