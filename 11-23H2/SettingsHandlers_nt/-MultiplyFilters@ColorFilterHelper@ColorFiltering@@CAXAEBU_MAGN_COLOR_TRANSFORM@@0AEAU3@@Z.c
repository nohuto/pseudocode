/*
 * XREFs of ?MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18022C334
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18022C1BC (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::MultiplyFilters(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  float v3; // xmm3_4
  float v4; // xmm4_4
  float v5; // xmm5_4
  float v6; // xmm6_4
  float v7; // xmm13_4
  float v8; // xmm15_4
  float v9; // xmm10_4
  float v10; // xmm12_4
  float v11; // xmm14_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  float v14; // xmm11_4
  float v15; // xmm7_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm4_4
  float v20; // xmm2_4
  float v21; // xmm0_4
  float v22; // xmm5_4
  float v23; // xmm2_4
  float v24; // xmm6_4
  float v25; // xmm15_4
  float v26; // xmm2_4
  float v27; // xmm15_4
  float v28; // xmm3_4
  float v29; // xmm15_4
  float v30; // xmm4_4
  float v31; // xmm15_4
  float v32; // xmm5_4
  float v33; // xmm15_4
  float v34; // xmm14_4
  float v35; // xmm13_4
  float v36; // xmm3_4
  float v37; // xmm13_4
  float v38; // xmm2_4
  float v39; // xmm4_4
  float v40; // xmm5_4
  float v41; // xmm1_4
  float v42; // xmm6_4
  float v43; // xmm13_4
  float v44; // xmm12_4
  float v45; // xmm11_4
  float v46; // xmm10_4
  float v47; // xmm9_4
  float v48; // xmm0_4
  float v49; // xmm3_4
  float v50; // xmm9_4
  float v51; // xmm8_4
  float v52; // xmm2_4
  float v53; // xmm4_4
  float v54; // xmm5_4
  float v55; // xmm6_4
  float v56; // xmm7_4
  float v57; // xmm1_4
  float v58; // [rsp+0h] [rbp-D8h]
  float v59; // [rsp+0h] [rbp-D8h]
  float v60; // [rsp+4h] [rbp-D4h]
  float v61; // [rsp+8h] [rbp-D0h]
  float v62; // [rsp+Ch] [rbp-CCh]
  float v63; // [rsp+10h] [rbp-C8h]
  float v64; // [rsp+14h] [rbp-C4h]
  float v65; // [rsp+18h] [rbp-C0h]
  float v66; // [rsp+1Ch] [rbp-BCh]
  float v67; // [rsp+20h] [rbp-B8h]
  float v68; // [rsp+24h] [rbp-B4h]
  float v69; // [rsp+28h] [rbp-B0h]
  float v70; // [rsp+2Ch] [rbp-ACh]
  float v71; // [rsp+E0h] [rbp+8h]
  float v72; // [rsp+E0h] [rbp+8h]
  float v73; // [rsp+E8h] [rbp+10h]
  float v74; // [rsp+E8h] [rbp+10h]
  float v75; // [rsp+F0h] [rbp+18h]
  float v76; // [rsp+F0h] [rbp+18h]

  v3 = *((float *)a1 + 1);
  v4 = *((float *)a1 + 2);
  v5 = *((float *)a1 + 3);
  v71 = *((float *)a2 + 1);
  v6 = *((float *)a1 + 4);
  v7 = *((float *)a2 + 7);
  v8 = *((float *)a2 + 12);
  v9 = *((float *)a2 + 8);
  v10 = *((float *)a2 + 13);
  v11 = *((float *)a2 + 18);
  v12 = *((float *)a2 + 9);
  v13 = *((float *)a2 + 14);
  v14 = *((float *)a2 + 19);
  v15 = *((float *)a2 + 24);
  v73 = *((float *)a2 + 2);
  v61 = (float)((float)((float)((float)(v71 * *(float *)a1) + (float)(*((float *)a2 + 6) * v3))
                      + (float)(*((float *)a2 + 11) * v4))
              + (float)(*((float *)a2 + 16) * v5))
      + (float)(*((float *)a2 + 21) * v6);
  v75 = *((float *)a2 + 3);
  v62 = (float)((float)((float)((float)(v73 * *(float *)a1) + (float)(v7 * v3)) + (float)(v8 * v4))
              + (float)(*((float *)a2 + 17) * v5))
      + (float)(*((float *)a2 + 22) * v6);
  v60 = *((float *)a2 + 4);
  v63 = (float)((float)((float)((float)(v75 * *(float *)a1) + (float)(v9 * v3)) + (float)(v10 * v4)) + (float)(v11 * v5))
      + (float)(*((float *)a2 + 23) * v6);
  v16 = v12 * v3;
  v17 = *((float *)a1 + 7);
  v18 = v13 * v4;
  v19 = *((float *)a1 + 8);
  v20 = (float)(v60 * *(float *)a1) + v16;
  v21 = v14 * v5;
  v22 = *((float *)a1 + 9);
  v58 = *((float *)a1 + 5);
  v64 = (float)((float)(v20 + v18) + v21) + (float)(v15 * v6);
  v23 = *((float *)a1 + 6);
  v65 = (float)((float)((float)((float)(v58 * *(float *)a2) + (float)(v23 * *((float *)a2 + 5)))
                      + (float)(v17 * *((float *)a2 + 10)))
              + (float)(v19 * *((float *)a2 + 15)))
      + (float)(v22 * *((float *)a2 + 20));
  v66 = (float)((float)((float)((float)(v58 * v71) + (float)(v23 * *((float *)a2 + 6)))
                      + (float)(v17 * *((float *)a2 + 11)))
              + (float)(v19 * *((float *)a2 + 16)))
      + (float)(v22 * *((float *)a2 + 21));
  v67 = (float)((float)((float)((float)(v58 * v73) + (float)(v23 * v7)) + (float)(v17 * v8))
              + (float)(v19 * *((float *)a2 + 17)))
      + (float)(v22 * *((float *)a2 + 22));
  v68 = (float)((float)((float)((float)(v58 * v75) + (float)(v23 * v9)) + (float)(v17 * v10)) + (float)(v19 * v11))
      + (float)(v22 * *((float *)a2 + 23));
  v24 = *((float *)a1 + 14);
  v25 = (float)(v58 * v60) + (float)(v23 * v12);
  v26 = *((float *)a1 + 10);
  v27 = v25 + (float)(v17 * v13);
  v28 = *((float *)a1 + 11);
  v29 = v27 + (float)(v19 * v14);
  v30 = *((float *)a1 + 12);
  v31 = v29 + (float)(v22 * v15);
  v32 = *((float *)a1 + 13);
  v59 = v31;
  v69 = (float)((float)((float)((float)(*(float *)a2 * v26) + (float)(*((float *)a2 + 5) * v28))
                      + (float)(*((float *)a2 + 10) * v30))
              + (float)(*((float *)a2 + 15) * v32))
      + (float)(*((float *)a2 + 20) * v24);
  v70 = (float)((float)((float)((float)(v71 * v26) + (float)(*((float *)a2 + 6) * v28))
                      + (float)(*((float *)a2 + 11) * v30))
              + (float)(*((float *)a2 + 16) * v32))
      + (float)(*((float *)a2 + 21) * v24);
  v33 = (float)((float)((float)((float)(v73 * v26) + (float)(v7 * v28)) + (float)(*((float *)a2 + 12) * v30))
              + (float)(*((float *)a2 + 17) * v32))
      + (float)(*((float *)a2 + 22) * v24);
  v34 = (float)((float)((float)((float)(v75 * v26) + (float)(v9 * v28)) + (float)(v10 * v30)) + (float)(v11 * v32))
      + (float)(*((float *)a2 + 23) * v24);
  v35 = (float)((float)(v60 * v26) + (float)(v12 * v28)) + (float)(v13 * v30);
  v36 = *((float *)a1 + 16);
  v37 = v35 + (float)(v14 * v32);
  v38 = *((float *)a1 + 15);
  v39 = *((float *)a1 + 17);
  v40 = *((float *)a1 + 18);
  v41 = v15 * v24;
  v42 = *((float *)a1 + 19);
  v43 = v37 + v41;
  v44 = (float)((float)((float)((float)(*(float *)a2 * v38) + (float)(*((float *)a2 + 5) * v36))
                      + (float)(*((float *)a2 + 10) * v39))
              + (float)(*((float *)a2 + 15) * v40))
      + (float)(*((float *)a2 + 20) * v42);
  v45 = (float)((float)((float)((float)(v71 * v38) + (float)(*((float *)a2 + 6) * v36))
                      + (float)(*((float *)a2 + 11) * v39))
              + (float)(*((float *)a2 + 16) * v40))
      + (float)(*((float *)a2 + 21) * v42);
  v46 = (float)((float)((float)((float)(*((float *)a2 + 7) * v36) + (float)(v73 * v38))
                      + (float)(*((float *)a2 + 12) * v39))
              + (float)(*((float *)a2 + 17) * v40))
      + (float)(*((float *)a2 + 22) * v42);
  v47 = (float)((float)((float)(v75 * v38) + (float)(*((float *)a2 + 8) * v36)) + (float)(*((float *)a2 + 13) * v39))
      + (float)(*((float *)a2 + 18) * v40);
  v48 = v12 * v36;
  v49 = *((float *)a1 + 21);
  v50 = v47 + (float)(*((float *)a2 + 23) * v42);
  v51 = (float)((float)((float)((float)(v60 * v38) + v48) + (float)(*((float *)a2 + 14) * v39))
              + (float)(*((float *)a2 + 19) * v40))
      + (float)(v15 * v42);
  v52 = *((float *)a1 + 20);
  v53 = *((float *)a1 + 22);
  v54 = *((float *)a1 + 23);
  v55 = *((float *)a1 + 24);
  v56 = (float)((float)((float)((float)(*(float *)a2 * v52) + (float)(*((float *)a2 + 5) * v49))
                      + (float)(*((float *)a2 + 10) * v53))
              + (float)(*((float *)a2 + 15) * v54))
      + (float)(*((float *)a2 + 20) * v55);
  v72 = (float)((float)((float)((float)(v71 * v52) + (float)(*((float *)a2 + 6) * v49))
                      + (float)(*((float *)a2 + 11) * v53))
              + (float)(*((float *)a2 + 16) * v54))
      + (float)(*((float *)a2 + 21) * v55);
  v74 = (float)((float)((float)((float)(v73 * v52) + (float)(*((float *)a2 + 7) * v49))
                      + (float)(*((float *)a2 + 12) * v53))
              + (float)(*((float *)a2 + 17) * v54))
      + (float)(*((float *)a2 + 22) * v55);
  v76 = (float)((float)((float)((float)(v75 * v52) + (float)(*((float *)a2 + 8) * v49))
                      + (float)(*((float *)a2 + 13) * v53))
              + (float)(*((float *)a2 + 18) * v54))
      + (float)(*((float *)a2 + 23) * v55);
  v57 = (float)((float)((float)((float)(v60 * v52) + (float)(*((float *)a2 + 9) * v49))
                      + (float)(*((float *)a2 + 14) * v53))
              + (float)(*((float *)a2 + 19) * v54))
      + (float)(*((float *)a2 + 24) * v55);
  *(float *)a3 = (float)((float)((float)((float)(*(float *)a2 * *(float *)a1)
                                       + (float)(*((float *)a2 + 5) * *((float *)a1 + 1)))
                               + (float)(*((float *)a1 + 2) * *((float *)a2 + 10)))
                       + (float)(*((float *)a1 + 3) * *((float *)a2 + 15)))
               + (float)(*((float *)a1 + 4) * *((float *)a2 + 20));
  *((float *)a3 + 1) = v61;
  *((float *)a3 + 2) = v62;
  *((float *)a3 + 3) = v63;
  *((float *)a3 + 4) = v64;
  *((float *)a3 + 5) = v65;
  *((float *)a3 + 6) = v66;
  *((float *)a3 + 7) = v67;
  *((float *)a3 + 8) = v68;
  *((float *)a3 + 9) = v59;
  *((float *)a3 + 10) = v69;
  *((float *)a3 + 11) = v70;
  *((float *)a3 + 12) = v33;
  *((float *)a3 + 13) = v34;
  *((float *)a3 + 14) = v43;
  *((float *)a3 + 15) = v44;
  *((float *)a3 + 16) = v45;
  *((float *)a3 + 17) = v46;
  *((float *)a3 + 18) = v50;
  *((float *)a3 + 19) = v51;
  *((float *)a3 + 20) = v56;
  *((float *)a3 + 21) = v72;
  *((float *)a3 + 22) = v74;
  *((float *)a3 + 23) = v76;
  *((float *)a3 + 24) = v57;
}
