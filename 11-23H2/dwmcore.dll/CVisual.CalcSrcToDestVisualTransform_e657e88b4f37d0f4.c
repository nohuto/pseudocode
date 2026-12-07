/*
 * XREFs of ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@W4WalkReason@@V?$span@PEAVCVisual@@$0?0@gsl@@PEAV1@V?$span@PEAVCMILMatrix@@$0?0@5@@Z
 * Callers:
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@W4WalkReason@@PEAV1@2PEAVCMILMatrix@@@Z
 * Callees:
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@W4WalkReason@@PEAVCMILMatrix@@PEA_N2@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall CVisual::CalcSrcToDestVisualTransform(
        gsl::details *a1,
        __int64 a2,
        unsigned __int64 *a3,
        CVisual *a4,
        unsigned __int64 *a5)
{
  bool *v7; // r8
  unsigned int v8; // ebx
  char v9; // r15
  unsigned __int64 v10; // rdi
  CVisual *v11; // r14
  signed __int32 WorldTransform; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  gsl::details *v16; // rcx
  int v17; // edx
  __int128 v18; // xmm1
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int64 v21; // rcx
  unsigned int v23; // [rsp+28h] [rbp-E0h]
  void *v24[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v25; // [rsp+48h] [rbp-C0h]
  __int128 v26; // [rsp+58h] [rbp-B0h]
  __int128 v27; // [rsp+68h] [rbp-A0h]
  int v28; // [rsp+78h] [rbp-90h]
  _OWORD v29[4]; // [rsp+88h] [rbp-80h] BYREF
  int v30; // [rsp+C8h] [rbp-40h]
  _BYTE v31[64]; // [rsp+D8h] [rbp-30h] BYREF
  int v32; // [rsp+118h] [rbp+10h]
  gsl::details *v33; // [rsp+158h] [rbp+50h]

  v33 = a1;
  v7 = 0LL;
  v8 = 0;
  v32 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( !*a3 )
  {
    return v8;
  }
  while ( 1 )
  {
    if ( v10 >= *a3 )
    {
LABEL_15:
      gsl::details::terminate(a1);
      JUMPOUT(0x180005E84LL);
    }
    v11 = *(CVisual **)(a3[1] + 8 * v10);
    if ( v11 != a4 )
    {
      break;
    }
    if ( v10 >= *a5 )
    {
      goto LABEL_15;
    }
    CMILMatrix::SetToIdentity(*(CMILMatrix **)(a5[1] + 8 * v10));
LABEL_11:
    if ( ++v10 >= *a3 )
    {
      return v8;
    }
    a1 = v33;
  }
  if ( !v9 )
  {
    WorldTransform = CVisual::GetWorldTransform(a4, a1, 3, (struct CMILMatrix *)v31, v7, (struct CMILMatrix *)v7);
    v8 = WorldTransform;
    if ( WorldTransform < 0 )
    {
      v23 = 1060;
      goto LABEL_21;
    }
    if ( !CMILMatrix::Invert((CMILMatrix *)v31, v13, 0LL) )
    {
      v8 = -2003304441;
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, (unsigned int)v7, 0x88980007, 0x427u, v7);
      return v8;
    }
    a1 = v33;
    v9 = 1;
  }
  v30 = (int)v7;
  WorldTransform = CVisual::GetWorldTransform(v11, a1, 3, (struct CMILMatrix *)v29, v7, (struct CMILMatrix *)v7);
  v8 = WorldTransform;
  if ( WorldTransform >= 0 )
  {
    *(_OWORD *)v24 = v29[0];
    v28 = v30;
    v25 = v29[1];
    v26 = v29[2];
    v27 = v29[3];
    CMILMatrix::Multiply((CMILMatrix *)v24, (const struct CMILMatrix *)v31);
    v17 = v28;
    v18 = v25;
    v19 = v26;
    v20 = v27;
    if ( v10 >= *a5 )
    {
      gsl::details::terminate(v16);
      __debugbreak();
    }
    v7 = 0LL;
    v21 = *(_QWORD *)(a5[1] + 8 * v10);
    *(_OWORD *)v21 = *(_OWORD *)v24;
    *(_OWORD *)(v21 + 16) = v18;
    *(_OWORD *)(v21 + 32) = v19;
    *(_OWORD *)(v21 + 48) = v20;
    *(_DWORD *)(v21 + 64) = v17;
    goto LABEL_11;
  }
  v23 = 1073;
LABEL_21:
  MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, WorldTransform, v23, 0LL);
  return v8;
}
