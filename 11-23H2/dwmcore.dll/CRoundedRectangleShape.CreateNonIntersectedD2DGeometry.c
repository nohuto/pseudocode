/*
 * XREFs of ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ?EnsureD2DGeometry@CRoundedRectangleShape@@AEBAJXZ
 * Callees:
 *     ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEllipse@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRoundedRectangleShape::CreateNonIntersectedD2DGeometry(
        CRoundedRectangleShape *this,
        struct ID2D1Geometry **a2)
{
  __int64 v2; // r11
  unsigned __int32 v5; // ebx
  CRoundedRectangleGeometryData *v6; // rcx
  __int64 v7; // r10
  signed __int32 v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, struct ID2D1GeometrySink **); // rdi
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v17; // r11
  signed __int32 v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  signed __int32 v21; // eax
  __int64 v22; // rcx
  struct ID2D1GeometrySink *v23; // rcx
  struct ID2D1GeometrySink *v24; // [rsp+30h] [rbp-40h] BYREF
  struct D2D_RECT_F v25; // [rsp+38h] [rbp-38h] BYREF
  struct D2D_RECT_F v26; // [rsp+48h] [rbp-28h] BYREF
  struct D2D_RECT_F v27; // [rsp+58h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 2);
  v5 = 0;
  if ( *(float *)(v2 + 64) > 0.0 )
  {
    goto LABEL_4;
  }
  if ( !CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v2 + 16)) )
  {
    v24 = 0LL;
    v26 = *(struct D2D_RECT_F *)CRoundedRectangleGeometryData::GetBaseRect((__int64)v6, &v27);
    v20 = *g_DeviceManager;
    v25 = v26;
    v21 = (*(__int64 (__fastcall **)(_QWORD, struct D2D_RECT_F *, struct ID2D1GeometrySink **))(v20 + 40))(
            g_DeviceManager,
            &v26,
            &v24);
    v5 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0x175u, 0LL);
      goto LABEL_18;
    }
    *a2 = v24;
LABEL_4:
    if ( !*a2 )
    {
      *(_QWORD *)&v25.left = 0LL;
      Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v25);
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct D2D_RECT_F *))(*g_DeviceManager + 80LL))(g_DeviceManager, &v25);
      v5 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x18Du, 0LL);
      }
      else
      {
        v10 = *(_QWORD *)&v25.left;
        v24 = 0LL;
        v11 = *(__int64 (__fastcall **)(__int64, struct ID2D1GeometrySink **))(**(_QWORD **)&v25.left + 136LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
        v12 = v11(v10, &v24);
        v5 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x190u, 0LL);
        }
        else
        {
          CRoundedRectangleShape::AddNonIntersectedD2DGeometry(this, v24);
          v14 = (*(__int64 (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v24 + 72LL))(v24);
          v5 = v14;
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x192u, 0LL);
          }
          else
          {
            *a2 = *(struct ID2D1Geometry **)&v25.left;
            *(_QWORD *)&v25.left = 0LL;
          }
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v25);
    }
    return v5;
  }
  if ( !CRoundedRectangleGeometryData::IsEllipse(v6) )
  {
    goto LABEL_4;
  }
  CRoundedRectangleGeometryData::GetBaseRect(v7, &v25);
  v26.top = (float)(v25.top + v25.bottom) * 0.5;
  v26.left = (float)(v25.left + v25.right) * 0.5;
  *(_QWORD *)&v26.right = *(_QWORD *)(v17 + 32);
  v24 = 0LL;
  v18 = (*(__int64 (__fastcall **)(_QWORD, struct D2D_RECT_F *, struct ID2D1GeometrySink **))(*g_DeviceManager + 56LL))(
          g_DeviceManager,
          &v26,
          &v24);
  v5 = v18;
  if ( v18 >= 0 )
  {
    *a2 = v24;
    goto LABEL_4;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x184u, 0LL);
LABEL_18:
  v23 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v5;
}
