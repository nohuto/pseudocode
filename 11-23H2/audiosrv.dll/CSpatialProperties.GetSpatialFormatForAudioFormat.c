/*
 * XREFs of ?GetSpatialFormatForAudioFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUSpatialAudioSettings@@@Z
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U3@U3@U3@U1@U1@U1@U2@U?$_tlgWrapperByVal@$01@@U4@U4@U?$_tlgWrapSz@G@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@5553334AEBU?$_tlgWrapperByVal@$01@@66AEBU?$_tlgWrapSz@G@@7@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByVal@$01@@U3@U3@U2@U4@U4@U?$_tlgWrapperByVal@$00@@U4@U2@U2@U5@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByVal@$01@@55466AEBU?$_tlgWrapperByVal@$00@@644755@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0AudioFormatForLogging@@QEAA@PEBUtWAVEFORMATEX@@@Z
 *     ?EnumerateSpatialEncoders@CSpatialProperties@@AEAAIPEAVEffectPack@@AEBUSpatialAudioSettings@@W4SpatialRendererSelectionMode@@PEBUtWAVEFORMATEX@@3W4SpatialAudioPolicyFlags@@KPEAUSpatialAudioEncoderDescriptor@@PEAUTechIndexes@@@Z
 *     ?FormFactor@CEndpointCharacteristics@@QEAA?AW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@XZ
 *     ?GetTechnologyByID@CSpatialAudioTechnologies@@QEBAPEBVCSpatialAudioTech@@AEBU_GUID@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     BlockSpatialAudioRegistryGates
 *     IsSpatialOnlyFormat
 *     memcmp_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSpatialProperties::GetSpatialFormatForAudioFormat(
        CSpatialProperties *this,
        struct EffectPack *a2,
        char a3,
        const struct tWAVEFORMATEX *a4,
        struct SpatialAudioSettings *a5)
{
  int AsUInt32With; // r15d
  char v9; // si
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // r10d
  const wchar_t *v14; // rdi
  int v15; // r11d
  __int64 v16; // r9
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // edi
  __int64 v21; // r8
  __int64 v22; // r9
  bool v23; // di
  int v24; // r9d
  char v25; // cl
  unsigned __int8 v26; // al
  const struct CSpatialAudioTech *TechnologyByID; // rsi
  char v28; // di
  int v29; // eax
  __int64 v30; // r8
  int v31; // ecx
  int v32; // esi
  __int16 v33; // dx
  __int16 vt; // di
  int Hi32; // r11d
  __int16 v36; // r10
  __int16 v37; // r9
  unsigned __int64 v38; // rax
  int v39; // eax
  BOOL v40; // edx
  BOOL v41; // eax
  __int64 v42; // r8
  __int128 v43; // xmm0
  GUID *v44; // rax
  _DWORD *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  _DWORD *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  _DWORD *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  _DWORD *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // r10
  GUID *v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  WORD nChannels; // cx
  WORD wBitsPerSample; // dx
  BYTE *v71; // rcx
  BYTE *v72; // rax
  const wchar_t *v73; // r9
  _DWORD *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  int v78; // r10d
  unsigned __int8 v79; // [rsp+C0h] [rbp-80h] BYREF
  bool v80; // [rsp+C1h] [rbp-7Fh]
  _BYTE v81[2]; // [rsp+C2h] [rbp-7Eh] BYREF
  _WORD v82[2]; // [rsp+C4h] [rbp-7Ch] BYREF
  char v83; // [rsp+C8h] [rbp-78h] BYREF
  int v84; // [rsp+C9h] [rbp-77h]
  int v85; // [rsp+D0h] [rbp-70h] BYREF
  unsigned int v86; // [rsp+D4h] [rbp-6Ch] BYREF
  int v87; // [rsp+D8h] [rbp-68h] BYREF
  int v88; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v90; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v91; // [rsp+F0h] [rbp-50h] BYREF
  int v92; // [rsp+F8h] [rbp-48h] BYREF
  _DWORD v93[3]; // [rsp+FCh] [rbp-44h] BYREF
  int v94; // [rsp+108h] [rbp-38h] BYREF
  _DWORD v95[3]; // [rsp+10Ch] [rbp-34h] BYREF
  __int64 v96; // [rsp+118h] [rbp-28h] BYREF
  __int64 v97; // [rsp+120h] [rbp-20h] BYREF
  __int64 v98; // [rsp+128h] [rbp-18h] BYREF
  __int64 v99; // [rsp+130h] [rbp-10h] BYREF
  int v100; // [rsp+138h] [rbp-8h] BYREF
  _DWORD v101[3]; // [rsp+13Ch] [rbp-4h] BYREF
  __int64 v102; // [rsp+148h] [rbp+8h] BYREF
  __int64 v103; // [rsp+150h] [rbp+10h] BYREF
  __int64 v104[3]; // [rsp+158h] [rbp+18h] BYREF
  __int128 pvar; // [rsp+170h] [rbp+30h] BYREF
  PROPVARIANT pvar_16; // [rsp+180h] [rbp+40h]
  __int128 Buf1; // [rsp+1A0h] [rbp+60h] BYREF
  _BYTE v108[24]; // [rsp+1B0h] [rbp+70h]
  __int128 v109; // [rsp+1C8h] [rbp+88h] BYREF
  __int128 v110; // [rsp+1D8h] [rbp+98h]
  BYTE *v111; // [rsp+1E8h] [rbp+A8h]
  int v112; // [rsp+1F0h] [rbp+B0h] BYREF
  unsigned __int8 v113; // [rsp+1F4h] [rbp+B4h]
  char v114; // [rsp+1F8h] [rbp+B8h]
  char v115; // [rsp+1FCh] [rbp+BCh] BYREF
  char v116; // [rsp+20Ch] [rbp+CCh] BYREF
  char v117; // [rsp+21Ch] [rbp+DCh] BYREF
  int v118; // [rsp+22Ch] [rbp+ECh]
  int v119; // [rsp+230h] [rbp+F0h]
  __int16 v120; // [rsp+234h] [rbp+F4h]
  GUID v121; // [rsp+240h] [rbp+100h] BYREF
  _BYTE v122[7520]; // [rsp+250h] [rbp+110h] BYREF
  _BYTE v123[7520]; // [rsp+1FB0h] [rbp+1E70h] BYREF

  v99 = (__int64)a2;
  AsUInt32With = 0;
  v84 = -1;
  v83 = -1;
  v80 = 0;
  v9 = 0;
  v86 = 0;
  memset_0(&v112, 0, 0x48uLL);
  v92 = 0;
  v100 = 0;
  v121 = GUID_00000000_0000_0000_0000_000000000000;
  memset_0(v123, 0, 0x1D52uLL);
  v10 = *((_QWORD *)this + 7);
  *(_QWORD *)&v101[1] = v10;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v94 = 2;
  EnterCriticalSection((LPCRITICAL_SECTION)this);
  v104[1] = (__int64)this;
  v11 = *((_QWORD *)this + 5);
  if ( v11 && *((_QWORD *)this + 8) )
  {
    *(_QWORD *)&v93[1] = *(_QWORD *)(v11 + 48);
    *((_BYTE *)this + 99) = 1;
    if ( !a5 )
    {
      goto LABEL_96;
    }
    memset_0(a5, 0, 0x48uLL);
    *(GUID *)((char *)a5 + 12) = GUID_00000000_0000_0000_0000_000000000000;
    *(GUID *)((char *)a5 + 28) = GUID_00000000_0000_0000_0000_000000000000;
    *(GUID *)((char *)a5 + 44) = GUID_00000000_0000_0000_0000_000000000000;
    v12 = BlockSpatialAudioRegistryGates();
    *((_DWORD *)a5 + 16) = v12;
    if ( (v12 & 2) != 0 )
    {
      if ( (unsigned int)CEndpointCharacteristics::FormFactor(*((CEndpointCharacteristics **)this + 5)) == 1 )
      {
        pvar = 0LL;
        *(_QWORD *)&pvar_16.vt = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 7) + 40LL))(
               *((_QWORD *)this + 7),
               &PKEY_Endpoint_SpatialNotAllowed,
               &pvar) < 0
          || !(_WORD)pvar
          || (_WORD)pvar == 11 && !WORD4(pvar) )
        {
          *((_DWORD *)a5 + 16) &= ~2u;
        }
        PropVariantClear((PROPVARIANT *)&pvar);
      }
      else
      {
        *((_DWORD *)a5 + 16) &= ~2u;
      }
    }
    if ( !a4 )
    {
LABEL_96:
      AsUInt32With = -2147467261;
      goto LABEL_93;
    }
    if ( a3 )
    {
      v46 = (_DWORD *)*((_QWORD *)this + 6);
      if ( *v46 > 4u && tlgKeywordOn((__int64)v46, 16LL) )
      {
        v99 = *(_QWORD *)&v93[1];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v47,
          (unsigned __int8 *)dword_180196DAC,
          v48,
          v49,
          (const WCHAR **)&v99);
      }
    }
    else
    {
      pvar = PKEY_Endpoint_PreferedPcmChannelCountForHrtf;
      *(_DWORD *)&pvar_16.vt = 2;
      AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                       &v101[1],
                       &pvar,
                       2u,
                       (ULONG *)&v94);
      if ( AsUInt32With < 0 )
      {
        goto LABEL_93;
      }
      AsUInt32With = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
      if ( AsUInt32With < 0 )
      {
        goto LABEL_93;
      }
      AsUInt32With = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 32LL))(
                       *((_QWORD *)this + 10),
                       &v92);
      if ( AsUInt32With < 0 )
      {
        goto LABEL_93;
      }
      AsUInt32With = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 40LL))(
                       *((_QWORD *)this + 10),
                       &v100);
      if ( AsUInt32With < 0 )
      {
        goto LABEL_93;
      }
      AsUInt32With = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 9) + 96LL))(
                       *((_QWORD *)this + 9),
                       &v86);
      if ( AsUInt32With >= 0 && v86 <= 9 )
      {
        AsUInt32With = (*(__int64 (__fastcall **)(_QWORD, int *, _BYTE *, _QWORD))(**((_QWORD **)this + 9) + 104LL))(
                         *((_QWORD *)this + 9),
                         &v112,
                         v122,
                         834 * v86);
      }
      AudioFormatForLogging::AudioFormatForLogging((AudioFormatForLogging *)&pvar, a4);
      v14 = L"Enabled";
      v15 = v112;
      if ( !v112 )
      {
        v14 = L"Disabled";
      }
      LODWORD(v16) = v118;
      if ( v112 != v118 )
      {
        v14 = L"EnabledInvalid";
        if ( !v112 )
        {
          v14 = L"DisabledPolicy";
        }
      }
      v17 = (_DWORD *)*((_QWORD *)this + 6);
      if ( *v17 > 4u && tlgKeywordOn((__int64)v17, 16LL) )
      {
        v85 = AsUInt32With;
        v101[0] = v92;
        v79 = v113;
        v102 = (__int64)&v117;
        v103 = (__int64)&v121;
        v82[0] = v120;
        v81[0] = v114;
        LOWORD(v88) = WORD5(pvar);
        LOWORD(v89) = WORD4(pvar);
        v104[0] = (__int64)&pvar + 12;
        v95[0] = DWORD1(pvar);
        LODWORD(v97) = pvar_16.hVal.HighPart;
        LOWORD(v87) = pvar;
        v93[0] = v119;
        LODWORD(v91) = v13;
        v98 = (__int64)&v116;
        *(_QWORD *)&v95[1] = &v115;
        v96 = (__int64)v14;
        v90 = *(_QWORD *)&v93[1];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v18,
          (unsigned __int8 *)dword_180196B2E,
          v19,
          v16,
          (const WCHAR **)&v90,
          (const WCHAR **)&v96,
          (__int64 *)&v95[1],
          &v98,
          (__int64)&v91,
          (__int64)v93,
          (__int64)&v87,
          (__int64)&v97,
          (__int64)v95,
          v104,
          (__int64)&v89,
          (__int64)&v88,
          (__int64)v81,
          (__int64)v82,
          &v103,
          &v102,
          (__int64)&v79,
          (__int64)v101,
          (__int64)&v85);
        v13 = v86;
        LODWORD(v16) = v118;
        v15 = v112;
      }
      v20 = 0;
      if ( AsUInt32With >= 0 )
      {
        while ( v20 < v13 )
        {
          if ( **((_DWORD **)this + 6) > 4u )
          {
            if ( tlgKeywordOn(*((_QWORD *)this + 6), 16LL) )
            {
              v50 = 834LL * v20;
              v90 = (__int64)&v122[v50];
              v96 = (__int64)&v122[v50 + 512];
              LOWORD(v87) = *(_WORD *)&v122[v50 + 832];
              LOWORD(v89) = *(_WORD *)&v122[v50 + 830];
              LOWORD(v85) = *(_WORD *)&v122[v50 + 828];
              *(_QWORD *)&v95[1] = &v122[v50 + 812];
              LODWORD(v91) = *(_DWORD *)&v122[v50 + 808];
              v93[0] = *(_DWORD *)&v122[v50 + 804];
              LODWORD(v97) = *(_DWORD *)&v122[v50 + 800];
              v81[0] = v122[v50 + 796];
              v79 = v122[v50 + 792];
              LOBYTE(v88) = v122[v50 + 788];
              LOBYTE(v82[0]) = v122[v50 + 784];
              v98 = (__int64)&v122[v50 + 768];
              v95[0] = v20;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                v22,
                (unsigned __int8 *)dword_180196A17,
                v21,
                v22,
                (__int64)v95,
                &v98,
                (__int64)v82,
                (__int64)&v88,
                (__int64)&v79,
                (__int64)v81,
                (__int64)&v97,
                (__int64)v93,
                (__int64)&v91,
                (__int64 *)&v95[1],
                (__int64)&v85,
                (__int64)&v89,
                (__int64)&v87,
                (const WCHAR **)&v96,
                (const WCHAR **)&v90);
              v13 = v86;
            }
          }
          ++v20;
        }
        LODWORD(v16) = v118;
        v15 = v112;
      }
      if ( !v92 && a4->wFormatTag == 0xFFFE )
      {
        if ( IsSpatialOnlyFormat((DWORD *)((char *)&a4[1].nSamplesPerSec + 2)) )
        {
          v51 = (_DWORD *)*((_QWORD *)this + 6);
          if ( *v51 > 2u && tlgKeywordOn((__int64)v51, 16LL) )
          {
            v90 = *(_QWORD *)&v93[1];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
              v52,
              (unsigned __int8 *)dword_180196CDE,
              v53,
              v54,
              (const WCHAR **)&v90);
          }
          AsUInt32With = -2147024809;
          goto LABEL_93;
        }
        v13 = v86;
        LODWORD(v16) = v118;
        v15 = v112;
      }
      if ( AsUInt32With < 0 || v13 > 9 )
      {
        v55 = (_DWORD *)*((_QWORD *)this + 6);
        if ( *v55 > 4u && tlgKeywordOn((__int64)v55, 16LL) )
        {
          LODWORD(v91) = AsUInt32With;
          v90 = *(_QWORD *)&v93[1];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v56,
            (unsigned __int8 *)dword_180196CA8,
            v57,
            v58,
            (const WCHAR **)&v90,
            (__int64)&v91);
        }
        v86 = 0;
        memset_0(&v112, 0, 0x48uLL);
        memset_0(v122, 0, 0x1D52uLL);
        v23 = v80;
      }
      else
      {
        if ( v13 && (_DWORD)v16 != v15 && !*((_BYTE *)this + 98) )
        {
          if ( !*((_DWORD *)this + 46) || *((_DWORD *)this + 31) )
          {
            LODWORD(v16) = v15;
            v118 = v15;
          }
          else
          {
            v112 = v16;
          }
        }
        v23 = (_DWORD)v16 != 0;
        v80 = (_DWORD)v16 != 0;
        v9 = 1;
      }
      if ( g_ListOfSpatialTech[0] > 9u )
      {
        AsUInt32With = -2147418113;
      }
      else
      {
        v24 = *((_DWORD *)a5 + 16);
        if ( (v24 & 3) == 0 )
        {
          CSpatialProperties::EnumerateSpatialEncoders(
            (__int64)this,
            v99,
            (__int64)&v112,
            v92,
            0LL,
            (__int64)a4,
            v24,
            v94,
            (__int64)v123,
            (__int64)&v83);
          if ( !v9 )
          {
            v23 = BYTE2(v84) != 0xFF;
            v80 = v23;
            if ( **((_DWORD **)this + 6) > 4u )
            {
              if ( tlgKeywordOn(*((_QWORD *)this + 6), 0x400000000010LL) )
              {
                if ( v23 )
                {
                  v91 = (__int64)&v123[834 * v65];
                  v66 = (GUID *)&v123[834 * v65 + 768];
                }
                else
                {
                  v91 = (__int64)L"<none>";
                  v66 = &GUID_00000000_0000_0000_0000_000000000000;
                }
                v90 = (__int64)v66;
                v96 = *(_QWORD *)&v93[1];
                *(_QWORD *)&v95[1] = 2048LL;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
                  v64,
                  (unsigned __int8 *)dword_180196846,
                  v63,
                  v64,
                  (__int64)&v95[1],
                  (const WCHAR **)&v96,
                  &v90,
                  (const WCHAR **)&v91);
              }
            }
          }
          v25 = v83;
          LOBYTE(v85) = v83;
          *(_WORD *)((char *)&v85 + 1) = HIWORD(v84);
          v26 = 0;
          v79 = 0;
          while ( 1 )
          {
            if ( v26 && v23 && !v92 && v25 == BYTE1(v84) )
            {
              goto LABEL_93;
            }
            if ( *((_BYTE *)&v85 + v26) != 0xFF )
            {
              break;
            }
LABEL_52:
            v26 = v79 + 1;
            v79 = v26;
            if ( v26 >= 3u )
            {
              goto LABEL_93;
            }
          }
          v109 = 0LL;
          v110 = 0LL;
          v111 = 0LL;
          LOBYTE(v82[0]) = 0;
          LODWORD(v91) = 0;
          v97 = 834LL * *((unsigned __int8 *)&v85 + v26);
          TechnologyByID = CSpatialAudioTechnologies::GetTechnologyByID(0LL, (const struct _GUID *)&v123[v97 + 768]);
          v28 = (*(__int64 (__fastcall **)(const struct CSpatialAudioTech *, __int64, _QWORD, const struct tWAVEFORMATEX *, int, __int64 *, _WORD *, __int128 *))(*(_QWORD *)TechnologyByID + 40LL))(
                  TechnologyByID,
                  v99,
                  0LL,
                  a4,
                  v94,
                  &v91,
                  v82,
                  &v109);
          v29 = (*(__int64 (__fastcall **)(const struct CSpatialAudioTech *, _QWORD))(*(_QWORD *)TechnologyByID + 32LL))(
                  TechnologyByID,
                  *(_QWORD *)&v93[1]);
          v88 = v29;
          if ( !v28 )
          {
            v73 = L"Encoder not supported";
LABEL_161:
            v74 = (_DWORD *)*((_QWORD *)this + 6);
            if ( *v74 > 4u && tlgKeywordOn((__int64)v74, 16LL, v30, v73) )
            {
              v93[0] = v78;
              v90 = (__int64)&v123[v97];
              v96 = (__int64)&v123[v97 + 768];
              *(_QWORD *)&v95[1] = v77;
              v98 = *(_QWORD *)&v93[1];
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v75,
                (unsigned __int8 *)dword_1801969AC,
                v76,
                v77,
                (const WCHAR **)&v98,
                (const WCHAR **)&v95[1],
                &v96,
                (const WCHAR **)&v90,
                (__int64)v93);
            }
            v23 = v80;
            v25 = v83;
            goto LABEL_52;
          }
          if ( v29 < 0 )
          {
            goto LABEL_157;
          }
          v31 = 0;
          if ( a4->wFormatTag == 0xFFFE )
          {
            v30 = 22LL;
            if ( a4->cbSize == 22 )
            {
              goto LABEL_58;
            }
            v67 = *(_QWORD *)((char *)&a4[1].nSamplesPerSec + 2)
                - *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1;
            if ( !v67 )
            {
              v67 = *(_QWORD *)&a4[1].wBitsPerSample - *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4;
            }
            if ( !v67 )
            {
              goto LABEL_58;
            }
            v68 = *(_QWORD *)((char *)&a4[1].nSamplesPerSec + 2)
                - *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
            if ( !v68 )
            {
              v68 = *(_QWORD *)&a4[1].wBitsPerSample - *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
            }
            if ( v68 )
            {
              v87 = *(unsigned __int16 *)v108;
            }
            else
            {
LABEL_58:
              Buf1 = *(_OWORD *)&a4->wFormatTag;
              *(_OWORD *)v108 = *(_OWORD *)&a4->cbSize;
              *(_QWORD *)&v108[16] = *(_QWORD *)&a4[1].wBitsPerSample;
              v87 = 22;
              *(_WORD *)v108 = 22;
              v31 = 1;
            }
            if ( !v31 )
            {
              goto LABEL_157;
            }
            v32 = *(_DWORD *)&v108[4];
            LODWORD(v89) = (unsigned __int16)Buf1;
          }
          else
          {
            v30 = 1LL;
            if ( a4->cbSize && ((a4->wFormatTag - 1) & 0xFFFD) != 0 )
            {
              goto LABEL_157;
            }
            nChannels = a4->nChannels;
            if ( (unsigned __int16)(nChannels - 1) > 1u )
            {
              goto LABEL_157;
            }
            wBitsPerSample = a4->wBitsPerSample;
            if ( ((wBitsPerSample - 8) & 0xFFE7) != 0 )
            {
              goto LABEL_157;
            }
            Buf1 = *(_OWORD *)&a4->wFormatTag;
            LODWORD(v89) = 65534;
            LOWORD(Buf1) = -2;
            v87 = 22;
            *(_WORD *)v108 = 22;
            *(_WORD *)&v108[2] = wBitsPerSample;
            *(GUID *)&v108[8] = GUID_00000000_0000_0010_8000_00aa00389b71;
            *(_DWORD *)&v108[8] = a4->wFormatTag;
            v32 = 4 - (nChannels != 1);
          }
          v30 = 0LL;
          if ( (_WORD)v109 != 0xFFFE )
          {
            v30 = 1LL;
            if ( (!(_WORD)v110 || (((_WORD)v109 - 1) & 0xFFFD) == 0) && (unsigned __int16)(WORD1(v109) - 1) <= 1u )
            {
              v30 = HIWORD(v109);
              if ( ((HIWORD(v109) - 8) & 0xFFE7) == 0 )
              {
                pvar = v109;
                v36 = -2;
                LOWORD(pvar) = -2;
                vt = 22;
                pvar_16.vt = 22;
                pvar_16.wReserved1 = HIWORD(v109);
                *(GUID *)&pvar_16.decVal.Lo32 = GUID_00000000_0000_0010_8000_00aa00389b71;
                pvar_16.lVal = (unsigned __int16)v109;
                Hi32 = 4 - (WORD1(v109) != 1);
                v33 = 0;
LABEL_67:
                if ( WORD1(Buf1) )
                {
                  v37 = WORD1(pvar);
                }
                else
                {
                  v37 = 0;
                  WORD1(pvar) = 0;
                  DWORD2(pvar) = 0;
                  WORD6(pvar) = 0;
                }
                if ( DWORD1(Buf1) )
                {
                  v30 = DWORD1(pvar);
                }
                else
                {
                  v30 = 0LL;
                  *(_QWORD *)((char *)&pvar + 4) = 0LL;
                }
                if ( HIWORD(Buf1) )
                {
                  v33 = HIWORD(pvar);
                }
                else
                {
                  HIDWORD(pvar) = 0;
                }
                pvar_16.decVal.Hi32 = v32 != 0 ? Hi32 : 0;
                if ( !(_WORD)v89 )
                {
                  v36 = 0;
                  LOWORD(pvar) = 0;
                }
                if ( !v37 )
                {
                  WORD1(Buf1) = 0;
                  DWORD2(Buf1) = 0;
                  WORD6(Buf1) = 0;
                }
                if ( !(_DWORD)v30 )
                {
                  *(_QWORD *)((char *)&Buf1 + 4) = 0LL;
                }
                if ( !v33 )
                {
                  HIDWORD(Buf1) = 0;
                }
                *(_DWORD *)&v108[4] = (v32 != 0 ? Hi32 : 0) != 0 ? v32 : 0;
                if ( !v36 )
                {
                  LOWORD(Buf1) = 0;
                }
                v38 = *(_QWORD *)&v108[8] - pvar_16.hVal.QuadPart;
                if ( *(_QWORD *)&v108[8] == pvar_16.hVal.QuadPart )
                {
                  v38 = *(_QWORD *)&v108[16] - (unsigned __int64)pvar_16.bstrblobVal.pData;
                }
                if ( !v38 && vt == (_WORD)v87 )
                {
                  v39 = memcmp_0(&Buf1, &pvar, 0x28uLL);
                  v40 = 0;
                  if ( !v39 )
                  {
                    v41 = v80;
                    if ( v80 )
                    {
                      v40 = *((_BYTE *)this + 98) == 0;
                    }
                    *(_DWORD *)a5 = v40;
                    *((_DWORD *)a5 + 15) = v41;
                    v42 = v97;
                    v43 = *(_OWORD *)&v123[v97 + 768];
                    *(_OWORD *)((char *)a5 + 12) = v43;
                    *(_OWORD *)((char *)a5 + 28) = v43;
                    if ( BYTE2(v84) == 0xFF )
                    {
                      v44 = &GUID_00000000_0000_0000_0000_000000000000;
                    }
                    else
                    {
                      v44 = (GUID *)&v123[834 * BYTE2(v84) + 768];
                    }
                    *(GUID *)((char *)a5 + 44) = *v44;
                    if ( v40 && (*((_BYTE *)a5 + 64) & 4) == 0 && *(_DWORD *)&v123[v42 + 792] )
                    {
                      *((_DWORD *)a5 + 17) = 1;
                    }
                    goto LABEL_93;
                  }
                }
              }
            }
LABEL_157:
            v73 = L"Encoder Not licensed";
            if ( v88 >= 0 )
            {
              v73 = L"Requires Format Change";
            }
            goto LABEL_161;
          }
          if ( (_WORD)v110 == 22 )
          {
            v33 = 0;
          }
          else
          {
            v71 = (BYTE *)(*((_QWORD *)&v110 + 1) - *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1);
            if ( *((_QWORD *)&v110 + 1) == *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1 )
            {
              v71 = &v111[-*(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4];
            }
            v33 = 0;
            if ( v71 )
            {
              v72 = (BYTE *)(*((_QWORD *)&v110 + 1) - *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1);
              if ( *((_QWORD *)&v110 + 1) == *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 )
              {
                v72 = &v111[-*(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4];
              }
              if ( v72 )
              {
                vt = pvar_16.vt;
LABEL_65:
                if ( (_DWORD)v30 )
                {
                  Hi32 = pvar_16.decVal.Hi32;
                  v36 = pvar;
                  goto LABEL_67;
                }
                goto LABEL_157;
              }
            }
          }
          pvar = v109;
          *(_OWORD *)&pvar_16.vt = v110;
          pvar_16.bstrblobVal.pData = v111;
          vt = 22;
          pvar_16.vt = 22;
          v30 = 1LL;
          goto LABEL_65;
        }
        v59 = (_DWORD *)*((_QWORD *)this + 6);
        if ( *v59 > 4u && tlgKeywordOn((__int64)v59, 16LL) )
        {
          LODWORD(v91) = v62;
          v90 = *(_QWORD *)&v93[1];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v60,
            (unsigned __int8 *)dword_1801968B5,
            v61,
            v62,
            (const WCHAR **)&v90,
            (__int64)&v91);
        }
      }
    }
  }
LABEL_93:
  LeaveCriticalSection((LPCRITICAL_SECTION)this);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)AsUInt32With;
}
