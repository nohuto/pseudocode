/*
 * XREFs of RootHub_ForceU0AndWait
 * Callers:
 *     RootHub_ForceU3
 *     RootHub_UcxEvtSetPortFeature
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_ForceU0AndWait(_QWORD *a1, int a2)
{
  __int64 v2; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edi
  __int64 v6; // rsi
  unsigned int *v7; // r13
  __int64 v8; // rax
  int Ulong; // eax
  int v10; // esi
  int v11; // esi
  USHORT v12; // r9
  int v13; // eax
  int v14; // ebx
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  __m128i *v19; // rcx
  int v20; // esi
  __int64 v21; // rbx
  int v22; // esi
  int i; // r13d
  unsigned int v24; // eax
  unsigned int v25; // ebx
  int v26; // edx
  __int64 v28; // [rsp+28h] [rbp-50h]
  __int64 v29; // [rsp+30h] [rbp-48h]
  unsigned int *v30; // [rsp+80h] [rbp+8h]
  unsigned int v31; // [rsp+88h] [rbp+10h]
  __int64 v32; // [rsp+90h] [rbp+18h]

  v2 = a1[1];
  v4 = a2 - 1;
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 88);
  v30 = (unsigned int *)(16LL * (unsigned int)(a2 - 1) + a1[5]);
  v32 = v6;
  v31 = a2 - 1;
  v7 = v30 + 1;
  v8 = a1[6] + 120LL * (unsigned int)(a2 - 1);
  if ( *(_BYTE *)(v8 + 13) == 2 )
  {
    if ( !*(_BYTE *)(v8 + 23) )
    {
      return v5;
    }
    RootHub_AcquireReadModifyWriteLock((__int64)a1, v4);
    Ulong = XilRegister_ReadUlong(v6, v7);
    v10 = Ulong;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xF8u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        Ulong);
    }
    v11 = v10 & 0xFFFEFFFF;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 249;
LABEL_24:
      LODWORD(v28) = v11;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        v12,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v28);
    }
  }
  else
  {
    RootHub_AcquireReadModifyWriteLock((__int64)a1, v4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFAu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    v13 = XilRegister_ReadUlong(v6, v7);
    v14 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFBu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v13);
    }
    v15 = v14 & 0xFFFF0000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v28) = v15;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFCu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v28);
    }
    XilRegister_WriteUlong(v6, v7, v15);
    v16 = XilRegister_ReadUlong(v6, v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v28) = v16;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFDu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v28);
    }
    v7 = v30;
    v17 = XilRegister_ReadUlong(v6, v30);
    v18 = v17;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v28) = v17;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xFEu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v28);
    }
    v19 = (__m128i *)a1[1];
    if ( (_mm_srli_si128(v19[21], 8).m128i_u8[0] & 0x40) != 0 )
    {
      if ( (v18 & 0x400000) != 0 )
      {
        ++v19[31].m128i_i32[1];
        ++v19[34].m128i_i32[0];
        v19[29].m128i_i8[8] = 1;
      }
      v20 = 239124992;
    }
    else
    {
      v20 = 234930688;
    }
    v11 = v18 & v20 | 0x10000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 255;
      goto LABEL_24;
    }
  }
  v21 = v32;
  XilRegister_WriteUlong(v32, v7, v11);
  RootHub_ReleaseReadModifyWriteLock((__int64)a1, v31);
  v22 = 6400;
  for ( i = 0; ; i += 10 )
  {
    v24 = XilRegister_ReadUlong(v21, v30);
    v25 = v24;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v29) = v24;
      LODWORD(v28) = i;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0x100u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v28,
        v29);
    }
    if ( v25 == -1 )
    {
      return (unsigned int)-1073741823;
    }
    v26 = (v25 >> 5) & 0xF;
    if ( !v26 )
    {
      return v5;
    }
    if ( ((v26 - 5) & 0xFFFFFFFA) == 0 && v26 != 9 || (v25 & 0x20203) != 0x203 || v26 == 4 )
    {
      return (unsigned int)-1073741823;
    }
    if ( ((v26 - 9) & 0xFFFFFFFD) == 0 )
    {
      break;
    }
    if ( (v25 & 0x10) != 0 || !v22 )
    {
      return (unsigned int)-1073741823;
    }
    --v22;
    KeStallExecutionProcessor(0xAu);
    v21 = v32;
  }
  v5 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = (v25 >> 5) & 0xF;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1[1] + 72LL),
      2u,
      0xBu,
      0x101u,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      v28);
  }
  return v5;
}
