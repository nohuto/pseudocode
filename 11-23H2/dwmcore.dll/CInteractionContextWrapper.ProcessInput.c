/*
 * XREFs of ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBVCMILMatrix@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsEqualTo@$0A@@CMILMatrix@@AEBA_NAEBV0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444444444444444444444@Z
 *     ?EnsureInteractionContext@CInteractionContextWrapper@@AEAAJXZ
 *     ?QpcToMicroSec@QpcTimeConverter@@QEBAH_KPEA_K@Z
 *     ?ResetCachedInteractionOutput@CInteractionContextWrapper@@AEAAX_N@Z
 *     ?TransformInput@CInteractionContextTransformHelper@@QEAAJAEBUtagPOINTER_INFO@@_NPEAU2@@Z
 *     ?UpdateMouseWheelParameters@CInteractionContextWrapper@@AEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateTransform@CInteractionContextTransformHelper@@QEAAJAEBVMatrix3x2F@D2D1@@PEA_N@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall CInteractionContextWrapper::ProcessInput(
        CInteractionContextWrapper *this,
        const struct tagPOINTER_INFO *a2,
        const struct CMILMatrix *a3,
        int a4)
{
  int v8; // eax
  bool *v9; // r8
  int updated; // r14d
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // xmm1_4
  int v15; // xmm0_4
  int v16; // xmm1_4
  int v17; // xmm0_4
  int v18; // xmm1_4
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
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
  int v39; // xmm0_4
  int v40; // xmm1_4
  int v42; // [rsp+100h] [rbp-80h] BYREF
  int v43; // [rsp+104h] [rbp-7Ch] BYREF
  int v44; // [rsp+108h] [rbp-78h] BYREF
  int v45; // [rsp+10Ch] [rbp-74h] BYREF
  int v46; // [rsp+110h] [rbp-70h] BYREF
  int v47; // [rsp+114h] [rbp-6Ch] BYREF
  int v48; // [rsp+118h] [rbp-68h] BYREF
  int v49; // [rsp+11Ch] [rbp-64h] BYREF
  int v50; // [rsp+120h] [rbp-60h] BYREF
  int v51; // [rsp+124h] [rbp-5Ch] BYREF
  int v52; // [rsp+128h] [rbp-58h] BYREF
  int v53; // [rsp+12Ch] [rbp-54h] BYREF
  int v54; // [rsp+130h] [rbp-50h] BYREF
  int v55; // [rsp+134h] [rbp-4Ch] BYREF
  int v56; // [rsp+138h] [rbp-48h] BYREF
  int v57; // [rsp+13Ch] [rbp-44h] BYREF
  int v58; // [rsp+140h] [rbp-40h] BYREF
  LONG y; // [rsp+144h] [rbp-3Ch] BYREF
  LONG x; // [rsp+148h] [rbp-38h] BYREF
  LONG v61; // [rsp+14Ch] [rbp-34h] BYREF
  LONG v62; // [rsp+150h] [rbp-30h] BYREF
  DWORD dwTime; // [rsp+154h] [rbp-2Ch] BYREF
  INT32 InputData; // [rsp+158h] [rbp-28h] BYREF
  UINT32 frameId; // [rsp+15Ch] [rbp-24h] BYREF
  POINTER_INPUT_TYPE pointerType; // [rsp+160h] [rbp-20h] BYREF
  unsigned __int64 v67; // [rsp+168h] [rbp-18h] BYREF
  CInteractionContextWrapper *v68; // [rsp+170h] [rbp-10h] BYREF
  tagPOINTER_INFO v69; // [rsp+180h] [rbp+0h] BYREF
  _DWORD v70[6]; // [rsp+1E0h] [rbp+60h] BYREF

  v8 = CInteractionContextWrapper::EnsureInteractionContext(this);
  *((_DWORD *)this + 79) = a4;
  updated = v8;
  *((_QWORD *)this + 30) = a2->sourceDevice;
  if ( v8 >= 0 )
  {
    v11 = *((_DWORD *)this + 55);
    *((_DWORD *)this + 53) = a2->pointerId;
    *((_DWORD *)this + 58) = a2->pointerFlags;
    *((_DWORD *)this + 54) = a2->pointerType;
    if ( a2->frameId != v11 )
    {
      CInteractionContextWrapper::ResetCachedInteractionOutput(this, 1);
      *((_DWORD *)this + 55) = a2->frameId;
      if ( (unsigned int)QpcTimeConverter::QpcToMicroSec(
                           (CInteractionContextWrapper *)((char *)this + 616),
                           a2->PerformanceCount,
                           &v67) )
      {
        v12 = v67;
      }
      else
      {
        v12 = 1000LL * a2->dwTime;
      }
      *((_QWORD *)this + 28) = v12;
    }
    if ( !CMILMatrix::IsEqualTo<0>((float *)this + 62, (float *)a3) )
    {
      *(_OWORD *)v13 = *(_OWORD *)a3;
      *(_OWORD *)(v13 + 16) = *((_OWORD *)a3 + 1);
      *(_OWORD *)(v13 + 32) = *((_OWORD *)a3 + 2);
      *(_OWORD *)(v13 + 48) = *((_OWORD *)a3 + 3);
      *(_DWORD *)(v13 + 64) = *((_DWORD *)a3 + 16);
      v14 = *(_DWORD *)(v13 + 4);
      v70[0] = *(_DWORD *)v13;
      v15 = *(_DWORD *)(v13 + 16);
      v70[1] = v14;
      v16 = *(_DWORD *)(v13 + 20);
      v70[2] = v15;
      v17 = *(_DWORD *)(v13 + 48);
      v70[3] = v16;
      v18 = *(_DWORD *)(v13 + 52);
      v70[4] = v17;
      v70[5] = v18;
      updated = CInteractionContextTransformHelper::UpdateTransform(
                  (CInteractionContextWrapper *)((char *)this + 328),
                  (const struct D2D1::Matrix3x2F *)v70,
                  v9);
    }
  }
  v19 = *(_OWORD *)&a2->sourceDevice;
  *(_OWORD *)&v69.pointerType = *(_OWORD *)&a2->pointerType;
  *(_OWORD *)&v69.sourceDevice = v19;
  v20 = *(_OWORD *)&a2->ptPixelLocationRaw.x;
  *(_OWORD *)&v69.ptPixelLocation.x = *(_OWORD *)&a2->ptPixelLocation.x;
  *(_OWORD *)&v69.ptPixelLocationRaw.x = v20;
  v21 = *(_OWORD *)&a2->PerformanceCount;
  *(_OWORD *)&v69.dwTime = *(_OWORD *)&a2->dwTime;
  *(_OWORD *)&v69.PerformanceCount = v21;
  if ( updated >= 0 )
  {
    LOBYTE(v9) = *((_BYTE *)this + 320);
    updated = CInteractionContextTransformHelper::TransformInput(
                (CInteractionContextWrapper *)((char *)this + 328),
                a2,
                (__int64)v9,
                &v69);
    if ( updated >= 0 )
    {
      if ( (v69.pointerFlags & 0x180000) == 0
        || (updated = CInteractionContextWrapper::UpdateMouseWheelParameters((__int64)this), updated >= 0) )
      {
        updated = ProcessPointerFramesInteractionContext(*((_QWORD *)this + 2), 1LL, 1LL, (__int64)&v69);
      }
    }
  }
  if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
  {
    v25 = *((_DWORD *)a3 + 15);
    v26 = *((_DWORD *)a3 + 14);
    y = v69.ptHimetricLocationRaw.y;
    x = v69.ptHimetricLocationRaw.x;
    v61 = a2->ptHimetricLocationRaw.y;
    v62 = a2->ptHimetricLocationRaw.x;
    dwTime = a2->dwTime;
    InputData = a2->InputData;
    frameId = a2->frameId;
    pointerType = a2->pointerType;
    LODWORD(v67) = a2->pointerId;
    v43 = v25;
    v27 = *((_DWORD *)a3 + 13);
    v44 = v26;
    v28 = *((_DWORD *)a3 + 12);
    v45 = v27;
    v29 = *((_DWORD *)a3 + 11);
    v46 = v28;
    v30 = *((_DWORD *)a3 + 10);
    v47 = v29;
    v31 = *((_DWORD *)a3 + 9);
    v48 = v30;
    v32 = *((_DWORD *)a3 + 8);
    v49 = v31;
    v33 = *((_DWORD *)a3 + 7);
    v50 = v32;
    v34 = *((_DWORD *)a3 + 6);
    v51 = v33;
    v35 = *((_DWORD *)a3 + 5);
    v52 = v34;
    v36 = *((_DWORD *)a3 + 4);
    v53 = v35;
    v37 = *((_DWORD *)a3 + 3);
    v54 = v36;
    v38 = *((_DWORD *)a3 + 2);
    v55 = v37;
    v39 = *((_DWORD *)a3 + 1);
    v56 = v38;
    v40 = *(_DWORD *)a3;
    v57 = v39;
    v58 = v40;
    v42 = updated;
    v68 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v22,
      byte_1803825F9,
      v23,
      v24,
      (__int64)&v68,
      (__int64)&v67,
      (__int64)&pointerType,
      (__int64)&frameId,
      (__int64)&InputData,
      (__int64)&dwTime,
      (__int64)&v62,
      (__int64)&v61,
      (__int64)&x,
      (__int64)&y,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v54,
      (__int64)&v53,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v46,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v42);
  }
  return (unsigned int)updated;
}
