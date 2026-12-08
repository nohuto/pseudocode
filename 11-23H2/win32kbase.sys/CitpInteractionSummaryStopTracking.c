/*
 * XREFs of ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 * Callers:
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U2@U1@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$01@@U_tlgWrapperBinary@@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U2@U5@U4@U4@U4@U4@U4@U5@U5@U4@U5@U5@U5@U5@U4@U4@U3@U4@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@433AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@66666AEBU?$_tlgWrapperByVal@$01@@AEBU_tlgWrapperBinary@@77777777777777777747666667767777665655@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U4@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$01@@U_tlgWrapperBinary@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U3@U6@U2@U2@U2@U2@U2@U6@U6@U2@U6@U6@U6@U6@U2@U2@U5@U2@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@55AEBU?$_tlgWrapperByRef@$0BA@@@6AEBU?$_tlgWrapperByVal@$07@@444444AEBU?$_tlgWrapperByVal@$01@@AEBU_tlgWrapperBinary@@88888888888888888858444448848888447477@Z
 *     ?CitpAudioStatSnapDelta@@YAXPEAU_CIT_AUDIO_STATS@@@Z
 *     ?OnlyCompositionMetrics@@YAHPEBU_CIT_INTERACTION_SUMMARY@@U_CIT_INPUT_TIMES@@@Z
 *     _tlgKeywordOn
 */

void __fastcall CitpInteractionSummaryStopTracking(struct _CIT_INTERACTION_SUMMARY *a1, int a2)
{
  struct _CIT_INTERACTION_SUMMARY *v2; // r11
  __int64 v4; // rcx
  struct _CIT_INTERACTION_SUMMARY **v5; // rax
  _DWORD *v6; // rsi
  _DWORD *v7; // r13
  struct _CIT_AUDIO_STATS **v8; // rbx
  __int64 v9; // rdi
  struct _CIT_IMPACT_CONTEXT *v10; // rbx
  int v11; // r12d
  int v12; // r15d
  const WCHAR *v13; // r14
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  __int16 v16; // ax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r11
  int v21; // eax
  int v22; // eax
  PVOID v23; // rax
  __int64 v24; // r10
  const WCHAR *v25; // rdi
  const WCHAR *v26; // r13
  const WCHAR *v27; // rsi
  const WCHAR *v28; // rax
  __int128 v29; // xmm0
  __int64 v30; // xmm1_8
  __int16 v31; // ax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r10
  __int64 v35; // r11
  int v36; // eax
  int v37; // eax
  char v38[2]; // [rsp+1F0h] [rbp-80h] BYREF
  __int16 v39; // [rsp+1F2h] [rbp-7Eh] BYREF
  __int16 v40; // [rsp+1F4h] [rbp-7Ch] BYREF
  __int16 v41; // [rsp+1F6h] [rbp-7Ah] BYREF
  __int16 v42; // [rsp+1F8h] [rbp-78h] BYREF
  __int16 v43; // [rsp+1FAh] [rbp-76h] BYREF
  __int16 v44; // [rsp+1FCh] [rbp-74h] BYREF
  __int16 v45; // [rsp+1FEh] [rbp-72h] BYREF
  __int16 v46; // [rsp+200h] [rbp-70h] BYREF
  __int16 v47; // [rsp+202h] [rbp-6Eh] BYREF
  __int16 v48; // [rsp+204h] [rbp-6Ch] BYREF
  __int16 v49; // [rsp+206h] [rbp-6Ah] BYREF
  __int16 v50; // [rsp+208h] [rbp-68h] BYREF
  __int16 v51; // [rsp+20Ah] [rbp-66h] BYREF
  __int16 v52; // [rsp+20Ch] [rbp-64h] BYREF
  __int16 v53; // [rsp+20Eh] [rbp-62h] BYREF
  __int16 v54; // [rsp+210h] [rbp-60h] BYREF
  __int16 v55; // [rsp+212h] [rbp-5Eh] BYREF
  __int16 v56; // [rsp+214h] [rbp-5Ch] BYREF
  __int16 v57; // [rsp+216h] [rbp-5Ah] BYREF
  __int16 v58; // [rsp+218h] [rbp-58h] BYREF
  __int16 v59; // [rsp+21Ah] [rbp-56h] BYREF
  __int16 v60; // [rsp+21Ch] [rbp-54h] BYREF
  __int16 v61; // [rsp+21Eh] [rbp-52h] BYREF
  __int16 v62; // [rsp+220h] [rbp-50h] BYREF
  __int16 v63; // [rsp+222h] [rbp-4Eh] BYREF
  _WORD v64[2]; // [rsp+224h] [rbp-4Ch] BYREF
  unsigned int v65; // [rsp+228h] [rbp-48h] BYREF
  int v66; // [rsp+22Ch] [rbp-44h] BYREF
  int v67; // [rsp+230h] [rbp-40h] BYREF
  int v68; // [rsp+234h] [rbp-3Ch] BYREF
  int v69; // [rsp+238h] [rbp-38h] BYREF
  int v70; // [rsp+23Ch] [rbp-34h] BYREF
  int v71; // [rsp+240h] [rbp-30h] BYREF
  int v72; // [rsp+244h] [rbp-2Ch] BYREF
  unsigned int v73; // [rsp+248h] [rbp-28h] BYREF
  int v74; // [rsp+24Ch] [rbp-24h] BYREF
  int v75; // [rsp+250h] [rbp-20h] BYREF
  int v76; // [rsp+254h] [rbp-1Ch] BYREF
  int v77; // [rsp+258h] [rbp-18h] BYREF
  int v78; // [rsp+25Ch] [rbp-14h] BYREF
  int v79; // [rsp+260h] [rbp-10h] BYREF
  const WCHAR *v80; // [rsp+268h] [rbp-8h] BYREF
  __int128 v81; // [rsp+270h] [rbp+0h] BYREF
  __int64 v82; // [rsp+280h] [rbp+10h]
  int v83; // [rsp+288h] [rbp+18h]
  __int16 v84; // [rsp+28Ch] [rbp+1Ch]
  int v85; // [rsp+290h] [rbp+20h] BYREF
  int v86; // [rsp+294h] [rbp+24h] BYREF
  __int64 v87; // [rsp+298h] [rbp+28h] BYREF
  __int64 v88; // [rsp+2A0h] [rbp+30h] BYREF
  __int64 v89; // [rsp+2A8h] [rbp+38h] BYREF
  const WCHAR *v90; // [rsp+2B0h] [rbp+40h] BYREF
  const WCHAR *v91; // [rsp+2B8h] [rbp+48h] BYREF
  __int64 v92; // [rsp+2C0h] [rbp+50h] BYREF
  const WCHAR *v93[2]; // [rsp+2C8h] [rbp+58h] BYREF
  __int64 v94; // [rsp+2D8h] [rbp+68h] BYREF
  const WCHAR *v95; // [rsp+2E0h] [rbp+70h] BYREF
  char v96; // [rsp+330h] [rbp+C0h] BYREF
  char v97; // [rsp+340h] [rbp+D0h] BYREF
  char v98; // [rsp+348h] [rbp+D8h] BYREF

  v2 = a1;
  v4 = *(_QWORD *)a1;
  if ( *(struct _CIT_INTERACTION_SUMMARY **)(v4 + 8) != v2
    || (v5 = (struct _CIT_INTERACTION_SUMMARY **)*((_QWORD *)v2 + 1), *v5 != v2) )
  {
    __fastfail(3u);
  }
  *v5 = (struct _CIT_INTERACTION_SUMMARY *)v4;
  v6 = (_DWORD *)((char *)v2 + 116);
  *(_QWORD *)(v4 + 8) = v5;
  v7 = (_DWORD *)((char *)v2 + 124);
  *((_QWORD *)v2 + 1) = v2;
  v8 = (struct _CIT_AUDIO_STATS **)v93;
  *(_QWORD *)v2 = v2;
  v9 = 2LL;
  v93[0] = (const WCHAR *)((char *)v2 + 116);
  v93[1] = (const WCHAR *)((char *)v2 + 124);
  do
  {
    if ( *((_BYTE *)*v8 + 3) )
    {
      CitpAudioStatSnapDelta(*v8);
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( ((*(&xmmword_1C028BD04 + 8) & 0x10) == 0
     || *((_WORD *)v2 + 57) != 4
     || *((_WORD *)v2 + 54)
     && *((_WORD *)v2 + 55)
     && ((*((_BYTE *)v2 + 100) & 1) != 0 || (v23 = **(PVOID **)(*((_QWORD *)v2 + 3) + 8LL)) == 0LL || v23 != g_pepDwm))
    && ((*(&xmmword_1C028BD04 + 8) & 0x20) == 0
     || (*((_WORD *)v2 + 57) & 0xFFF3) != 0
     || (*((_WORD *)v2 + 57) & 8) == 0
     || *((_WORD *)v2 + 53) >= 3u
     || *((_WORD *)v2 + 54) && *((_WORD *)v2 + 55)) )
  {
    v10 = xmmword_1C028BD20;
    v11 = a2 - *((_DWORD *)v2 + 23);
    v12 = a2 - *((_DWORD *)xmmword_1C028BD20 + 72);
    v13 = (const WCHAR *)(*((_QWORD *)xmmword_1C028BD20 + 32) + 1LL);
    *((_QWORD *)xmmword_1C028BD20 + 32) = v13;
    if ( (*((_BYTE *)v2 + 100) & 1) != 0 )
    {
      v24 = *((_QWORD *)v2 + 3);
      v25 = &word_1C0240020;
      v80 = &word_1C0240020;
      v26 = &word_1C0240020;
      v27 = &word_1C0240020;
      if ( *(_QWORD *)(v24 + 40) )
      {
        v28 = *(const WCHAR **)(v24 + 48);
        if ( *(_DWORD *)(v24 + 72) == 1 )
        {
          v80 = *(const WCHAR **)(v24 + 40);
          if ( v28 )
          {
            v26 = v28;
          }
        }
        else
        {
          v25 = *(const WCHAR **)(v24 + 40);
          if ( v28 )
          {
            v27 = *(const WCHAR **)(v24 + 48);
          }
        }
      }
      v29 = *((_OWORD *)v2 + 2);
      v83 = *((_DWORD *)v2 + 14);
      v30 = *((_QWORD *)v2 + 6);
      v31 = *((_WORD *)v2 + 30);
      v81 = v29;
      v84 = v31;
      v82 = v30;
      if ( !(unsigned int)OnlyCompositionMetrics((__int64)v2, &v81)
        && (unsigned int)dword_1C027E3D8 > 5
        && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x800000000800LL) )
      {
        v87 = *(_QWORD *)(v35 + 16);
        v36 = *(_DWORD *)(v35 + 124) & 0xFFFFFF;
        v94 = 0x2000000LL;
        v85 = v36;
        v37 = *(_DWORD *)(v35 + 116) & 0xFFFFFF;
        v95 = v13;
        v66 = v37;
        v39 = *(_WORD *)(v35 + 106);
        v40 = *(_WORD *)(v35 + 112);
        v41 = *(_WORD *)(v35 + 110);
        v42 = *(_WORD *)(v35 + 108);
        v67 = *(_DWORD *)(v35 + 96);
        v43 = *(_WORD *)(v35 + 56);
        v44 = *(_WORD *)(v35 + 104);
        v68 = *((_DWORD *)v10 + 73);
        v69 = *(&xmmword_1C028BD04 + 2);
        v65 = qword_1C028BD14;
        v70 = *(&xmmword_1C028BD04 + 3);
        v71 = *(&xmmword_1C028BD04 + 1);
        v45 = *(_WORD *)(v35 + 70);
        v96 = *(_BYTE *)(v35 + 72);
        v46 = *(_WORD *)(v35 + 68);
        v47 = *(_WORD *)(v35 + 66);
        v48 = *(_WORD *)(v35 + 64);
        v49 = *(_WORD *)(v35 + 62);
        v50 = *(_WORD *)(v35 + 44);
        v51 = *(_WORD *)(v35 + 60);
        v52 = *(_WORD *)(v35 + 58) + v51;
        v53 = *(_WORD *)(v35 + 54);
        v54 = *(_WORD *)(v35 + 52);
        v55 = *(_WORD *)(v35 + 50) + v54;
        v56 = *(_WORD *)(v35 + 48);
        v57 = *(_WORD *)(v35 + 46) + v56;
        v58 = *(_WORD *)(v35 + 42);
        v59 = *(_WORD *)(v35 + 40);
        v60 = *(_WORD *)(v35 + 38);
        v61 = *(_WORD *)(v35 + 36);
        v62 = *(_WORD *)(v35 + 34);
        v63 = *(_WORD *)(v35 + 32);
        *(_QWORD *)&v81 = *(_QWORD *)(v35 + 160);
        WORD4(v81) = *(_WORD *)(v35 + 168);
        LOWORD(v37) = *(_WORD *)(v35 + 140);
        v86 = v11;
        v64[0] = v37;
        v72 = *(_DWORD *)(v35 + 152);
        v73 = *(_DWORD *)(v35 + 144);
        v74 = *(unsigned __int16 *)(v35 + 102);
        v75 = *(_DWORD *)(v35 + 132);
        v76 = *(_DWORD *)(v35 + 136);
        v88 = v35 + 76;
        v89 = v35 + 76;
        v78 = *(_DWORD *)(v34 + 64);
        v79 = *(_DWORD *)(v34 + 68);
        v77 = v12;
        v92 = v33;
        v97 = 1;
        v98 = 1;
        v38[0] = 1;
        v90 = v27;
        v91 = v26;
        v93[0] = v25;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          0xFFFFFFLL,
          byte_1C02577A4,
          v32,
          v33,
          v93,
          &v80,
          &v91,
          &v90,
          (__int64)&v79,
          (__int64)&v78,
          (__int64)v38,
          (__int64)&v98,
          (__int64)&v97,
          &v89,
          &v88,
          (__int64)&v92,
          (__int64)&v77,
          (__int64)&v76,
          (__int64)&v75,
          (__int64)&v74,
          (__int64)&v73,
          (__int64)&v72,
          (__int64)v64,
          (__int64 *)&v81,
          (__int64)&v63,
          (__int64)&v62,
          (__int64)&v61,
          (__int64)&v60,
          (__int64)&v59,
          (__int64)&v58,
          (__int64)&v57,
          (__int64)&v56,
          (__int64)&v55,
          (__int64)&v54,
          (__int64)&v53,
          (__int64)&v52,
          (__int64)&v51,
          (__int64)&v50,
          (__int64)&v49,
          (__int64)&v48,
          (__int64)&v47,
          (__int64)&v46,
          (__int64)&v96,
          (__int64)&v45,
          (__int64)&v71,
          (__int64)&v70,
          (__int64)&v65,
          (__int64)&v69,
          (__int64)&v68,
          (__int64)&v44,
          (__int64)&v43,
          (__int64)&v67,
          (__int64)&v42,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v66,
          (__int64)&v85,
          (__int64)&v87,
          (__int64)&v86,
          (__int64)&v95,
          (__int64)&v94);
      }
    }
    else
    {
      v14 = *((_OWORD *)v2 + 2);
      v83 = *((_DWORD *)v2 + 14);
      v15 = *((_QWORD *)v2 + 6);
      v16 = *((_WORD *)v2 + 30);
      v81 = v14;
      v84 = v16;
      v82 = v15;
      if ( !(unsigned int)OnlyCompositionMetrics((__int64)v2, &v81)
        && (unsigned int)dword_1C027E3D8 > 5
        && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x800000000800LL) )
      {
        v90 = *(const WCHAR **)(v20 + 16);
        v21 = *v7 & 0xFFFFFF;
        v93[0] = (const WCHAR *)0x2000000;
        v78 = v21;
        v22 = *v6 & 0xFFFFFF;
        v91 = v13;
        v77 = v22;
        v64[0] = *(_WORD *)(v20 + 106);
        v63 = *(_WORD *)(v20 + 112);
        v62 = *(_WORD *)(v20 + 110);
        v61 = *(_WORD *)(v20 + 108);
        v76 = *(_DWORD *)(v20 + 96);
        v60 = *(_WORD *)(v20 + 56);
        v59 = *(_WORD *)(v20 + 104);
        v75 = *((_DWORD *)v10 + 73);
        v74 = *(&xmmword_1C028BD04 + 2);
        v73 = qword_1C028BD14;
        v72 = *(&xmmword_1C028BD04 + 3);
        v71 = *(&xmmword_1C028BD04 + 1);
        v58 = *(_WORD *)(v20 + 70);
        v96 = *(_BYTE *)(v20 + 72);
        v57 = *(_WORD *)(v20 + 68);
        v56 = *(_WORD *)(v20 + 66);
        v55 = *(_WORD *)(v20 + 64);
        v54 = *(_WORD *)(v20 + 62);
        v53 = *(_WORD *)(v20 + 44);
        v52 = *(_WORD *)(v20 + 60);
        v51 = *(_WORD *)(v20 + 58) + v52;
        v50 = *(_WORD *)(v20 + 54);
        v49 = *(_WORD *)(v20 + 52);
        v48 = *(_WORD *)(v20 + 50) + v49;
        v47 = *(_WORD *)(v20 + 48);
        v46 = *(_WORD *)(v20 + 46) + v47;
        v45 = *(_WORD *)(v20 + 42);
        v44 = *(_WORD *)(v20 + 40);
        v43 = *(_WORD *)(v20 + 38);
        v42 = *(_WORD *)(v20 + 36);
        v41 = *(_WORD *)(v20 + 34);
        v40 = *(_WORD *)(v20 + 32);
        *(_QWORD *)&v81 = *(_QWORD *)(v20 + 160);
        WORD4(v81) = *(_WORD *)(v20 + 168);
        LOWORD(v22) = *(_WORD *)(v20 + 140);
        v79 = v11;
        v39 = v22;
        v70 = *(_DWORD *)(v20 + 152);
        v65 = *(_DWORD *)(v20 + 144);
        v69 = *(unsigned __int16 *)(v20 + 102);
        v68 = *(_DWORD *)(v20 + 132);
        v67 = *(_DWORD *)(v20 + 136);
        v66 = v12;
        v89 = v18;
        v88 = v19;
        v92 = v19;
        v97 = 1;
        v98 = 1;
        v87 = v19;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          0xFFFFFFLL,
          byte_1C0257CA8,
          v17,
          v18,
          &v87,
          (__int64)&v98,
          (__int64)&v97,
          &v92,
          &v88,
          (__int64)&v89,
          (__int64)&v66,
          (__int64)&v67,
          (__int64)&v68,
          (__int64)&v69,
          (__int64)&v65,
          (__int64)&v70,
          (__int64)&v39,
          (__int64 *)&v81,
          (__int64)&v40,
          (__int64)&v41,
          (__int64)&v42,
          (__int64)&v43,
          (__int64)&v44,
          (__int64)&v45,
          (__int64)&v46,
          (__int64)&v47,
          (__int64)&v48,
          (__int64)&v49,
          (__int64)&v50,
          (__int64)&v51,
          (__int64)&v52,
          (__int64)&v53,
          (__int64)&v54,
          (__int64)&v55,
          (__int64)&v56,
          (__int64)&v57,
          (__int64)&v96,
          (__int64)&v58,
          (__int64)&v71,
          (__int64)&v72,
          (__int64)&v73,
          (__int64)&v74,
          (__int64)&v75,
          (__int64)&v59,
          (__int64)&v60,
          (__int64)&v76,
          (__int64)&v61,
          (__int64)&v62,
          (__int64)&v63,
          (__int64)v64,
          (__int64)&v77,
          (__int64)&v78,
          (__int64)&v90,
          (__int64)&v79,
          (__int64)&v91,
          (__int64)v93);
      }
    }
  }
}
