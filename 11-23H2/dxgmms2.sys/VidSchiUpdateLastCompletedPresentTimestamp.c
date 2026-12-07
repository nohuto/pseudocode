/*
 * XREFs of VidSchiUpdateLastCompletedPresentTimestamp
 * Callers:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiIsHardwareCompletedDependingCommandForFlip
 *     VidSchiNeedToForcePreemptNode
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     McTemplateK0pqx_EtwWriteTransfer
 *     McTemplateK0pqxxxx_EtwWriteTransfer
 *     VidSchiMonitorRefreshPeriodFromNode
 *     VidSchiStartNodeYield
 */

int __fastcall VidSchiUpdateLastCompletedPresentTimestamp(__int64 a1, __int64 a2, char a3)
{
  unsigned __int128 v3; // rax
  __int64 v4; // rsi
  char v6; // r12
  char v7; // bl
  __int64 v8; // rdi
  __int64 v9; // rbp
  unsigned __int128 v10; // rax
  LARGE_INTEGER v11; // rcx
  LARGE_INTEGER v12; // r8
  __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // r15
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rax
  char v23; // bp
  int v24; // esi
  __int64 v25; // rbx
  unsigned __int64 v26; // r15
  __int64 *v27; // rcx
  __int64 v28; // r9
  unsigned __int64 v29; // rdx
  unsigned int i; // esi
  __int64 *v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rcx
  int refreshed; // eax
  __int64 v35; // r11
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned __int64 v39; // r11
  __int64 v40; // r12
  __int64 v41; // rdx
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  __int64 QuadPart; // rcx
  __int64 v45; // r8
  unsigned __int64 v46; // r10
  unsigned __int64 v47; // r11
  __int64 v49; // [rsp+20h] [rbp-A8h]
  __int64 v50; // [rsp+38h] [rbp-90h]
  LARGE_INTEGER v51; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v52; // [rsp+58h] [rbp-70h]
  __int64 v53; // [rsp+60h] [rbp-68h]
  unsigned __int64 v54; // [rsp+68h] [rbp-60h]
  __int64 v55; // [rsp+70h] [rbp-58h]
  __int64 v56; // [rsp+78h] [rbp-50h]
  __int64 v57; // [rsp+80h] [rbp-48h]
  unsigned int v58; // [rsp+D0h] [rbp+8h]
  int v60; // [rsp+E8h] [rbp+20h]

  *((_QWORD *)&v3 + 1) = a2;
  v4 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)&v3 = *(unsigned int *)(a1 + 404);
  v6 = a3;
  v56 = v4;
  v7 = BYTE8(v3);
  v8 = *(_QWORD *)(v4 + 32);
  v9 = gulPriorityToYieldPriorityBand[(_QWORD)v3];
  v60 = v9;
  if ( !(_DWORD)v9 || (_DWORD)v9 == 3 )
  {
    return v3;
  }
  v51.QuadPart = 0LL;
  *(LARGE_INTEGER *)&v10 = KeQueryPerformanceCounter(&v51);
  v13 = *(_QWORD *)(v4 + 184);
  v14 = v9;
  v55 = v10;
  v15 = v10;
  v53 = v9;
  if ( !v13 && !v6 )
  {
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      v50 = 0LL;
LABEL_60:
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v11.QuadPart,
        *((__int64 *)&v10 + 1),
        v12.QuadPart,
        *(_QWORD *)(v8 + 16),
        1,
        *(unsigned int *)(a1 + 404),
        v15,
        v50,
        0LL);
      v23 = v58;
      goto LABEL_26;
    }
    goto LABEL_41;
  }
  v16 = v10 - v13;
  v54 = v10 - v13;
  if ( v7 || v6 )
  {
    v12 = v51;
  }
  else
  {
    v12 = v51;
    if ( is_mul_ok(v16, 0x989680uLL) )
    {
      if ( v51.QuadPart == 10000000 )
      {
        LODWORD(v3) = 7609472 * v16;
        v17 = 10000000 * v16 / 0x989680;
      }
      else
      {
        *(_QWORD *)&v3 = 10000000 * v16 / v51.QuadPart;
        v17 = v3;
      }
    }
    else
    {
      *(_QWORD *)&v3 = v16 / v51.QuadPart;
      v17 = 10000000 * (v16 / v51.QuadPart) + 10000000 * (v16 % v51.QuadPart) / v51.QuadPart;
    }
    if ( v17 < *(_QWORD *)(v8 + 2872) )
    {
      return v3;
    }
    v14 = v9;
  }
  v58 = *(_DWORD *)(v8 + 4 * v14 + 204);
  v18 = v16 * v58;
  v3 = v18 * (unsigned __int128)0x47AE147AE147AE15uLL;
  v19 = v18 / 0x64;
  if ( !v19 && !v6 )
  {
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      LODWORD(v3) = McTemplateK0pqxxxx_EtwWriteTransfer(
                      0LL,
                      *((__int64 *)&v3 + 1),
                      v12.QuadPart,
                      *(_QWORD *)(v8 + 16),
                      2,
                      *(unsigned int *)(a1 + 404),
                      v15 - v13,
                      0LL,
                      0LL);
    }
    return v3;
  }
  v20 = 10000000 * v19;
  v52 = 0LL;
  v11.QuadPart = 10000000 * v19;
  if ( is_mul_ok(v19, 0x989680uLL) )
  {
    if ( v12.QuadPart == 10000000 )
    {
      v10 = (unsigned __int64)v11.QuadPart * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
      v21 = v11.QuadPart / 0x989680uLL;
    }
    else
    {
      *((_QWORD *)&v10 + 1) = v20 % v12.QuadPart;
      v21 = v20 / v12.QuadPart;
    }
  }
  else
  {
    *((_QWORD *)&v10 + 1) = v19 % v12.QuadPart;
    v11.QuadPart = 10000000 * (v19 / v12.QuadPart);
    v21 = v11.QuadPart + 10000000 * (v19 % v12.QuadPart) / v12.QuadPart;
  }
  v22 = *(_QWORD *)(v8 + 2864);
  v52 = v21;
  if ( v21 > v22 )
  {
    if ( !v6 )
    {
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        v50 = v13;
        goto LABEL_60;
      }
LABEL_41:
      v23 = v58;
      goto LABEL_27;
    }
    v52 = v22;
    if ( is_mul_ok(v22, v12.QuadPart) )
    {
      v19 = v22 * v12.QuadPart / 0x989680;
    }
    else
    {
      v19 = v12.QuadPart * (v22 / 0x989680) + v12.QuadPart * (v22 % 0x989680) / 0x989680;
      v14 = v9;
    }
  }
  v23 = 0;
  v24 = (1 << *(_DWORD *)(a1 + 404)) - 1;
  v25 = 0LL;
  if ( !*(_DWORD *)(v8 + 80) )
  {
    goto LABEL_27;
  }
  v26 = v54;
  do
  {
    v27 = *(__int64 **)(v8 + 632);
    if ( (unsigned int)v25 < *(_DWORD *)(v8 + 704) )
    {
      v27 += v25;
    }
    v28 = *v27;
    if ( (v24 & *(_DWORD *)(*v27 + 1768)) == 0 && (v24 & *(_DWORD *)(v28 + 1772)) == 0 )
    {
      goto LABEL_23;
    }
    v35 = v53;
    v36 = *(_QWORD *)(v28 + 8 * v53 + 1968);
    v37 = v26 * (100 - v58) / 0x64;
    if ( v36 <= v37 && !v6 )
    {
      if ( (byte_1C0076A41 & 1) == 0 )
      {
LABEL_23:
        v29 = v52;
        goto LABEL_24;
      }
      v57 = 0LL;
      if ( is_mul_ok(v26, 0x989680uLL) )
      {
        v39 = v26 * (unsigned __int128)0x989680uLL / (unsigned __int64)v12.QuadPart;
      }
      else
      {
        v37 = 10000000 * (v26 / v12.QuadPart);
        v39 = v37 + 10000000 * (v26 % v12.QuadPart) / v12.QuadPart;
      }
      v40 = *(unsigned __int16 *)(v28 + 4);
      v57 = 0LL;
      if ( is_mul_ok(v36, 0x989680uLL) )
      {
        v41 = v36 * (unsigned __int128)0x989680uLL % (unsigned __int64)v12.QuadPart;
        v42 = v36 * (unsigned __int128)0x989680uLL / (unsigned __int64)v12.QuadPart;
      }
      else
      {
        v41 = v36 % v12.QuadPart;
        v37 = 10000000 * (v36 / v12.QuadPart);
        v42 = v37 + 10000000 * (v36 % v12.QuadPart) / v12.QuadPart;
      }
      LODWORD(v49) = 5;
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v37,
        v41,
        v12.QuadPart,
        *(_QWORD *)(v8 + 16),
        v49,
        *(unsigned int *)(a1 + 404),
        v42,
        v40,
        v39);
LABEL_78:
      v12 = v51;
      v6 = a3;
      goto LABEL_23;
    }
    v29 = v52;
    v23 = 1;
    *(_BYTE *)(v28 + 2024) = 1;
    *(_QWORD *)(v28 + 2000) = 0LL;
    *(_QWORD *)(v28 + 2016) = v29;
    *(_QWORD *)(v28 + 2008) = v19;
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      QuadPart = v51.QuadPart;
      if ( is_mul_ok(v26, 0x989680uLL) )
      {
        v46 = v26 * (unsigned __int128)0x989680uLL / (unsigned __int64)v51.QuadPart;
      }
      else
      {
        v46 = 10000000 * (v26 / v51.QuadPart) + 10000000 * (v26 % v51.QuadPart) / v51.QuadPart;
      }
      v47 = *(_QWORD *)(v28 + 8 * v35 + 1968);
      if ( is_mul_ok(v47, 0x989680uLL) )
      {
        v43 = v47 * (unsigned __int128)0x989680uLL % (unsigned __int64)v51.QuadPart;
        v45 = v47 * (unsigned __int128)0x989680uLL / (unsigned __int64)v51.QuadPart;
      }
      else
      {
        v43 = v47 % v51.QuadPart;
        QuadPart = 10000000 * (v47 / v51.QuadPart);
        v45 = QuadPart + 10000000 * (v47 % v51.QuadPart) / v51.QuadPart;
      }
      LODWORD(v49) = 0;
      McTemplateK0pqxxxx_EtwWriteTransfer(
        QuadPart,
        v43,
        v45,
        *(_QWORD *)(v8 + 16),
        v49,
        *(unsigned int *)(a1 + 404),
        v45,
        *(unsigned __int16 *)(v28 + 4),
        v46);
      goto LABEL_78;
    }
    v12 = v51;
LABEL_24:
    v25 = (unsigned int)(v25 + 1);
  }
  while ( (unsigned int)v25 < *(_DWORD *)(v8 + 80) );
  v15 = v55;
  if ( v23 )
  {
    v38 = (unsigned int)(*(_DWORD *)(a1 + 404) - 1);
    *(_DWORD *)(v8 + 200) = v38;
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      LODWORD(v49) = v38;
      McTemplateK0pqx_EtwWriteTransfer(v38, &EventYieldStartAdapter, v12.QuadPart, *(_QWORD *)(v8 + 16), v49, v29);
    }
  }
LABEL_26:
  v14 = v53;
LABEL_27:
  for ( i = 0; i < *(_DWORD *)(v8 + 80); ++i )
  {
    v31 = *(__int64 **)(v8 + 632);
    if ( i < *(_DWORD *)(v8 + 704) )
    {
      v31 += i;
    }
    v32 = *v31;
    *(_QWORD *)(v32 + 8 * v14 + 1936) = 0LL;
    *(_QWORD *)(v32 + 8 * v14 + 1968) = 0LL;
    *(_QWORD *)(v32 + 8 * v14 + 1904) = v15;
    v33 = *(_QWORD *)(v32 + 8LL * *(unsigned int *)(v32 + 1560) + 1568);
    if ( v33 && gulPriorityToYieldPriorityBand[*(unsigned int *)(v33 + 404)] >= v60 && v15 )
    {
      *(_QWORD *)(v32 + 8 * v14 + 1936) = v15;
    }
    if ( v23
      && *(_BYTE *)(v32 + 2024)
      && !*(_QWORD *)(v32 + 2000)
      && v33
      && *(_DWORD *)(v33 + 404) <= *(_DWORD *)(v8 + 200) )
    {
      refreshed = VidSchiMonitorRefreshPeriodFromNode(v32);
      VidSchiStartNodeYield(v32, v15, v51.QuadPart, refreshed);
      v14 = v60;
    }
  }
  LODWORD(v3) = v56;
  *(_QWORD *)(v56 + 184) = v15;
  return v3;
}
