/*
 * XREFs of ?AdjustSnapUIArrangementStartRect@CTopLevelWindow3D@@QEAA?AUMilPointAndSizeF@@AEBU2@@Z
 * Callers:
 *     ?AdjustSnapUIArrangementStartRect@?$produce@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITopLevelWindow3DWrapper@345@@impl@winrt@@UEAAHURect@Foundation@Windows@3@PEAU4563@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI@@@details@wil@@QEAA_NXZ
 *     ?GetSnapThumbnailLocation@CTopLevelWindow3D@@QEAA?AUtagRECT@@XZ
 *     _o_roundf_0
 */

__int64 __fastcall CTopLevelWindow3D::AdjustSnapUIArrangementStartRect(__int64 a1, __int64 a2, __int128 *a3, int *a4)
{
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int64 v9; // rbx
  __m128i v10; // xmm6
  float v11; // xmm7_4
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  float v19; // xmm7_4
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 result; // rax
  struct tagRECT v23; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI>::__private_IsEnabled(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_AccessViolationAdjustSnapUI>::GetImpl'::`2'::impl,
    a2,
    (__int64)a3,
    a4);
  v7 = *a3;
  v8 = *(_QWORD *)(a1 + 344);
  v9 = *(_QWORD *)(a1 + 336);
  *(_OWORD *)a2 = v7;
  v10 = *(__m128i *)(v8 + 88);
  CTopLevelWindow3D::GetSnapThumbnailLocation((CTopLevelWindow3D *)a1, &v23);
  v11 = *(float *)(a1 + 636);
  v12 = (unsigned int)(_mm_cvtsi128_si32(v10) + *(_DWORD *)(v9 + 48));
  *(float *)&v7 = (float)((float)v23.left - (float)(int)v12) + *(float *)a2;
  o_roundf_0(v12, v13);
  v14 = *(_DWORD *)(v9 + 52);
  *(_DWORD *)a2 = v7;
  v15 = (unsigned int)(_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) + v14);
  *(float *)&v7 = (float)((float)v23.top - (float)(int)v15) + *(float *)(a2 + 4);
  o_roundf_0(v15, v16);
  *(_DWORD *)(a2 + 4) = v7;
  *(float *)&v7 = v11 * *(float *)(a2 + 8);
  o_roundf_0(v18, v17);
  v19 = v11 * *(float *)(a2 + 12);
  *(_DWORD *)(a2 + 8) = v7;
  o_roundf_0(v21, v20);
  result = a2;
  *(float *)(a2 + 12) = v19;
  return result;
}
