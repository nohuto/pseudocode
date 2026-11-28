/*
 * XREFs of ?SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18027F6B4
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18027E8F0 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::SubtractFilters(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  float v3; // xmm4_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm3_4
  float v7; // xmm5_4
  float v8; // xmm6_4
  float v9; // xmm8_4
  float v10; // xmm10_4
  float v11; // xmm12_4
  float v12; // xmm7_4
  float v13; // xmm14_4
  float v14; // xmm9_4
  float v15; // xmm11_4
  float v16; // xmm13_4
  float v17; // xmm15_4
  float v18; // [rsp+0h] [rbp-128h]
  float v19; // [rsp+4h] [rbp-124h]
  float v20; // [rsp+8h] [rbp-120h]
  float v21; // [rsp+Ch] [rbp-11Ch]
  float v22; // [rsp+10h] [rbp-118h]
  float v23; // [rsp+14h] [rbp-114h]
  float v24; // [rsp+18h] [rbp-110h]
  float v25; // [rsp+1Ch] [rbp-10Ch]
  float v26; // [rsp+20h] [rbp-108h]
  float v27; // [rsp+24h] [rbp-104h]
  float v28; // [rsp+28h] [rbp-100h]
  float v29; // [rsp+2Ch] [rbp-FCh]
  float v30; // [rsp+30h] [rbp-F8h]
  float v31; // [rsp+34h] [rbp-F4h]
  float v32; // [rsp+38h] [rbp-F0h]
  float v33; // [rsp+3Ch] [rbp-ECh]
  float v34; // [rsp+40h] [rbp-E8h]
  float v35; // [rsp+44h] [rbp-E4h]
  float v36; // [rsp+48h] [rbp-E0h]
  float v37; // [rsp+4Ch] [rbp-DCh]
  float v38; // [rsp+50h] [rbp-D8h]
  float v39; // [rsp+54h] [rbp-D4h]
  float v40; // [rsp+58h] [rbp-D0h]
  float v41; // [rsp+5Ch] [rbp-CCh]
  float v42; // [rsp+60h] [rbp-C8h]
  float v43; // [rsp+64h] [rbp-C4h]
  float v44; // [rsp+68h] [rbp-C0h]
  float v45; // [rsp+6Ch] [rbp-BCh]
  float v46; // [rsp+70h] [rbp-B8h]
  float v47; // [rsp+130h] [rbp+8h]
  float v48; // [rsp+138h] [rbp+10h]
  float v49; // [rsp+140h] [rbp+18h]
  float v50; // [rsp+148h] [rbp+20h]

  v3 = *((float *)a1 + 1);
  v4 = *((float *)a2 + 1);
  v5 = *((float *)a2 + 2);
  v6 = *((float *)a2 + 3);
  v7 = *((float *)a2 + 4);
  v47 = *((float *)a1 + 7);
  v48 = *((float *)a1 + 8);
  v49 = *((float *)a1 + 9);
  v50 = *((float *)a1 + 10);
  v8 = *((float *)a1 + 2);
  v9 = *((float *)a1 + 3);
  v10 = *((float *)a1 + 4);
  v11 = *((float *)a1 + 5);
  v12 = *((float *)a2 + 5);
  v13 = *((float *)a1 + 6);
  v14 = *((float *)a2 + 6);
  v15 = *((float *)a2 + 7);
  v16 = *((float *)a2 + 8);
  v17 = *((float *)a2 + 9);
  v18 = *((float *)a2 + 10);
  v19 = *((float *)a1 + 11);
  v20 = *((float *)a2 + 11);
  v21 = *((float *)a1 + 12);
  v22 = *((float *)a2 + 12);
  v23 = *((float *)a1 + 13);
  v24 = *((float *)a2 + 13);
  v25 = *((float *)a1 + 14);
  v26 = *((float *)a2 + 14);
  v27 = *((float *)a1 + 15);
  v28 = *((float *)a2 + 15);
  v29 = *((float *)a1 + 16);
  v30 = *((float *)a2 + 16);
  v31 = *((float *)a1 + 17);
  v32 = *((float *)a2 + 17);
  v33 = *((float *)a1 + 18);
  v34 = *((float *)a2 + 18);
  v35 = *((float *)a1 + 19);
  v36 = *((float *)a2 + 19);
  v37 = *((float *)a1 + 20);
  v38 = *((float *)a2 + 20);
  v39 = *((float *)a1 + 21);
  v40 = *((float *)a2 + 21);
  v41 = *((float *)a1 + 22);
  v42 = *((float *)a2 + 22);
  v43 = *((float *)a1 + 23);
  v44 = *((float *)a2 + 23);
  v45 = *((float *)a1 + 24);
  v46 = *((float *)a2 + 24);
  *(float *)a3 = *(float *)a1 - *(float *)a2;
  *((float *)a3 + 1) = v3 - v4;
  *((float *)a3 + 2) = v8 - v5;
  *((float *)a3 + 3) = v9 - v6;
  *((float *)a3 + 4) = v10 - v7;
  *((float *)a3 + 5) = v11 - v12;
  *((float *)a3 + 6) = v13 - v14;
  *((float *)a3 + 7) = v47 - v15;
  *((float *)a3 + 8) = v48 - v16;
  *((float *)a3 + 9) = v49 - v17;
  *((float *)a3 + 10) = v50 - v18;
  *((float *)a3 + 11) = v19 - v20;
  *((float *)a3 + 12) = v21 - v22;
  *((float *)a3 + 13) = v23 - v24;
  *((float *)a3 + 14) = v25 - v26;
  *((float *)a3 + 15) = v27 - v28;
  *((float *)a3 + 16) = v29 - v30;
  *((float *)a3 + 17) = v31 - v32;
  *((float *)a3 + 18) = v33 - v34;
  *((float *)a3 + 19) = v35 - v36;
  *((float *)a3 + 20) = v37 - v38;
  *((float *)a3 + 21) = v39 - v40;
  *((float *)a3 + 22) = v41 - v42;
  *((float *)a3 + 23) = v43 - v44;
  *((float *)a3 + 24) = v45 - v46;
}
