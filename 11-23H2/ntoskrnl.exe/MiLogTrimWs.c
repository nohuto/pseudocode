/*
 * XREFs of MiLogTrimWs
 * Callers:
 *     MiTrimWorkingSet
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiFillLogProcessInfo
 */

char __fastcall MiLogTrimWs(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  _UNKNOWN **v5; // rax
  _DWORD *v9; // r10
  int v10; // edx
  __int64 v11; // r11
  char v12; // al
  _QWORD *v13; // r9
  __int64 v14; // r8
  __int64 v15; // r10
  int v17; // [rsp+28h] [rbp-E0h]
  int v18; // [rsp+30h] [rbp-D8h]
  char v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  const CHAR *v21; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+88h] [rbp-80h] BYREF
  char *v30; // [rsp+A8h] [rbp-60h]
  int v31; // [rsp+B0h] [rbp-58h]
  int v32; // [rsp+B4h] [rbp-54h]
  _BYTE v33[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v34; // [rsp+C8h] [rbp-40h]
  int v35; // [rsp+D0h] [rbp-38h]
  int v36; // [rsp+D4h] [rbp-34h]
  __int64 *v37; // [rsp+D8h] [rbp-30h]
  int v38; // [rsp+E0h] [rbp-28h]
  int v39; // [rsp+E4h] [rbp-24h]
  __int64 *v40; // [rsp+E8h] [rbp-20h]
  int v41; // [rsp+F0h] [rbp-18h]
  int v42; // [rsp+F4h] [rbp-14h]
  __int64 *v43; // [rsp+F8h] [rbp-10h]
  int v44; // [rsp+100h] [rbp-8h]
  int v45; // [rsp+104h] [rbp-4h]
  __int64 *v46; // [rsp+108h] [rbp+0h]
  int v47; // [rsp+110h] [rbp+8h]
  int v48; // [rsp+114h] [rbp+Ch]
  __int64 *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  int *v52; // [rsp+128h] [rbp+20h]
  int v53; // [rsp+130h] [rbp+28h]
  int v54; // [rsp+134h] [rbp+2Ch]
  const CHAR **v55; // [rsp+138h] [rbp+30h]
  int v56; // [rsp+140h] [rbp+38h]
  int v57; // [rsp+144h] [rbp+3Ch]
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  v5 = &retaddr;
  v21 = 0LL;
  v20 = 0;
  if ( *(_QWORD *)&qword_140C699A8 )
  {
    LOBYTE(v5) = MiFillLogProcessInfo(
                   a1,
                   &v20,
                   &v21,
                   *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174)));
    if ( *v9 > 5u )
    {
      LOBYTE(v5) = tlgKeywordOn((__int64)v9, 1LL);
      if ( (_BYTE)v5 )
      {
        v12 = *(_BYTE *)(v11 + 184);
        v32 = 0;
        v19 = v12 & 7;
        v31 = v10;
        v30 = &v19;
        tlgCreate1Sz_char((__int64)v33, v21);
        v36 = 0;
        v39 = 0;
        v42 = 0;
        v45 = 0;
        v48 = 0;
        v51 = 0;
        v54 = 0;
        v57 = 0;
        v34 = &v22;
        v37 = &v24;
        v40 = &v25;
        v26 = v13[2152];
        v43 = &v26;
        v27 = v13[2200];
        v46 = &v27;
        v28 = v13[2228];
        v49 = &v28;
        v52 = &v23;
        LODWORD(v21) = a5;
        v22 = v20;
        v55 = &v21;
        v35 = 4;
        v38 = 8;
        v41 = 8;
        v44 = 8;
        v47 = 8;
        v50 = 8;
        v53 = 4;
        v56 = 4;
        v24 = a2;
        v25 = a3;
        v23 = a4;
        LOBYTE(v5) = tlgWriteEx_EtwWriteEx(v15, (unsigned __int8 *)&byte_1400389B8, v14, 1u, v17, v18, 0xCu, &v29);
      }
    }
  }
  return (char)v5;
}
