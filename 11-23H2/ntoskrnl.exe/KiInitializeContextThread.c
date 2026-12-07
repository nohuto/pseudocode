/*
 * XREFs of KiInitializeContextThread
 * Callers:
 *     KeInitThread
 *     KiStartIdleThread
 * Callees:
 *     __security_check_cookie
 *     KiSetSwitchingNpxState
 *     KxContextToKframes
 *     memset
 *     RtlLocateExtendedFeature2
 *     RtlLocateSupervisorFeature
 */

unsigned __int64 __fastcall KiInitializeContextThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _OWORD *ExtendedFeature2; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int64 v7; // r14
  unsigned int v8; // r15d
  _QWORD *v9; // r14
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  _QWORD *v14; // rbx
  _QWORD *v15; // r13
  __int64 v16; // r11
  unsigned __int64 result; // rax
  _QWORD *v18; // [rsp+30h] [rbp-528h]
  __int64 v19; // [rsp+38h] [rbp-520h]
  _BYTE v20[48]; // [rsp+40h] [rbp-518h] BYREF
  int v21; // [rsp+70h] [rbp-4E8h]
  __int16 v22; // [rsp+78h] [rbp-4E0h]
  __int16 v23; // [rsp+82h] [rbp-4D6h]

  v2 = *(_QWORD *)(a1 + 40);
  ExtendedFeature2 = 0LL;
  v5 = (v2 - (unsigned int)KiXSaveAreaLength) & 0xFFFFFFFFFFFFFFC0uLL;
  v7 = v5;
  if ( (_DWORD)KiIptSaveAreaLength )
  {
    *(_QWORD *)(a1 + 1112) = v5 + SharedUserData.XState.AllNonLargeFeatureSize;
  }
  v8 = SharedUserData.XState.EnabledFeatures & ~(unsigned int)*(_QWORD *)(a1 + 1064) & 0x40000;
  if ( v8 )
  {
    v5 = *(_QWORD *)(a1 + 96);
  }
  v9 = (_QWORD *)(v7 - 80);
  memset(v9, 0, v2 - (_QWORD)v9);
  *v9 = v2;
  v9[1] = v2 - (unsigned int)KeKernelStackSize;
  *(_DWORD *)(v5 + 24) = 8064;
  v19 = *(_QWORD *)(a2 + 32);
  if ( v19 )
  {
    v10 = 9LL;
    v11 = v20;
    v12 = *(_OWORD **)(a2 + 32);
    do
    {
      *v11 = *v12;
      v11[1] = v12[1];
      v11[2] = v12[2];
      v11[3] = v12[3];
      v11[4] = v12[4];
      v11[5] = v12[5];
      v11[6] = v12[6];
      v11 += 8;
      v13 = v12[7];
      v12 += 8;
      *(v11 - 1) = v13;
      --v10;
    }
    while ( v10 );
    *v11 = *v12;
    v11[1] = v12[1];
    v11[2] = v12[2];
    v11[3] = v12[3];
    v11[4] = v12[4];
    v21 = v21 & 6 | 0x100001;
    v14 = v9 - 90;
    v18 = v9 - 50;
    v22 = 51;
    v15 = v9 - 98;
    v23 = 43;
    memset(v9 - 90, 0, 0x140uLL);
    memset(v9 - 50, 0, 0x190uLL);
    *((_BYTE *)v9 - 357) = 1;
    KxContextToKframes((__int64)(v9 - 50), (__int64)(v9 - 90), (__int64)v20, v21, 1);
    *v14 = *(_QWORD *)(a2 + 24);
    v14[1] = *(_QWORD *)(a2 + 16);
    v14[2] = *(_QWORD *)(a2 + 8);
    v14[39] = &KiStartUserThreadReturn;
    *(v9 - 91) = &KiStartUserThread;
    *(_WORD *)v5 = 639;
    *((_DWORD *)v9 - 89) = 8064;
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      *(_QWORD *)(v5 + 512) = 1LL;
    }
    KiSetSwitchingNpxState(a1, 0, v8);
    v16 = v19;
    *(_BYTE *)(a1 + 562) = 1;
  }
  else
  {
    v15 = v9 - 14;
    *(v9 - 6) = *(_QWORD *)(a2 + 24);
    *(v9 - 5) = *(_QWORD *)(a2 + 16);
    *(v9 - 4) = *(_QWORD *)(a2 + 8);
    *(v9 - 7) = KxStartSystemThread;
    v18 = 0LL;
    *(v9 - 1) = 0LL;
    KiSetSwitchingNpxState(a1, 1, v8);
    *(_BYTE *)(a1 + 562) = (*(_BYTE *)(a2 + 60) & 0x10) != 0;
  }
  result = (unsigned __int64)(v18 + 16);
  *((_BYTE *)v15 + 40) = 1;
  v15[6] = v18 + 16;
  if ( SharedUserData.XState.EnabledFeatures )
  {
    result = SharedUserData.XState.ControlFlags;
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      result = 0x8000000000000003uLL;
      *(_QWORD *)(v5 + 520) = 0x8000000000000003uLL;
      if ( (*(_DWORD *)(a1 + 116) & 0x100000) != 0 )
      {
        if ( (*(_DWORD *)(v16 + 48) & 0x100040) == 0x100040 )
        {
          ExtendedFeature2 = RtlLocateExtendedFeature2((PCONTEXT_EX)(v16 + 1232), 0xBu, &SharedUserData.XState, 0LL);
        }
        *(_QWORD *)(v5 + 512) |= 0x800uLL;
        *(_QWORD *)(v5 + 520) |= 0x800uLL;
        result = (unsigned __int64)RtlLocateSupervisorFeature((PXSAVE_AREA_HEADER)(v5 + 512), 0xBu, 0LL);
        *(_OWORD *)result = *ExtendedFeature2;
      }
    }
  }
  *(_QWORD *)(a1 + 40) = v9;
  *(_QWORD *)(a1 + 88) = v15;
  *(_QWORD *)(a1 + 96) = v5;
  return result;
}
