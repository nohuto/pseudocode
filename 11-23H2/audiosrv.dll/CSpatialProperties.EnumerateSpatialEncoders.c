/*
 * XREFs of ?EnumerateSpatialEncoders@CSpatialProperties@@AEAAIPEAVEffectPack@@AEBUSpatialAudioSettings@@W4SpatialRendererSelectionMode@@PEBUtWAVEFORMATEX@@3W4SpatialAudioPolicyFlags@@KPEAUSpatialAudioEncoderDescriptor@@PEAUTechIndexes@@@Z
 * Callers:
 *     ?GetAudioFormatForSpatialFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@_NPEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@3PEAUSpatialAudioRelatedGlobalSettings@@PEAUWAVEFORMATEXTENSIBLE@@PEA_N@Z
 *     ?GetSpatialFormatForAudioFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUSpatialAudioSettings@@@Z
 *     ?SetSpatialAudioSettings@CSpatialProperties@@QEAAXPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@PEAUSpatialAudioRelatedGlobalSettings@@_N@Z
 *     ?SetSpatialAudioSettingsInternal@CSpatialProperties@@AEAAXPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByRef@$0BA@@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByRef@$0BA@@@3@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U4@U2@U4@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@44464645@Z
 *     ?FormFactor@CEndpointCharacteristics@@QEAA?AW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     DoesPlatformSupportSpatialAudio
 *     GetPreferredSpatialAudioEncoderId
 *     IsHrtfEncoder
 *     memset_0
 */

__int64 __fastcall CSpatialProperties::EnumerateSpatialEncoders(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rdi
  unsigned __int8 v14; // r12
  unsigned __int8 v15; // si
  unsigned __int8 v16; // r14
  __int64 v17; // rbx
  int v18; // eax
  ULONGLONG v19; // rdi
  int v20; // eax
  __int128 v21; // xmm0
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // r8
  _WORD *v25; // rdx
  ULONGLONG v26; // r9
  __int16 v27; // ax
  __int64 v28; // rax
  _WORD *v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // rsi
  __int64 v32; // r9
  __int16 v33; // ax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r8
  unsigned int v41; // r8d
  char v42; // cl
  _DWORD *v43; // rcx
  __int64 v44; // rcx
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  _DWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  char v51; // [rsp+90h] [rbp-80h]
  unsigned __int8 v52; // [rsp+91h] [rbp-7Fh] BYREF
  unsigned __int8 v53; // [rsp+92h] [rbp-7Eh] BYREF
  char v54; // [rsp+93h] [rbp-7Dh] BYREF
  char v55; // [rsp+94h] [rbp-7Ch] BYREF
  char v56; // [rsp+95h] [rbp-7Bh] BYREF
  char v57; // [rsp+96h] [rbp-7Ah] BYREF
  char v58; // [rsp+97h] [rbp-79h] BYREF
  char v59; // [rsp+98h] [rbp-78h] BYREF
  __int64 v60; // [rsp+9Ch] [rbp-74h]
  _DWORD v61[3]; // [rsp+A4h] [rbp-6Ch] BYREF
  unsigned int v62; // [rsp+B0h] [rbp-60h] BYREF
  ULONGLONG v63; // [rsp+B8h] [rbp-58h]
  __int64 v64; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v66; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v67; // [rsp+D8h] [rbp-38h]
  __int64 v68; // [rsp+E0h] [rbp-30h]
  __int64 v69; // [rsp+E8h] [rbp-28h]
  __int64 v70; // [rsp+F0h] [rbp-20h]
  __int64 v71; // [rsp+F8h] [rbp-18h]
  __int64 v72; // [rsp+100h] [rbp-10h] BYREF
  _BYTE v73[40]; // [rsp+108h] [rbp-8h] BYREF
  __int128 v74; // [rsp+130h] [rbp+20h] BYREF
  char v75[16]; // [rsp+140h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v76; // [rsp+150h] [rbp+40h] BYREF

  v11 = a5;
  v68 = a6;
  v70 = a9;
  v71 = a3;
  v69 = a2;
  v67 = a5;
  *(_DWORD *)(a10 + 1) = -1;
  *(_BYTE *)a10 = -1;
  *(_QWORD *)&v61[1] = a10;
  if ( DoesPlatformSupportSpatialAudio() )
  {
    v51 = g_ListOfSpatialTech;
    v14 = 0;
    v63 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 48LL);
    v60 = -1LL;
    v15 = g_ListOfSpatialTech;
    v16 = 0;
    v74 = *GetPreferredSpatialAudioEncoderId(&v76, a4, a3);
    if ( v51 )
    {
      do
      {
        v62 = 0;
        v54 = 0;
        memset(v73, 0, sizeof(v73));
        if ( v16 < (unsigned __int8)g_ListOfSpatialTech )
        {
          v17 = qword_1801D00E8[v16];
          if ( v17 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, __int64, int, unsigned int *, char *, _BYTE *))(*(_QWORD *)v17 + 40LL))(
                   v17,
                   v69,
                   v11,
                   v68,
                   a8,
                   &v62,
                   &v54,
                   v73) )
            {
              v18 = *(_DWORD *)(a1 + 7728);
              if ( v18 != 2 )
              {
                if ( !v18
                  && v11
                  && *(_WORD *)(v11 + 2) == 8
                  && *(_WORD *)&v73[2] == 2
                  && (unsigned int)CEndpointCharacteristics::FormFactor(*(CEndpointCharacteristics **)(a1 + 40)) != 9 )
                {
                  v45 = *(_OWORD *)v73;
                  *(_DWORD *)(a1 + 7728) = 1;
                  v46 = *(_OWORD *)&v73[16];
                  *(_OWORD *)(a1 + 7732) = v45;
                  *(_QWORD *)&v45 = *(_QWORD *)&v73[32];
                  *(_OWORD *)(a1 + 7748) = v46;
                  *(_QWORD *)(a1 + 7764) = v45;
                }
LABEL_8:
                v61[0] = (*(__int64 (__fastcall **)(__int64, ULONGLONG))(*(_QWORD *)v17 + 32LL))(v17, v63);
                v19 = v70 + 834LL * v14;
                *(_DWORD *)(v19 + 784) = v61[0] >= 0;
                *(_OWORD *)(v19 + 768) = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 16LL))(
                                                      v17,
                                                      v75);
                *(_DWORD *)(v19 + 788) = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17);
                *(_DWORD *)(v19 + 792) = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17);
                *(_DWORD *)(v19 + 796) = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
                v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
                v21 = *(_OWORD *)&v73[24];
                *(_DWORD *)(v19 + 800) = v20;
                *(_DWORD *)(v19 + 804) = *(_DWORD *)&v73[4];
                *(_DWORD *)(v19 + 808) = *(_DWORD *)&v73[20];
                *(_WORD *)(v19 + 828) = *(_WORD *)&v73[2];
                *(_WORD *)(v19 + 830) = *(_WORD *)&v73[14];
                *(_WORD *)(v19 + 832) = *(_WORD *)&v73[18];
                *(_OWORD *)(v19 + 812) = v21;
                v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
                v23 = v71;
                v24 = 256LL;
                v25 = (_WORD *)v19;
                v26 = v22 - v19;
                while ( v24 != -2147483390 )
                {
                  v27 = *(_WORD *)((char *)v25 + v26);
                  if ( !v27 )
                  {
                    break;
                  }
                  *v25++ = v27;
                  if ( !--v24 )
                  {
                    --v25;
                    break;
                  }
                }
                *v25 = 0;
                v28 = (*(__int64 (__fastcall **)(__int64, ULONGLONG, __int64, ULONGLONG))(*(_QWORD *)v17 + 24LL))(
                        v17,
                        v63,
                        v24,
                        v26);
                v29 = (_WORD *)(v19 + 512);
                v30 = 128LL;
                v31 = (_QWORD *)(v19 + 768);
                v32 = v28 - (v19 + 512);
                while ( v30 != -2147483518 )
                {
                  v33 = *(_WORD *)((char *)v29 + v32);
                  if ( !v33 )
                  {
                    break;
                  }
                  *v29++ = v33;
                  if ( !--v30 )
                  {
                    --v29;
                    break;
                  }
                }
                *v29 = 0;
                v34 = *v31 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
                if ( *v31 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
                {
                  v34 = *(_QWORD *)(v19 + 776) - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
                }
                if ( !v34 )
                {
                  goto LABEL_69;
                }
                v35 = -1LL;
                do
                {
                  ++v35;
                }
                while ( *(_WORD *)(v19 + 2 * v35) );
                if ( v35 )
                {
                  v36 = *v31 - v74;
                  if ( *v31 == (_QWORD)v74 )
                  {
                    v36 = *(_QWORD *)(v19 + 776) - *((_QWORD *)&v74 + 1);
                  }
                  if ( !v36 )
                  {
                    **(_BYTE **)&v61[1] = v14;
                  }
                  v37 = *v31 - *(_QWORD *)(v23 + 12);
                  if ( *v31 == *(_QWORD *)(v23 + 12) )
                  {
                    v37 = *(_QWORD *)(v19 + 776) - *(_QWORD *)(v23 + 20);
                  }
                  if ( !v37 )
                  {
                    *(_BYTE *)(*(_QWORD *)&v61[1] + 1LL) = v14;
                  }
                  v38 = *v31 - *(_QWORD *)(v23 + 28);
                  if ( *v31 == *(_QWORD *)(v23 + 28) )
                  {
                    v38 = *(_QWORD *)(v19 + 776) - *(_QWORD *)(v23 + 36);
                  }
                  if ( !v38 )
                  {
                    *(_BYTE *)(*(_QWORD *)&v61[1] + 2LL) = v14;
                  }
                  if ( *(_DWORD *)(v19 + 784) )
                  {
                    v41 = v62;
                    if ( v62 )
                    {
                      if ( v54 && v62 < HIDWORD(v60) && (!IsHrtfEncoder((_QWORD *)(v19 + 768)) || (a7 & 8) != 0) )
                      {
                        HIDWORD(v60) = v41;
                        *(_BYTE *)(*(_QWORD *)&v61[1] + 3LL) = v14;
                      }
                      if ( v41 < (unsigned int)v60 && *(_BYTE *)(*(_QWORD *)&v61[1] + 3LL) != v14 )
                      {
                        LODWORD(v60) = v41;
                        *(_BYTE *)(*(_QWORD *)&v61[1] + 4LL) = v14;
                      }
                    }
                  }
                  v39 = *(_QWORD *)(a1 + 48);
                  if ( *(_DWORD *)v39 > 4u
                    && (*(_BYTE *)(v39 + 16) & 0x10) != 0
                    && (*(_QWORD *)(v39 + 24) & 0x10LL) == *(_QWORD *)(v39 + 24) )
                  {
                    v72 = (__int64)&v74;
                    v65 = v19;
                    v66 = v19 + 768;
                    v55 = *(_BYTE *)(*(_QWORD *)&v61[1] + 4LL);
                    v64 = v60;
                    v56 = *(_BYTE *)(*(_QWORD *)&v61[1] + 3LL);
                    v57 = *(_BYTE *)(*(_QWORD *)&v61[1] + 1LL);
                    v58 = **(_BYTE **)&v61[1];
                    v59 = *(_BYTE *)(*(_QWORD *)&v61[1] + 2LL);
                    v76.Ptr = v63;
                    v52 = v14;
                    v53 = v16;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
                      v39,
                      (unsigned __int8 *)dword_18019828F,
                      v39,
                      v32,
                      (const WCHAR **)&v76,
                      (__int64)&v53,
                      (__int64)&v52,
                      &v66,
                      (const WCHAR **)&v65,
                      (__int64)v61,
                      (__int64)&v59,
                      (__int64)&v58,
                      (__int64)&v57,
                      (__int64)&v64 + 4,
                      (__int64)&v56,
                      (__int64)&v64,
                      (__int64)&v55,
                      &v72);
                  }
                  ++v14;
                }
                else
                {
LABEL_69:
                  v47 = *(_DWORD **)(a1 + 48);
                  if ( *v47 > 2u && tlgKeywordOn((__int64)v47, 16LL, v30, v32) )
                  {
                    v65 = v63;
                    v76.Ptr = v19;
                    v66 = v19 + 768;
                    v53 = v14;
                    v52 = v16;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
                      v48,
                      (unsigned __int8 *)dword_1801983A9,
                      v49,
                      v50,
                      (const WCHAR **)&v65,
                      (__int64)&v52,
                      (__int64)&v53,
                      &v66,
                      (const WCHAR **)&v76);
                  }
                  memset_0((void *)v19, 0, 0x342uLL);
                }
                v15 = v51;
                v11 = v67;
                goto LABEL_41;
              }
              if ( *(_WORD *)&v73[2] != 2 )
              {
                goto LABEL_8;
              }
              v42 = dword_1801D0670++;
              if ( (v42 & 0xF) == 0 )
              {
                v43 = *(_DWORD **)(a1 + 48);
                if ( *v43 > 4u )
                {
                  if ( tlgKeywordOn((__int64)v43, 16LL) )
                  {
                    tlgWriteTransfer_EtwEventWriteTransfer(v44, (unsigned __int8 *)dword_180198409, 0LL, 0LL, 2u, &v76);
                  }
                }
              }
            }
          }
        }
LABEL_41:
        ++v16;
      }
      while ( v16 < v15 );
    }
    if ( !*(_DWORD *)(a1 + 7728) )
    {
      *(_DWORD *)(a1 + 7728) = 3;
    }
    return v14;
  }
  else
  {
    *(_DWORD *)(a1 + 7728) = 3;
    return 0LL;
  }
}
