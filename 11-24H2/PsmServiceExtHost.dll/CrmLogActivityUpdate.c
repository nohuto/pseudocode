/*
 * XREFs of CrmLogActivityUpdate
 * Callers:
 *     CrmActivityUpdate
 *     CrmGlobalsRegistrationRundownHelper
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmPolicyTableEntryGet
 */

int __fastcall CrmLogActivityUpdate(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12,
        int a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v19; // rax
  unsigned int v20; // edx
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+80h] [rbp-80h] BYREF
  UUID *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  char *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  __int64 *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  char *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  char *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  char *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  __int64 *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  char *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  __int64 *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  char *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  char *v60; // [rsp+180h] [rbp+80h]
  __int64 v61; // [rsp+188h] [rbp+88h]
  __int64 *v62; // [rsp+190h] [rbp+90h]
  __int64 v63; // [rsp+198h] [rbp+98h]
  __int64 *v64; // [rsp+1A0h] [rbp+A0h]
  __int64 v65; // [rsp+1A8h] [rbp+A8h]

  v19 = (__int64)CrmPolicyTableEntryGet(a2);
  v20 = *(_DWORD *)(v19 + 4);
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 4) != 0 )
  {
    v19 = qword_1800E9300 & 4;
    if ( v19 == qword_1800E9300 )
    {
      v32 = &Uuid;
      v34 = &v27;
      LOBYTE(v22) = a7 != 0;
      v36 = (char *)&v22 + 4;
      v38 = &v28;
      BYTE1(v22) = a8 != 0;
      v40 = &v23;
      BYTE2(v22) = a13 != 0;
      v42 = (char *)&v23 + 4;
      v44 = &v24;
      v46 = &v22;
      v48 = (char *)&v22 + 1;
      v50 = (char *)&v24 + 4;
      v52 = &v25;
      v54 = (char *)&v25 + 4;
      v56 = &v26;
      v58 = (char *)&v26 + 4;
      v60 = (char *)&v22 + 2;
      v62 = &v29;
      v64 = &v30;
      v33 = 16LL;
      v35 = 8LL;
      HIDWORD(v22) = a2;
      v37 = 4LL;
      v39 = 8LL;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 1LL;
      v49 = 1LL;
      v51 = 4LL;
      v53 = 4LL;
      v55 = 4LL;
      v57 = 4LL;
      v59 = 4LL;
      v61 = 1LL;
      v63 = 8LL;
      v65 = 8LL;
      LODWORD(v19) = tlgWriteTransfer_EventWriteTransfer(
                       (__int64)&dword_1800E92E8,
                       byte_1800D3312,
                       0LL,
                       0LL,
                       0x13u,
                       &v31,
                       v22,
                       __PAIR64__(a5, a4),
                       __PAIR64__(v20, a6),
                       __PAIR64__(a10, a9),
                       __PAIR64__(a12, a11),
                       a1,
                       a3,
                       a14,
                       a15);
    }
  }
  return v19;
}
