/*
 * XREFs of PmSendTelemetry @ 0x1C00206B0
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FA0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U4@U4@U4@U4@U4@U3@U1@U?$_tlgWrapperByRef@$0BA@@@U5@U5@U5@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@U6@U6@U6@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@6666653AEBU?$_tlgWrapperByRef@$0BA@@@777443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@3433888888@Z @ 0x1C0006318 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_tlgWrapperBy.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U4@U4@U4@U4@U4@U3@U1@U?$_tlgWrapperByRef@$0BA@@@U5@U5@U5@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@6666653AEBU?$_tlgWrapperByRef@$0BA@@@777443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@34338@Z @ 0x1C0007634 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_ea_1C0007634.c)
 *     McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qbr73qbr75qbr77qbr79_EtwWriteTransfer @ 0x1C0008068 (McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qb.c)
 *     _tlgKeywordOn @ 0x1C0008A18 (_tlgKeywordOn.c)
 *     ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C002176C (-PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021C18 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 */

void __fastcall PmSendTelemetry(struct _DEVICE_EXTENSION *a1)
{
  struct _KMUTANT *v1; // rdi
  struct _DEVICE_EXTENSION *v2; // rbx
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-300h]
  __int64 v13; // [rsp+28h] [rbp-2F8h]
  __int64 v14; // [rsp+30h] [rbp-2F0h]
  __int64 v15; // [rsp+38h] [rbp-2E8h]
  __int64 v16; // [rsp+40h] [rbp-2E0h]
  __int64 v17; // [rsp+48h] [rbp-2D8h]
  __int64 v18; // [rsp+50h] [rbp-2D0h]
  __int64 v19; // [rsp+60h] [rbp-2C0h]
  char v20; // [rsp+2A0h] [rbp-80h] BYREF
  char v21; // [rsp+2A1h] [rbp-7Fh] BYREF
  char v22; // [rsp+2A2h] [rbp-7Eh] BYREF
  char v23; // [rsp+2A3h] [rbp-7Dh] BYREF
  char v24; // [rsp+2A4h] [rbp-7Ch] BYREF
  char v25; // [rsp+2A5h] [rbp-7Bh] BYREF
  _BYTE v26[2]; // [rsp+2A6h] [rbp-7Ah] BYREF
  PVOID P; // [rsp+2A8h] [rbp-78h] BYREF
  int v28; // [rsp+2B0h] [rbp-70h] BYREF
  int v29; // [rsp+2B4h] [rbp-6Ch] BYREF
  int v30; // [rsp+2B8h] [rbp-68h] BYREF
  int v31; // [rsp+2BCh] [rbp-64h] BYREF
  int v32; // [rsp+2C0h] [rbp-60h] BYREF
  int v33; // [rsp+2C4h] [rbp-5Ch] BYREF
  int v34; // [rsp+2C8h] [rbp-58h] BYREF
  int v35; // [rsp+2CCh] [rbp-54h] BYREF
  int v36; // [rsp+2D0h] [rbp-50h] BYREF
  int v37; // [rsp+2D4h] [rbp-4Ch] BYREF
  int v38; // [rsp+2D8h] [rbp-48h] BYREF
  int v39; // [rsp+2DCh] [rbp-44h] BYREF
  int v40; // [rsp+2E0h] [rbp-40h] BYREF
  int v41; // [rsp+2E4h] [rbp-3Ch] BYREF
  int v42; // [rsp+2E8h] [rbp-38h] BYREF
  int v43; // [rsp+2ECh] [rbp-34h] BYREF
  int v44; // [rsp+2F0h] [rbp-30h] BYREF
  int v45; // [rsp+2F4h] [rbp-2Ch] BYREF
  int v46; // [rsp+2F8h] [rbp-28h] BYREF
  int v47; // [rsp+2FCh] [rbp-24h] BYREF
  int v48; // [rsp+300h] [rbp-20h] BYREF
  int v49; // [rsp+304h] [rbp-1Ch] BYREF
  int v50; // [rsp+308h] [rbp-18h] BYREF
  int v51; // [rsp+30Ch] [rbp-14h] BYREF
  int v52; // [rsp+310h] [rbp-10h] BYREF
  int v53; // [rsp+314h] [rbp-Ch] BYREF
  int v54; // [rsp+318h] [rbp-8h] BYREF
  int v55; // [rsp+31Ch] [rbp-4h] BYREF
  int v56; // [rsp+320h] [rbp+0h] BYREF
  int v57; // [rsp+324h] [rbp+4h] BYREF
  int v58; // [rsp+328h] [rbp+8h] BYREF
  int v59; // [rsp+32Ch] [rbp+Ch] BYREF
  __int64 v60; // [rsp+330h] [rbp+10h] BYREF
  unsigned __int16 *v61; // [rsp+338h] [rbp+18h] BYREF
  unsigned __int16 *v62; // [rsp+340h] [rbp+20h] BYREF
  unsigned __int16 *v63; // [rsp+348h] [rbp+28h] BYREF
  _WORD *v64; // [rsp+350h] [rbp+30h] BYREF
  unsigned __int16 *v65; // [rsp+358h] [rbp+38h] BYREF
  unsigned __int16 *v66; // [rsp+360h] [rbp+40h] BYREF
  unsigned __int16 *v67; // [rsp+368h] [rbp+48h] BYREF
  unsigned __int16 *v68; // [rsp+370h] [rbp+50h] BYREF
  unsigned __int16 *v69; // [rsp+378h] [rbp+58h] BYREF
  unsigned __int16 *v70; // [rsp+380h] [rbp+60h] BYREF
  __int64 v71; // [rsp+388h] [rbp+68h] BYREF
  unsigned __int16 *v72; // [rsp+390h] [rbp+70h] BYREF
  unsigned __int16 *v73; // [rsp+398h] [rbp+78h] BYREF
  unsigned __int16 *v74; // [rsp+3A0h] [rbp+80h] BYREF
  __int64 v75; // [rsp+3A8h] [rbp+88h] BYREF
  __int64 v76; // [rsp+3B0h] [rbp+90h]
  __int16 v77; // [rsp+3B8h] [rbp+98h]
  __int64 v78; // [rsp+3C0h] [rbp+A0h] BYREF
  __int16 v79; // [rsp+3C8h] [rbp+A8h]
  __int64 v80; // [rsp+3D0h] [rbp+B0h]
  __int16 v81; // [rsp+3D8h] [rbp+B8h]
  __int64 v82; // [rsp+3E0h] [rbp+C0h]
  __int16 v83; // [rsp+3E8h] [rbp+C8h]
  __int64 v84; // [rsp+3F0h] [rbp+D0h]
  __int16 v85; // [rsp+3F8h] [rbp+D8h]
  __int64 v86; // [rsp+400h] [rbp+E0h]
  __int16 v87; // [rsp+408h] [rbp+E8h]
  __int64 v88; // [rsp+410h] [rbp+F0h] BYREF
  __int16 v89; // [rsp+418h] [rbp+F8h]
  int v90; // [rsp+470h] [rbp+150h] BYREF
  int v91; // [rsp+478h] [rbp+158h] BYREF
  __int64 v92; // [rsp+480h] [rbp+160h] BYREF
  __int64 v93; // [rsp+488h] [rbp+168h] BYREF

  P = 0LL;
  v1 = (struct _KMUTANT *)((char *)a1 + 56);
  v2 = a1;
  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
  LODWORD(v2) = PmCollectTelemetry(v2, (struct _DISK_TELEMETRY_INFO **)&P);
  KeReleaseMutex(v1, 0);
  if ( (int)v2 >= 0 )
  {
    v3 = *((_DWORD *)P + 92);
    if ( v3 )
    {
      if ( v3 == 1 && (unsigned int)dword_1C0017048 > 5 && tlgKeywordOn() )
      {
        v76 = *(_QWORD *)(v4 + 384);
        v77 = *(_WORD *)(v4 + 376);
        v59 = *(_DWORD *)(v4 + 372);
        v28 = 1;
        LOBYTE(v90) = *(_BYTE *)(v4 + 364);
        v29 = *(_DWORD *)(v4 + 360);
        v64 = *(_WORD **)(v4 + 352);
        v30 = *(_DWORD *)(v4 + 344);
        v31 = *(_DWORD *)(v4 + 340);
        v32 = *(_DWORD *)(v4 + 336);
        v65 = *(unsigned __int16 **)(v4 + 328);
        LOBYTE(v91) = *(_BYTE *)(v4 + 324);
        v33 = *(_DWORD *)(v4 + 320);
        v34 = *(_DWORD *)(v4 + 316);
        v35 = *(_DWORD *)(v4 + 312);
        v36 = *(_DWORD *)(v4 + 308);
        v37 = *(_DWORD *)(v4 + 304);
        v66 = *(unsigned __int16 **)(v4 + 296);
        v67 = *(unsigned __int16 **)(v4 + 288);
        LOBYTE(v92) = *(_BYTE *)(v4 + 286);
        LOBYTE(v93) = *(_BYTE *)(v4 + 285);
        v20 = *(_BYTE *)(v4 + 284);
        v38 = *(_DWORD *)(v4 + 280);
        v39 = *(_DWORD *)(v4 + 276);
        v40 = *(_DWORD *)(v4 + 272);
        v21 = *(_BYTE *)(v4 + 270);
        v22 = *(_BYTE *)(v4 + 269);
        v23 = *(_BYTE *)(v4 + 268);
        v41 = *(_DWORD *)(v4 + 264);
        v42 = *(_DWORD *)(v4 + 260);
        v43 = *(_DWORD *)(v4 + 256);
        v44 = *(_DWORD *)(v4 + 252);
        v78 = *(_QWORD *)(v4 + 240);
        v79 = *(_WORD *)(v4 + 248);
        v45 = *(_DWORD *)(v4 + 236);
        v46 = *(_DWORD *)(v4 + 232);
        v47 = *(_DWORD *)(v4 + 228);
        v48 = *(_DWORD *)(v4 + 224);
        v24 = *(_BYTE *)(v4 + 221);
        v25 = *(_BYTE *)(v4 + 220);
        v68 = (unsigned __int16 *)(v4 + 204);
        v69 = (unsigned __int16 *)(v4 + 188);
        v70 = (unsigned __int16 *)(v4 + 172);
        v71 = v4 + 156;
        v49 = *(_DWORD *)(v4 + 152);
        v75 = *(_QWORD *)(v4 + 144);
        v72 = *(unsigned __int16 **)(v4 + 96);
        v73 = *(unsigned __int16 **)(v4 + 88);
        v74 = *(unsigned __int16 **)(v4 + 72);
        v61 = *(unsigned __int16 **)(v4 + 64);
        v62 = *(unsigned __int16 **)(v4 + 56);
        v63 = *(unsigned __int16 **)(v4 + 48);
        v50 = *(_DWORD *)(v4 + 40);
        v60 = *(_QWORD *)(v4 + 32);
        v51 = *(_DWORD *)(v4 + 28);
        v52 = *(_DWORD *)(v4 + 24);
        v53 = *(_DWORD *)(v4 + 20);
        v54 = *(_DWORD *)(v4 + 16);
        v26[0] = *(_BYTE *)(v4 + 12);
        v55 = *(_DWORD *)(v4 + 8);
        v56 = *(_DWORD *)(v4 + 4);
        v57 = *(_DWORD *)v4;
        v58 = 4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
          v4,
          (int)&unk_1C00132C2,
          v5,
          v6,
          (__int64)&v58,
          (__int64)&v57,
          (__int64)&v56,
          (__int64)&v55,
          (__int64)v26,
          (__int64)&v54,
          (__int64)&v53,
          (__int64)&v52,
          (__int64)&v51,
          (__int64)&v60,
          (__int64)&v50,
          &v63,
          &v62,
          &v61,
          &v74,
          &v73,
          &v72,
          (__int64)&v75,
          (__int64)&v49,
          &v71,
          (__int64 *)&v70,
          (__int64 *)&v69,
          (__int64 *)&v68,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v48,
          (__int64)&v47,
          (__int64)&v46,
          (__int64)&v45,
          &v78,
          (__int64)&v44,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v41,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v38,
          (__int64)&v20,
          (__int64)&v93,
          (__int64)&v92,
          (__int64)&v67,
          (__int64)&v66,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v35,
          (__int64)&v34,
          (__int64)&v33,
          (__int64)&v91,
          (__int64)&v65,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&v30,
          &v64,
          (__int64)&v29,
          (__int64)&v90,
          (__int64)&v28);
      }
    }
    else if ( (unsigned int)dword_1C0017048 > 5 && tlgKeywordOn() )
    {
      v78 = *(_QWORD *)(v8 + 432);
      v79 = *(_WORD *)(v8 + 452);
      v76 = *(_QWORD *)(v8 + 424);
      v77 = *(_WORD *)(v8 + 448);
      v80 = *(_QWORD *)(v8 + 416);
      v81 = *(_WORD *)(v8 + 444);
      v82 = *(_QWORD *)(v8 + 408);
      v83 = *(_WORD *)(v8 + 440);
      v84 = *(_QWORD *)(v8 + 392);
      v85 = *(_WORD *)(v8 + 400);
      v86 = *(_QWORD *)(v8 + 384);
      v87 = *(_WORD *)(v8 + 376);
      v11 = *(_DWORD *)(v8 + 372);
      v57 = 0;
      v58 = v11;
      LOBYTE(v90) = *(_BYTE *)(v8 + 364);
      v56 = *(_DWORD *)(v8 + 360);
      v60 = *(_QWORD *)(v8 + 352);
      v55 = *(_DWORD *)(v8 + 344);
      v54 = *(_DWORD *)(v8 + 340);
      v53 = *(_DWORD *)(v8 + 336);
      v63 = *(unsigned __int16 **)(v8 + 328);
      LOBYTE(v91) = *(_BYTE *)(v8 + 324);
      v52 = *(_DWORD *)(v8 + 320);
      v51 = *(_DWORD *)(v8 + 316);
      v50 = *(_DWORD *)(v8 + 312);
      v49 = *(_DWORD *)(v8 + 308);
      v48 = *(_DWORD *)(v8 + 304);
      v62 = *(unsigned __int16 **)(v8 + 296);
      v61 = *(unsigned __int16 **)(v8 + 288);
      LOBYTE(v92) = *(_BYTE *)(v8 + 286);
      LOBYTE(v93) = *(_BYTE *)(v8 + 285);
      v26[0] = *(_BYTE *)(v8 + 284);
      v47 = *(_DWORD *)(v8 + 280);
      v46 = *(_DWORD *)(v8 + 276);
      v45 = *(_DWORD *)(v8 + 272);
      v25 = *(_BYTE *)(v8 + 270);
      v24 = *(_BYTE *)(v8 + 269);
      v23 = *(_BYTE *)(v8 + 268);
      v44 = *(_DWORD *)(v8 + 264);
      v43 = *(_DWORD *)(v8 + 260);
      v42 = *(_DWORD *)(v8 + 256);
      v41 = *(_DWORD *)(v8 + 252);
      v88 = *(_QWORD *)(v8 + 240);
      v89 = *(_WORD *)(v8 + 248);
      v40 = *(_DWORD *)(v8 + 236);
      v39 = *(_DWORD *)(v8 + 232);
      v38 = *(_DWORD *)(v8 + 228);
      v37 = *(_DWORD *)(v8 + 224);
      v22 = *(_BYTE *)(v8 + 221);
      v21 = *(_BYTE *)(v8 + 220);
      v74 = (unsigned __int16 *)(v8 + 204);
      v73 = (unsigned __int16 *)(v8 + 188);
      v72 = (unsigned __int16 *)(v8 + 172);
      v75 = v8 + 156;
      v36 = *(_DWORD *)(v8 + 152);
      v71 = *(_QWORD *)(v8 + 144);
      v70 = *(unsigned __int16 **)(v8 + 96);
      v69 = *(unsigned __int16 **)(v8 + 88);
      v68 = *(unsigned __int16 **)(v8 + 72);
      v67 = *(unsigned __int16 **)(v8 + 64);
      v66 = *(unsigned __int16 **)(v8 + 56);
      v65 = *(unsigned __int16 **)(v8 + 48);
      v35 = *(_DWORD *)(v8 + 40);
      v64 = *(_WORD **)(v8 + 32);
      v34 = *(_DWORD *)(v8 + 28);
      v33 = *(_DWORD *)(v8 + 24);
      v32 = *(_DWORD *)(v8 + 20);
      v31 = *(_DWORD *)(v8 + 16);
      v20 = *(_BYTE *)(v8 + 12);
      v30 = *(_DWORD *)(v8 + 8);
      v29 = *(_DWORD *)(v8 + 4);
      v28 = *(_DWORD *)v8;
      v59 = 4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
        v8,
        (int)&unk_1C0012E2E,
        v9,
        v10,
        (__int64)&v59,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)&v30,
        (__int64)&v20,
        (__int64)&v31,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)&v64,
        (__int64)&v35,
        &v65,
        &v66,
        &v67,
        &v68,
        &v69,
        &v70,
        (__int64)&v71,
        (__int64)&v36,
        &v75,
        (__int64 *)&v72,
        (__int64 *)&v73,
        (__int64 *)&v74,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v37,
        (__int64)&v38,
        (__int64)&v39,
        (__int64)&v40,
        &v88,
        (__int64)&v41,
        (__int64)&v42,
        (__int64)&v43,
        (__int64)&v44,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)v26,
        (__int64)&v93,
        (__int64)&v92,
        (__int64)&v61,
        (__int64)&v62,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)&v50,
        (__int64)&v51,
        (__int64)&v52,
        (__int64)&v91,
        (__int64)&v63,
        (__int64)&v53,
        (__int64)&v54,
        (__int64)&v55,
        &v60,
        (__int64)&v56,
        (__int64)&v90,
        (__int64)&v57);
    }
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    {
      v7 = *((unsigned __int8 *)P + 220);
      v92 = *((_QWORD *)P + 12);
      v90 = v7;
      v93 = *((_QWORD *)P + 10);
      v60 = *((_QWORD *)P + 9);
      v63 = (unsigned __int16 *)*((_QWORD *)P + 8);
      v62 = (unsigned __int16 *)*((_QWORD *)P + 7);
      v61 = (unsigned __int16 *)*((_QWORD *)P + 6);
      v91 = *((unsigned __int8 *)P + 12);
      LODWORD(v19) = *((_DWORD *)P + 10);
      LODWORD(v18) = *((_DWORD *)P + 7);
      LODWORD(v17) = *((_DWORD *)P + 6);
      LODWORD(v16) = *((_DWORD *)P + 5);
      LODWORD(v15) = *((_DWORD *)P + 4);
      LODWORD(v14) = v91;
      LODWORD(v13) = *((_DWORD *)P + 2);
      LODWORD(v12) = *((_DWORD *)P + 1);
      McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qbr73qbr75qbr77qbr79_EtwWriteTransfer(
        (__int64)&Microsoft_Windows_Partition_Context,
        (__int64)&DiskTelemetry,
        0LL,
        *(unsigned int *)P,
        v12,
        v13,
        v14,
        v15,
        v16,
        v17,
        v18,
        *((_QWORD *)P + 4),
        v19,
        *((_QWORD *)v61 + 1),
        *((_QWORD *)v62 + 1),
        *((_QWORD *)v63 + 1),
        *(_QWORD *)(v60 + 8),
        *(_QWORD *)(v93 + 8),
        *(_QWORD *)(v92 + 8));
    }
  }
  if ( P )
    PmFreeTelemetry(P);
}
