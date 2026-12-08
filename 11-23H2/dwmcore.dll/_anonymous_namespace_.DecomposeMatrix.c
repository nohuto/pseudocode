/*
 * XREFs of _anonymous_namespace_::DecomposeMatrix
 * Callers:
 *     ?ProcessInput@CInteractionProcessor@@QEAAJPEBVCInteraction@@AEBUtagPOINTER_INFO@@IAEBVCMILMatrix@@PEAUIManipulationResource@@PEA_N@Z
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333333333333333333333333333333@Z
 *     ?D3DXQuaternionNormalize@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?D3DXQuaternionRotationMatrix@@YAPEAUD2DQuaternion@@PEAU1@PEBUD2DMatrix@@@Z
 *     ?Decompose2DAffineMatrixIntoScaleAndRest@CMILMatrix@@QEBAXPEAV1@0PEA_N@Z
 *     ?Query@CPointerDeviceCache@@SAAEBUDEVICE_INFO@@PEAX@Z
 *     ?Set2DAffineMatrix@CMILMatrix@@QEAAXAEBUfloat2@Numerics@Foundation@Windows@@M000@Z
 *     ?Set2DRotation@CMILMatrix@@QEAAXMMM@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     _tlgKeywordOn
 *     acosf_0
 *     TransformPoint
 */

void __fastcall anonymous_namespace_::DecomposeMatrix(
        CMILMatrix *this,
        __int64 a2,
        CMILMatrix *a3,
        CMILMatrix *a4,
        CMILMatrix *a5,
        CMILMatrix *a6)
{
  CMILMatrix *v10; // r14
  CMILMatrix *v11; // rdi
  __int64 v12; // r8
  float v13; // xmm6_4
  __int128 v14; // xmm1
  float v15; // xmm8_4
  float v16; // xmm9_4
  int v17; // xmm1_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  const struct DEVICE_INFO *v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // xmm0_4
  int v26; // xmm1_4
  int v27; // xmm0_4
  int v28; // xmm1_4
  int v29; // xmm0_4
  int v30; // xmm1_4
  int v31; // xmm0_4
  int v32; // xmm1_4
  int v33; // xmm0_4
  int v34; // xmm1_4
  int v35; // xmm0_4
  int v36; // xmm1_4
  int v37; // xmm0_4
  int v38; // xmm1_4
  float v39; // xmm0_4
  int v40; // xmm1_4
  int v41; // [rsp+148h] [rbp-80h] BYREF
  int v42; // [rsp+14Ch] [rbp-7Ch]
  float v43; // [rsp+150h] [rbp-78h] BYREF
  float v44; // [rsp+154h] [rbp-74h]
  int v45; // [rsp+158h] [rbp-70h] BYREF
  int v46; // [rsp+15Ch] [rbp-6Ch]
  float v47; // [rsp+160h] [rbp-68h]
  float v48; // [rsp+164h] [rbp-64h]
  int v49; // [rsp+168h] [rbp-60h] BYREF
  int v50; // [rsp+16Ch] [rbp-5Ch] BYREF
  int v51; // [rsp+170h] [rbp-58h] BYREF
  int v52; // [rsp+174h] [rbp-54h] BYREF
  int v53; // [rsp+178h] [rbp-50h] BYREF
  int v54; // [rsp+17Ch] [rbp-4Ch] BYREF
  float v55; // [rsp+180h] [rbp-48h] BYREF
  float v56; // [rsp+184h] [rbp-44h] BYREF
  int v57; // [rsp+188h] [rbp-40h] BYREF
  int v58; // [rsp+18Ch] [rbp-3Ch] BYREF
  int v59; // [rsp+190h] [rbp-38h] BYREF
  int v60; // [rsp+194h] [rbp-34h] BYREF
  float v61; // [rsp+198h] [rbp-30h] BYREF
  float v62; // [rsp+19Ch] [rbp-2Ch] BYREF
  int v63; // [rsp+1A0h] [rbp-28h] BYREF
  int v64; // [rsp+1A4h] [rbp-24h] BYREF
  int v65; // [rsp+1A8h] [rbp-20h] BYREF
  int v66; // [rsp+1ACh] [rbp-1Ch] BYREF
  int v67; // [rsp+1B0h] [rbp-18h] BYREF
  int v68; // [rsp+1B4h] [rbp-14h] BYREF
  int v69; // [rsp+1B8h] [rbp-10h] BYREF
  int v70; // [rsp+1BCh] [rbp-Ch] BYREF
  int v71; // [rsp+1C0h] [rbp-8h] BYREF
  int v72; // [rsp+1C4h] [rbp-4h] BYREF
  int v73; // [rsp+1C8h] [rbp+0h] BYREF
  int v74; // [rsp+1CCh] [rbp+4h] BYREF
  int v75; // [rsp+1D0h] [rbp+8h] BYREF
  int v76; // [rsp+1D4h] [rbp+Ch] BYREF
  _BYTE v77[144]; // [rsp+1D8h] [rbp+10h] BYREF
  int v78; // [rsp+2A8h] [rbp+E0h] BYREF
  int v79; // [rsp+2ACh] [rbp+E4h]
  int v80; // [rsp+2B8h] [rbp+F0h] BYREF
  int v81; // [rsp+2BCh] [rbp+F4h]
  int v82; // [rsp+2C0h] [rbp+F8h] BYREF
  float v83; // [rsp+2C4h] [rbp+FCh] BYREF

  *(_OWORD *)a3 = *(_OWORD *)this;
  *((_OWORD *)a3 + 1) = *((_OWORD *)this + 1);
  *((_OWORD *)a3 + 2) = *((_OWORD *)this + 2);
  *((_OWORD *)a3 + 3) = *((_OWORD *)this + 3);
  *((_DWORD *)a3 + 16) = *((_DWORD *)this + 16);
  CMILMatrix::SetToIdentity(a4);
  v10 = a5;
  CMILMatrix::SetToIdentity(a5);
  v11 = a6;
  v13 = 0.0;
  *(_OWORD *)a6 = *(_OWORD *)v12;
  v14 = *(_OWORD *)(v12 + 16);
  LODWORD(a6) = 0;
  *((_OWORD *)v11 + 1) = v14;
  *((_OWORD *)v11 + 2) = *(_OWORD *)(v12 + 32);
  *((_OWORD *)v11 + 3) = *(_OWORD *)(v12 + 48);
  *((_DWORD *)v11 + 16) = *(_DWORD *)(v12 + 64);
  v15 = *((float *)this + 12);
  v16 = *((float *)this + 13);
  v41 = *(_DWORD *)this;
  v42 = *((_DWORD *)this + 5);
  v43 = v15;
  v44 = v16;
  CMILMatrix::SetToIdentity((CMILMatrix *)v77);
  LOBYTE(a5) = 0;
  CMILMatrix::Decompose2DAffineMatrixIntoScaleAndRest(this, v10, (struct CMILMatrix *)v77, (bool *)&a5);
  if ( (_BYTE)a5 )
  {
    v17 = *((_DWORD *)v10 + 5);
    v41 = *(_DWORD *)v10;
    v42 = v17;
    D3DXQuaternionRotationMatrix((struct D2DQuaternion *)&v45, (const struct D2DMatrix *)v77);
    v45 = 0;
    v46 = 0;
    D3DXQuaternionNormalize((struct D2DQuaternion *)&v45, (const struct D2DQuaternion *)&v45);
    if ( v47 >= 0.0 )
    {
      v18 = *(float *)&FLOAT_1_0;
    }
    else
    {
      v18 = FLOAT_N1_0;
    }
    v19 = acosf_0(v48 * v18);
    v13 = v19 + v19;
    *(float *)&a6 = v19 + v19;
    CMILMatrix::Set2DRotation(a4, v19 + v19, 0.0, 0.0);
  }
  if ( !CMILMatrix::Is2DAffine<1>((__int64)this, 1) )
  {
    v78 = 0;
    v79 = 0;
    v80 = 0;
    v81 = 0;
    CMILMatrix::Set2DAffineMatrix(
      a3,
      (const struct Windows::Foundation::Numerics::float2 *)&v41,
      v13,
      (const struct Windows::Foundation::Numerics::float2 *)&v43,
      (const struct Windows::Foundation::Numerics::float2 *)&v80,
      (const struct Windows::Foundation::Numerics::float2 *)&v78);
    *(_OWORD *)v11 = *(_OWORD *)a3;
    *((_OWORD *)v11 + 1) = *((_OWORD *)a3 + 1);
    *((_OWORD *)v11 + 2) = *((_OWORD *)a3 + 2);
    *((_OWORD *)v11 + 3) = *((_OWORD *)a3 + 3);
    *((_DWORD *)v11 + 16) = *((_DWORD *)a3 + 16);
  }
  v20 = CPointerDeviceCache::Query(a2);
  if ( !CMILMatrix::IsIdentity<0>((__int64)a3, v21) && *((_BYTE *)v20 + 48) )
  {
    TransformPoint((int *)v20, (int *)v20 + 4, v15, v16, (float *)&v82, &v83);
    v78 = 0;
    v79 = 0;
    v80 = 0;
    v81 = 0;
    CMILMatrix::Set2DAffineMatrix(
      v11,
      (const struct Windows::Foundation::Numerics::float2 *)&v41,
      v13,
      (const struct Windows::Foundation::Numerics::float2 *)&v82,
      (const struct Windows::Foundation::Numerics::float2 *)&v80,
      (const struct Windows::Foundation::Numerics::float2 *)&v78);
  }
  if ( (unsigned int)dword_1803E37D0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
    {
      v25 = *((_DWORD *)this + 15);
      v26 = *((_DWORD *)this + 14);
      v78 = *((_DWORD *)v20 + 3);
      v80 = *((_DWORD *)v20 + 2);
      v82 = *((_DWORD *)v20 + 1);
      v49 = *(_DWORD *)v20;
      v50 = *((_DWORD *)v20 + 7);
      v51 = *((_DWORD *)v20 + 6);
      v52 = *((_DWORD *)v20 + 5);
      v53 = *((_DWORD *)v20 + 4);
      v55 = v48;
      v56 = v47;
      v57 = v46;
      v58 = v45;
      v59 = v42;
      v60 = v41;
      v61 = v44;
      v62 = v43;
      v63 = v25;
      v27 = *((_DWORD *)this + 13);
      v64 = v26;
      v28 = *((_DWORD *)this + 12);
      LODWORD(a5) = (unsigned __int8)a5;
      v65 = v27;
      v29 = *((_DWORD *)this + 11);
      v66 = v28;
      v30 = *((_DWORD *)this + 10);
      v67 = v29;
      v31 = *((_DWORD *)this + 9);
      v68 = v30;
      v32 = *((_DWORD *)this + 8);
      v69 = v31;
      v33 = *((_DWORD *)this + 7);
      v70 = v32;
      v34 = *((_DWORD *)this + 6);
      v71 = v33;
      v35 = *((_DWORD *)this + 5);
      v72 = v34;
      v36 = *((_DWORD *)this + 4);
      v73 = v35;
      v37 = *((_DWORD *)this + 3);
      v74 = v36;
      v38 = *((_DWORD *)this + 2);
      v75 = v37;
      v39 = *((float *)this + 1);
      v76 = v38;
      v40 = *(_DWORD *)this;
      v43 = v39;
      v41 = v40;
      v54 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v22,
        byte_18037EC8F,
        v23,
        v24,
        (__int64)&a5,
        (__int64)&v41,
        (__int64)&v43,
        (__int64)&v76,
        (__int64)&v75,
        (__int64)&v74,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&a6,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v82,
        (__int64)&v80,
        (__int64)&v78);
    }
  }
}
