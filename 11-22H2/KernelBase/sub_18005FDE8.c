/*
 * XREFs of sub_18005FDE8 @ 0x18005FDE8
 * Callers:
 *     sub_1800BC4C4 @ 0x1800BC4C4 (sub_1800BC4C4.c)
 *     sub_1800BC924 @ 0x1800BC924 (sub_1800BC924.c)
 *     sub_1800BCD84 @ 0x1800BCD84 (sub_1800BCD84.c)
 *     sub_1800BD1E4 @ 0x1800BD1E4 (sub_1800BD1E4.c)
 *     sub_1800BD644 @ 0x1800BD644 (sub_1800BD644.c)
 *     sub_1800BDF20 @ 0x1800BDF20 (sub_1800BDF20.c)
 *     sub_1800BE7FC @ 0x1800BE7FC (sub_1800BE7FC.c)
 *     sub_1800BF0D8 @ 0x1800BF0D8 (sub_1800BF0D8.c)
 *     sub_1800BF9B4 @ 0x1800BF9B4 (sub_1800BF9B4.c)
 *     sub_1800C0290 @ 0x1800C0290 (sub_1800C0290.c)
 *     sub_1800C0B6C @ 0x1800C0B6C (sub_1800C0B6C.c)
 *     sub_1800C1448 @ 0x1800C1448 (sub_1800C1448.c)
 *     sub_1800C1D24 @ 0x1800C1D24 (sub_1800C1D24.c)
 *     sub_1800C2600 @ 0x1800C2600 (sub_1800C2600.c)
 *     sub_1800C2EDC @ 0x1800C2EDC (sub_1800C2EDC.c)
 *     sub_1800C37B8 @ 0x1800C37B8 (sub_1800C37B8.c)
 *     sub_1800C4094 @ 0x1800C4094 (sub_1800C4094.c)
 *     sub_1800C44F4 @ 0x1800C44F4 (sub_1800C44F4.c)
 *     sub_1800C4954 @ 0x1800C4954 (sub_1800C4954.c)
 *     sub_1800C4DB4 @ 0x1800C4DB4 (sub_1800C4DB4.c)
 *     sub_1800C5214 @ 0x1800C5214 (sub_1800C5214.c)
 *     sub_1800C5674 @ 0x1800C5674 (sub_1800C5674.c)
 *     sub_1800C5AD4 @ 0x1800C5AD4 (sub_1800C5AD4.c)
 *     sub_1800C5F08 @ 0x1800C5F08 (sub_1800C5F08.c)
 *     sub_1800C67E4 @ 0x1800C67E4 (sub_1800C67E4.c)
 *     sub_1800C70C0 @ 0x1800C70C0 (sub_1800C70C0.c)
 *     sub_1800C799C @ 0x1800C799C (sub_1800C799C.c)
 *     sub_1800C8278 @ 0x1800C8278 (sub_1800C8278.c)
 *     sub_1800C8B54 @ 0x1800C8B54 (sub_1800C8B54.c)
 *     sub_1800C9430 @ 0x1800C9430 (sub_1800C9430.c)
 *     sub_1800C9D0C @ 0x1800C9D0C (sub_1800C9D0C.c)
 *     sub_1800CA5E8 @ 0x1800CA5E8 (sub_1800CA5E8.c)
 *     sub_1800CAEC4 @ 0x1800CAEC4 (sub_1800CAEC4.c)
 *     sub_1800CB7A0 @ 0x1800CB7A0 (sub_1800CB7A0.c)
 *     sub_1800CC07C @ 0x1800CC07C (sub_1800CC07C.c)
 *     sub_1800CC958 @ 0x1800CC958 (sub_1800CC958.c)
 *     sub_1800CCDB8 @ 0x1800CCDB8 (sub_1800CCDB8.c)
 *     sub_1800CD218 @ 0x1800CD218 (sub_1800CD218.c)
 *     sub_1800CD678 @ 0x1800CD678 (sub_1800CD678.c)
 *     sub_1800CDAD8 @ 0x1800CDAD8 (sub_1800CDAD8.c)
 *     sub_1800CDF38 @ 0x1800CDF38 (sub_1800CDF38.c)
 *     sub_1800CE36C @ 0x1800CE36C (sub_1800CE36C.c)
 *     sub_1800CEC48 @ 0x1800CEC48 (sub_1800CEC48.c)
 *     sub_1800CF524 @ 0x1800CF524 (sub_1800CF524.c)
 *     sub_1800CFE00 @ 0x1800CFE00 (sub_1800CFE00.c)
 *     sub_1800D06DC @ 0x1800D06DC (sub_1800D06DC.c)
 *     sub_1800D0FB8 @ 0x1800D0FB8 (sub_1800D0FB8.c)
 *     sub_1800D1894 @ 0x1800D1894 (sub_1800D1894.c)
 *     sub_1800D2170 @ 0x1800D2170 (sub_1800D2170.c)
 *     sub_1800D2A4C @ 0x1800D2A4C (sub_1800D2A4C.c)
 *     sub_1800D3328 @ 0x1800D3328 (sub_1800D3328.c)
 *     sub_1800D3C04 @ 0x1800D3C04 (sub_1800D3C04.c)
 *     sub_1800D44E0 @ 0x1800D44E0 (sub_1800D44E0.c)
 *     sub_1800D4DBC @ 0x1800D4DBC (sub_1800D4DBC.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18005FDE8(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const CHAR **a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        const CHAR **a13,
        __int64 a14,
        const CHAR **a15,
        __int64 a16,
        const CHAR **a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v23; // r8
  const CHAR *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  const CHAR *v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  const CHAR *v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rcx
  const CHAR *v34; // rcx
  int v35; // r8d
  _BYTE v37[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  const CHAR *v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+7Ch] [rbp-84h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  __int64 v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  __int64 v51; // [rsp+B0h] [rbp-50h]
  __int64 v52; // [rsp+B8h] [rbp-48h]
  __int64 v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  const CHAR *v55; // [rsp+D0h] [rbp-30h]
  int v56; // [rsp+D8h] [rbp-28h]
  int v57; // [rsp+DCh] [rbp-24h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  const CHAR *v60; // [rsp+F0h] [rbp-10h]
  int v61; // [rsp+F8h] [rbp-8h]
  int v62; // [rsp+FCh] [rbp-4h]
  __int64 v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  const CHAR *v65; // [rsp+110h] [rbp+10h]
  int v66; // [rsp+118h] [rbp+18h]
  int v67; // [rsp+11Ch] [rbp+1Ch]
  __int64 v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  __int64 v70; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]
  __int64 v72; // [rsp+140h] [rbp+40h]
  __int64 v73; // [rsp+148h] [rbp+48h]
  __int64 v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  __int64 v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]

  v76 = a22;
  v23 = -1LL;
  v74 = a21;
  v72 = a20;
  v70 = a19;
  v68 = a18;
  v77 = 4LL;
  v75 = 4LL;
  v73 = 4LL;
  v24 = *a17;
  v71 = 4LL;
  v69 = 2LL;
  if ( v24 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v24 = pszBase;
    v26 = 1;
  }
  v66 = v26;
  v63 = a16;
  v65 = v24;
  v67 = 0;
  v64 = 4LL;
  v27 = *a15;
  if ( *a15 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v27 = pszBase;
    v29 = 1;
  }
  v61 = v29;
  v58 = a14;
  v60 = v27;
  v62 = 0;
  v59 = 4LL;
  v30 = *a13;
  if ( *a13 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( v30[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v30 = pszBase;
    v32 = 1;
  }
  v56 = v32;
  v53 = a12;
  v51 = a11;
  v49 = a10;
  v55 = v30;
  v57 = 0;
  v54 = 2LL;
  v33 = *a9;
  v45 = a8;
  v47 = v33;
  v52 = 1LL;
  v50 = 4LL;
  v34 = *a7;
  v48 = 16LL;
  v46 = 4LL;
  if ( v34 )
  {
    do
      ++v23;
    while ( v34[v23] );
    v35 = v23 + 1;
  }
  else
  {
    v34 = pszBase;
    v35 = 1;
  }
  v40 = a6;
  v38 = a5;
  v42 = v34;
  v43 = v35;
  v44 = 0;
  v41 = 4LL;
  v39 = 8LL;
  return sub_180018604(a1, a2, 0LL, 0LL, 0x14u, (PEVENT_DATA_DESCRIPTOR)v37);
}
