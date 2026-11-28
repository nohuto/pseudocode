/*
 * XREFs of px_ippsAdler32_8u @ 0x1802DE3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall px_ippsAdler32_8u(unsigned __int8 *a1, int a2, unsigned __int16 *a3)
{
  unsigned __int8 *v5; // r9
  unsigned int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned __int64 v10; // r11
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r8d
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // edx
  unsigned int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // r8d
  unsigned int v25; // edx
  unsigned int v26; // r8d
  unsigned int v27; // edx
  int v28; // r8d
  int v29; // edx
  int v30; // r8d
  int v31; // edx
  int v32; // r8d
  int v33; // edx
  int v34; // r8d
  int v35; // edx
  int v36; // r8d
  int v37; // edx
  int v38; // r8d
  int v39; // edx
  int v40; // eax
  int v41; // r8d
  int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  unsigned int v47; // eax
  unsigned int v48; // ecx
  unsigned int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // eax
  unsigned int v52; // ecx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // eax
  unsigned int v56; // ecx
  unsigned int v57; // eax
  unsigned int v58; // ecx
  unsigned int v59; // eax
  unsigned int v60; // ecx
  unsigned int v61; // eax
  unsigned int v62; // ecx
  unsigned int v63; // eax
  unsigned int v64; // ecx
  unsigned int v65; // eax
  unsigned int v66; // ecx
  unsigned int v67; // eax
  unsigned int v68; // ecx
  unsigned int v69; // eax
  unsigned int v70; // ecx
  unsigned int v71; // eax
  unsigned int v72; // ecx
  unsigned int v73; // eax
  unsigned int v74; // ecx

  v5 = a1;
  if ( a1 )
  {
    v6 = *a3;
    v7 = a3[1];
    while ( 1 )
    {
      if ( a2 <= 0 )
      {
        *(_DWORD *)a3 = v6 | (v7 << 16);
        return 0LL;
      }
      v8 = a2;
      if ( (unsigned int)a2 >= 0x15B0 )
      {
        v9 = 5552;
        a2 -= 5552;
      }
      else
      {
        v9 = a2;
        a2 = 0;
        if ( v8 < 0x10 )
          goto LABEL_10;
      }
      v10 = (unsigned __int64)v9 >> 4;
      v9 += -16 * (v9 >> 4);
      do
      {
        v11 = *v5 + v6;
        v12 = v11 + v7;
        v13 = v5[1] + v11;
        v14 = v13 + v12;
        v15 = v5[2] + v13;
        v16 = v15 + v14;
        v17 = v5[3] + v15;
        v18 = v17 + v16;
        v19 = v5[4] + v17;
        v20 = v19 + v18;
        v21 = v5[5] + v19;
        v22 = v21 + v20;
        v23 = v5[6] + v21;
        v24 = v23 + v22;
        v25 = v5[7] + v23;
        v26 = v25 + v24;
        v27 = v5[8] + v25;
        v28 = v27 + v26;
        v29 = v5[9] + v27;
        v30 = v29 + v28;
        v31 = v5[10] + v29;
        v32 = v31 + v30;
        v33 = v5[11] + v31;
        v34 = v33 + v32;
        v35 = v5[12] + v33;
        v36 = v35 + v34;
        v37 = v5[13] + v35;
        v38 = v37 + v36;
        v39 = v5[14] + v37;
        v40 = v5[15];
        v41 = v39 + v38;
        v5 += 16;
        v6 = v40 + v39;
        v7 = v6 + v41;
        --v10;
      }
      while ( v10 );
LABEL_10:
      while ( v9 )
      {
        v42 = *v5++;
        v6 += v42;
        v7 += v6;
        --v9;
      }
      v43 = v6 + 983040;
      if ( v6 < 0xFFF10000 )
        v43 = v6;
      v44 = v43 - 2146992128;
      if ( v43 < 0x7FF88000 )
        v44 = v43;
      v45 = v44 - 1073496064;
      if ( v44 < 0x3FFC4000 )
        v45 = v44;
      v46 = v45 - 536748032;
      if ( v45 < 0x1FFE2000 )
        v46 = v45;
      v47 = v46 - 268374016;
      if ( v46 < 0xFFF1000 )
        v47 = v46;
      v48 = v47 - 134187008;
      if ( v47 < 0x7FF8800 )
        v48 = v47;
      v49 = v48 - 67093504;
      if ( v48 < 0x3FFC400 )
        v49 = v48;
      v50 = v49 - 33546752;
      if ( v49 < 0x1FFE200 )
        v50 = v49;
      v51 = v50 - 16773376;
      if ( v50 < 0xFFF100 )
        v51 = v50;
      v52 = v51 - 8386688;
      if ( v51 < 0x7FF880 )
        v52 = v51;
      v53 = v52 - 4193344;
      if ( v52 < 0x3FFC40 )
        v53 = v52;
      v54 = v53 - 2096672;
      if ( v53 < 0x1FFE20 )
        v54 = v53;
      v55 = v54 - 1048336;
      if ( v54 < 0xFFF10 )
        v55 = v54;
      v56 = v55 - 524168;
      if ( v55 < 0x7FF88 )
        v56 = v55;
      v57 = v56 - 262084;
      if ( v56 < 0x3FFC4 )
        v57 = v56;
      v58 = v57 - 131042;
      if ( v57 < 0x1FFE2 )
        v58 = v57;
      v59 = v7 + 983040;
      v6 = v58 - 65521;
      if ( v58 < 0xFFF1 )
        v6 = v58;
      if ( v7 < 0xFFF10000 )
        v59 = v7;
      v60 = v59 - 2146992128;
      if ( v59 < 0x7FF88000 )
        v60 = v59;
      v61 = v60 - 1073496064;
      if ( v60 < 0x3FFC4000 )
        v61 = v60;
      v62 = v61 - 536748032;
      if ( v61 < 0x1FFE2000 )
        v62 = v61;
      v63 = v62 - 268374016;
      if ( v62 < 0xFFF1000 )
        v63 = v62;
      v64 = v63 - 134187008;
      if ( v63 < 0x7FF8800 )
        v64 = v63;
      v65 = v64 - 67093504;
      if ( v64 < 0x3FFC400 )
        v65 = v64;
      v66 = v65 - 33546752;
      if ( v65 < 0x1FFE200 )
        v66 = v65;
      v67 = v66 - 16773376;
      if ( v66 < 0xFFF100 )
        v67 = v66;
      v68 = v67 - 8386688;
      if ( v67 < 0x7FF880 )
        v68 = v67;
      v69 = v68 - 4193344;
      if ( v68 < 0x3FFC40 )
        v69 = v68;
      v70 = v69 - 2096672;
      if ( v69 < 0x1FFE20 )
        v70 = v69;
      v71 = v70 - 1048336;
      if ( v70 < 0xFFF10 )
        v71 = v70;
      v72 = v71 - 524168;
      if ( v71 < 0x7FF88 )
        v72 = v71;
      v73 = v72 - 262084;
      if ( v72 < 0x3FFC4 )
        v73 = v72;
      v74 = v73 - 131042;
      if ( v73 < 0x1FFE2 )
        v74 = v73;
      v7 = v74 - 65521;
      if ( v74 < 0xFFF1 )
        v7 = v74;
    }
  }
  *(_DWORD *)a3 = 1;
  return 0LL;
}
