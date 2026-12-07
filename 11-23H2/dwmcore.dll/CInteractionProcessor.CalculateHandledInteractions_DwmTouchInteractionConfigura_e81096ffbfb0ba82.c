/*
 * XREFs of ??$CalculateHandledInteractions@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ?ComputeHandledInteractionsFromLocal@CInteractionProcessor@@AEAA?AUInteractionAxis@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ?ConstructLocalToGlobalTransform@CInteractionProcessor@@AEAA?AUD2DMatrix@@PEAV?$DynArray@UAxisWithType@@$0A@@@@Z
 *     ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 *     ?GetD3DMatrix@CMILMatrix@@QEBA?AU_D3DMATRIX@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::AxisContainsMotion
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInteractionProcessor::CalculateHandledInteractions<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>(
        __int64 a1,
        _BYTE *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        struct D2DMatrix *a8,
        struct D2DMatrix *a9,
        struct D2DMatrix *a10)
{
  struct _D3DMATRIX *D3DMatrix; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  struct _D3DMATRIX *v17; // rcx
  struct _D3DMATRIX *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  _OWORD *v22; // r8
  __m512 *v23; // r9
  unsigned int v24; // edx
  __int64 v25; // rax
  char v26; // al
  char v27; // cl
  struct D2DMatrix *v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+70h] [rbp-90h]
  _D3DMATRIX v35; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v36[16]; // [rsp+E0h] [rbp-20h] BYREF

  v30[0] = a9;
  D3DMatrix = CMILMatrix::GetD3DMatrix((struct _D3DMATRIX *)&CMILMatrix::Identity, &v35);
  v14 = *(_OWORD *)&D3DMatrix->_21;
  v15 = *(_OWORD *)&D3DMatrix->_31;
  v16 = *(_OWORD *)&D3DMatrix->_41;
  *(_OWORD *)a8 = *(_OWORD *)&D3DMatrix->_11;
  *((_OWORD *)a8 + 1) = v14;
  *((_OWORD *)a8 + 2) = v15;
  *((_OWORD *)a8 + 3) = v16;
  v18 = CMILMatrix::GetD3DMatrix(v17, &v35);
  v19 = *(_OWORD *)&v18->_21;
  v20 = *(_OWORD *)&v18->_31;
  v21 = *(_OWORD *)&v18->_41;
  *v22 = *(_OWORD *)&v18->_11;
  v22[1] = v19;
  v22[2] = v20;
  v22[3] = v21;
  *v23 = zmmword_180377FE0;
  if ( !*(_QWORD *)a2 )
  {
    return (unsigned int)-2147019873;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)a2 + 40LL))(*(_QWORD *)a2, &v32);
  v25 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, &v31);
  v33 = *(_QWORD *)v25;
  v34 = *(_DWORD *)(v25 + 8);
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a5 + 40LL))(a5, v36);
  v31 = *a3;
  if ( *(_QWORD *)a2 == a5 )
  {
    v26 = 0;
    v27 = 0;
  }
  else
  {
    v27 = BYTE1(v31);
    v26 = v31;
  }
  if ( v36[0] == 2 )
  {
    if ( !v26 )
    {
      if ( (a2[16] & 0x40) != 0 )
      {
        *(_BYTE *)a7 = 1;
        *a6 = 2;
        *(_BYTE *)(a1 + 1248) = 1;
      }
      return 0;
    }
  }
  else if ( v36[0] == 4 && !v27 )
  {
    if ( (char)a2[16] < 0 )
    {
      *(_BYTE *)(a7 + 1) = 1;
      *a6 = 2;
      *(_BYTE *)(a1 + 1249) = 1;
    }
    return 0;
  }
  v24 = 0;
  if ( v32 == 1 && !*(_BYTE *)(a4 + 1) && !*(_BYTE *)a4 )
  {
    CInteractionProcessor::ConstructLocalToGlobalTransform((__int64 *)a1, (int *)&v35, (__int64 *)(a4 + 8));
    CInteractionProcessor::ConvertGlobalMotionToLocalMotion(
      (__int64 *)a1,
      (float *)v30,
      (int *)&v33,
      (__int64)&v35,
      a8,
      v30[0]);
    *(_OWORD *)a7 = *(_OWORD *)CInteractionProcessor::ComputeHandledInteractionsFromLocal(
                                 a1,
                                 (__int64)&v31,
                                 (const struct D2DVector3 *)v30,
                                 a10);
    if ( anonymous_namespace_::AxisContainsMotion((float *)a7, 0LL) )
    {
      *a6 = 2;
    }
  }
  return v24;
}
