/*
 * XREFs of EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C024D648
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C024F640 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     EQoSAllocatePoolWithTagPriority @ 0x1C00C7FB4 (EQoSAllocatePoolWithTagPriority.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C01738E0 (EQoSCompareNetPolicyPriority.c)
 *     EQoSDeleteAppName @ 0x1C0174280 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C01743BC (EQoSGetAppName.c)
 *     EQoSNormalizeCharacteristics @ 0x1C01745E8 (EQoSNormalizeCharacteristics.c)
 *     EQoSCreateQoSProfile @ 0x1C017AC98 (EQoSCreateQoSProfile.c)
 *     EQoSDissociateQoSProfile @ 0x1C017AD54 (EQoSDissociateQoSProfile.c)
 *     McTemplateK0qz_EtwWriteTransfer @ 0x1C017B518 (McTemplateK0qz_EtwWriteTransfer.c)
 *     EQoSpCopyPolicyName @ 0x1C024D604 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddPacketPolicyToScratchTable(int a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  void *v4; // rdi
  char v7; // r12
  __int64 v8; // r14
  void *v9; // rcx
  __int64 v10; // rax
  int v11; // r15d
  unsigned int v12; // r14d
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  __int64 *v15; // r14
  __int64 v16; // rdx
  __int128 v17; // xmm0
  char v18; // al
  __int64 v19; // xmm1_8
  __m128i v20; // xmm0
  _QWORD *v21; // r12
  _QWORD *i; // r14
  __int64 v23; // r8
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  void *v29; // rcx
  __int128 v31[3]; // [rsp+30h] [rbp-30h] BYREF
  char v32; // [rsp+A0h] [rbp+40h] BYREF
  char v33; // [rsp+A8h] [rbp+48h]
  char v34; // [rsp+B0h] [rbp+50h]

  v3 = (_QWORD *)*a3;
  v4 = *(void **)(a2 + 176);
  v34 = 0;
  v7 = 0;
  memset(v31, 0, sizeof(v31));
  v8 = *(_QWORD *)((char *)&EQoSWellKnownPolicyOwners + (a1 != 1 ? 8 : 0));
  if ( v3 == a3 )
  {
LABEL_11:
    v10 = EQoSAllocatePoolWithTagPriority(256LL, 56LL, 1934643525LL);
    v3 = (_QWORD *)v10;
    if ( v10 )
    {
      *(_OWORD *)v10 = 0LL;
      v7 = 1;
      *(_OWORD *)(v10 + 16) = 0LL;
      v34 = 1;
      *(_OWORD *)(v10 + 32) = 0LL;
      *(_QWORD *)(v10 + 48) = 0LL;
      *(_QWORD *)(v10 + 48) = v10 + 40;
      *(_QWORD *)(v10 + 40) = v10 + 40;
      *(_QWORD *)(v10 + 24) = v8;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(a2 + 176);
      *(_QWORD *)(a2 + 176) = 0LL;
      goto LABEL_14;
    }
    return (unsigned int)-1073741801;
  }
  while ( 1 )
  {
    v9 = (void *)v3[2];
    if ( v9 )
    {
      if ( !v4 || !RtlEqualSid(v9, v4) )
        goto LABEL_8;
    }
    else if ( v4 )
    {
      goto LABEL_8;
    }
    if ( v3[3] == v8 )
      break;
LABEL_8:
    v3 = (_QWORD *)*v3;
    if ( v3 == a3 )
      goto LABEL_11;
  }
  if ( !v3 )
    goto LABEL_11;
LABEL_14:
  v12 = *(unsigned __int16 *)(a2 + 32) + 160;
  v13 = (_QWORD *)EQoSAllocatePoolWithTagPriority(256LL, v12, 1934643525LL);
  v14 = v13;
  if ( !v13 )
  {
    v11 = -1073741801;
    goto LABEL_44;
  }
  memset(v13, 0, v12);
  v14[3] = (char *)v14 + v12 - *(unsigned __int16 *)(a2 + 32);
  *((_WORD *)v14 + 8) = 0;
  *((_WORD *)v14 + 9) = *(_WORD *)(a2 + 32);
  EQoSpCopyPolicyName(*(WCHAR **)(a2 + 24), *(_WORD *)(a2 + 32), (_UNICODE_STRING *)v14 + 1);
  v15 = v14 + 18;
  v11 = EQoSGetAppName((unsigned __int16 *)(a2 + 104), v16, v14 + 18);
  if ( v11 < 0 )
    goto LABEL_38;
  *((_DWORD *)v14 + 9) = *(_DWORD *)(a2 + 188);
  *((_DWORD *)v14 + 10) = *(_DWORD *)(a2 + 184);
  *((_DWORD *)v14 + 11) = *(_DWORD *)(a2 + 192);
  *((_WORD *)v14 + 24) = __ROR2__(*(_WORD *)(a2 + 170), 8);
  *((_DWORD *)v14 + 17) = *(_DWORD *)(a2 + 128);
  *((_WORD *)v14 + 36) = __ROR2__(*(_WORD *)(a2 + 168), 8);
  *((_WORD *)v14 + 37) = __ROR2__(*(_WORD *)(a2 + 132), 8);
  *((_WORD *)v14 + 38) = __ROR2__(*(_WORD *)(a2 + 134), 8);
  *((_WORD *)v14 + 39) = __ROR2__(*(_WORD *)(a2 + 136), 8);
  *((_WORD *)v14 + 40) = __ROR2__(*(_WORD *)(a2 + 138), 8);
  *(_OWORD *)((char *)v14 + 84) = *(_OWORD *)(a2 + 140);
  *(_QWORD *)((char *)v14 + 100) = *(_QWORD *)(a2 + 156);
  *((_DWORD *)v14 + 27) = *(_DWORD *)(a2 + 164);
  *((_OWORD *)v14 + 7) = *(_OWORD *)(a2 + 64);
  v14[16] = *(_QWORD *)(a2 + 80);
  *((_DWORD *)v14 + 34) = *(_DWORD *)(a2 + 88);
  v17 = *(_OWORD *)(a2 + 40);
  BYTE2(v31[0]) = *(_BYTE *)(a2 + 196);
  v18 = *(_BYTE *)(a2 + 36);
  v19 = *(_QWORD *)(a2 + 56);
  *(__int128 *)((char *)&v31[1] + 8) = v17;
  BYTE1(v31[0]) = v18;
  v20 = *(__m128i *)(a2 + 200);
  *((_QWORD *)&v31[2] + 1) = v19;
  *(__m128i *)((char *)v31 + 8) = v20;
  if ( _mm_cvtsi128_si32(v20) != -1 || *(_QWORD *)&v31[1] != -1LL )
    LOBYTE(v31[0]) = 1;
  EQoSNormalizeCharacteristics((__int64)(v14 + 4), (__int64)v31);
  v11 = EQoSCreateQoSProfile(v31, v14 + 19);
  if ( v11 < 0 )
  {
LABEL_38:
    v27 = *v15;
    if ( *v15 && _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 16), 0xFFFFFFFF) == 1 )
      EQoSDeleteAppName((_QWORD *)v27);
    v28 = (_QWORD *)v14[19];
    if ( v28 )
      EQoSDissociateQoSProfile(v28);
    ExFreePoolWithTag(v14, 0x73505145u);
LABEL_44:
    if ( v7 )
    {
      v29 = (void *)v3[2];
      if ( v29 )
        ExFreePoolWithTag(v29, 0x78535145u);
      ExFreePoolWithTag(v3, 0x73505145u);
    }
  }
  else
  {
    v21 = v3 + 5;
    v33 = 0;
    for ( i = (_QWORD *)v3[5]; ; i = (_QWORD *)*i )
    {
      if ( i == v21 )
        goto LABEL_32;
      v32 = 0;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(0, (__int64)(v14 + 2), (__int64)(i + 2), &v32) )
        break;
      if ( v32 )
      {
        if ( !v33 )
        {
          v33 = 1;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz_EtwWriteTransfer(
              0LL,
              &PolicyConflictWarning,
              v23,
              *(_DWORD *)(a2 + 16),
              *(const wchar_t **)(a2 + 24));
        }
      }
    }
    v24 = (_QWORD *)i[1];
    if ( (_QWORD *)*v24 != i )
      goto LABEL_36;
    *v14 = i;
    v14[1] = v24;
    *v24 = v14;
    i[1] = v14;
    if ( i != v21 )
      goto LABEL_34;
LABEL_32:
    v25 = (_QWORD *)v3[6];
    if ( (_QWORD *)*v25 != v21 )
LABEL_36:
      __fastfail(3u);
    *v14 = v21;
    v14[1] = v25;
    *v25 = v14;
    v3[6] = v14;
LABEL_34:
    ++*((_DWORD *)v3 + 9);
    *((_DWORD *)v3 + 8) += *(unsigned __int16 *)(a2 + 32);
    if ( v34 )
    {
      v26 = (_QWORD *)a3[1];
      if ( (_QWORD *)*v26 != a3 )
        goto LABEL_36;
      *v3 = a3;
      v3[1] = v26;
      *v26 = v3;
      a3[1] = v3;
    }
  }
  return (unsigned int)v11;
}
