/*
 * XREFs of ?PostSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCVisual@@@?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@QEAAPEAPEAVCVisual@@QEAPEAV2@AEBQEAV2@@Z
 *     ?ForcePalmRejection@GestureTargeting@InputTraceLogging@@SAXXZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetPointInLocalSpace@CHitTestContext@@SA_NAEBUD2D_POINT_2F@@AEBVCMILMatrix@@PEAU2@@Z
 *     ?GetTopByReference@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEBAPEBW4Enum@MilBackfaceVisibility@@XZ
 *     ?GetTransform3DEffectNoRef@CVisual@@QEBAPEAVCTransform3D@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@W4WalkReason@@PEAVCMILMatrix@@PEA_N2@Z
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 *     ?IsPreserve3DRoot@CVisual@@QEBA_NPEBV1@@Z
 *     ?MarkForFurtherEvaluation@DWM@InputTraceLogging@@SAXPEBVCInteraction@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CHitTestContext::PostSubgraph(CHitTestContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 v3; // rdi
  const struct CVisual *v4; // r15
  __int64 v7; // rax
  unsigned __int32 v9; // ebp
  __int64 v10; // rsi
  __int64 i; // rcx
  int v12; // eax
  CVisual *v13; // r10
  signed __int32 WorldTransform; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  signed __int32 v18; // eax
  _DWORD *v19; // r8
  _BYTE *v20; // rdx
  unsigned int j; // eax
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // rax
  struct CInteraction *InteractionInternal; // rax
  __int64 v26; // r10
  __int64 *TreeDataListHead; // rax
  CTransform3D *Transform3DEffectNoRef; // rax
  CMILMatrix *Matrix; // rax
  const struct Windows::Foundation::Numerics::float4x4 *v30; // rdx
  int v31; // eax
  _BYTE *v32; // rdx
  struct CInteraction *v33; // rax
  unsigned __int8 v34; // dl
  _BYTE v35[64]; // [rsp+30h] [rbp-88h] BYREF
  int v36; // [rsp+70h] [rbp-48h]
  char v37; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+10h] BYREF
  struct D2D_POINT_2F v39; // [rsp+D0h] [rbp+18h] BYREF

  v3 = *((_QWORD *)this + 2);
  v4 = (const struct CVisual *)*((_QWORD *)this + 3);
  v38 = v3;
  v7 = *(_QWORD *)a2;
  v9 = 0;
  *a3 = 1;
  v10 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(v7 + 184))(a2) )
  {
    v10 = v3 + 336;
  }
  else
  {
    TreeDataListHead = (__int64 *)CVisual::GetTreeDataListHead((CVisual *)v3);
    if ( TreeDataListHead )
    {
      for ( i = *TreeDataListHead; (__int64 *)i != TreeDataListHead; i = *(_QWORD *)i )
      {
        if ( *(const struct CVisualTree **)(i + 32) == a2 )
        {
          v10 = i - 360;
          break;
        }
      }
    }
  }
  if ( !*((_QWORD *)this + 14) && !CVisual::IsPreserve3DRoot((CVisual *)v3, v4) && (*(_BYTE *)(v3 + 101) & 1) != 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 248LL))(v3) )
    {
      if ( *(_DWORD *)CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::GetTopByReference((__int64)this + 176) != 1
        || (Transform3DEffectNoRef = CVisual::GetTransform3DEffectNoRef((CVisual *)v3)) == 0LL
        || (Matrix = CTransform3D::GetMatrix(Transform3DEffectNoRef, (const struct D2D_SIZE_F *)(v3 + 140)),
            CMILMatrix::IsFacingUser(Matrix, v30)) )
      {
        v36 = 0;
        WorldTransform = CVisual::GetWorldTransform((CVisual *)v3, a2, 4, (struct CMILMatrix *)v35, 0LL, 0LL);
        v9 = WorldTransform;
        if ( WorldTransform < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, WorldTransform, 0x10Fu, 0LL);
          return v9;
        }
        if ( CHitTestContext::GetPointInLocalSpace(
               (const struct D2D_POINT_2F *)this + 11,
               (const struct CMILMatrix *)v35,
               &v39) )
        {
          LOBYTE(v17) = *((_BYTE *)this + 240);
          v37 = 0;
          LOBYTE(v17) = v17 & 1;
          v18 = (*(__int64 (__fastcall **)(__int64, __int64, struct D2D_POINT_2F *, char *))(*(_QWORD *)v3 + 296LL))(
                  v3,
                  v17,
                  &v39,
                  &v37);
          v9 = v18;
          if ( v18 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(i, 0LL, 0, v18, 0x117u, 0LL);
            return v9;
          }
          if ( v37 )
          {
            *((_QWORD *)this + 14) = v3;
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(v3 + 208) != -1 )
  {
    v12 = *((_DWORD *)this + 44);
    if ( v12 )
    {
      *((_DWORD *)this + 44) = v12 - 1;
    }
  }
  if ( *(_BYTE *)(v10 + 360) )
  {
    v31 = *((_DWORD *)this + 52);
    if ( v31 )
    {
      *((_DWORD *)this + 52) = v31 - 1;
    }
  }
  if ( !*((_QWORD *)this + 15) )
  {
    v13 = (CVisual *)*((_QWORD *)this + 14);
    if ( v13 == (CVisual *)v3 )
    {
      while ( v13 != *(CVisual **)(*((_QWORD *)a2 + 8) + 88LL) )
      {
        v19 = (_DWORD *)*((_QWORD *)v13 + 29);
        if ( (*v19 & 0x800000) != 0 )
        {
          i = (unsigned int)v19[1];
          v20 = v19 + 2;
          for ( j = 0; j < (unsigned int)i; ++v20 )
          {
            if ( *v20 == 9 )
            {
              break;
            }
            ++j;
          }
          if ( j >= (unsigned int)i )
          {
            v23 = 0LL;
          }
          else
          {
            v22 = i + 15;
            i = 8LL * j - (((_BYTE)i + 15) & 7);
            v23 = (__int64 *)((char *)v19 + v22 + i);
          }
          v24 = *v23;
          if ( v24 )
          {
            i = *(_QWORD *)(v24 + 104);
            if ( i )
            {
              if ( *(_QWORD *)(i + 64) )
              {
                InteractionInternal = CVisual::GetInteractionInternal(v13);
                if ( InteractionInternal
                  && (i = *((_QWORD *)InteractionInternal + 13)) != 0
                  && *(_QWORD *)(i + 64)
                  && (*((_BYTE *)InteractionInternal + 192) & 4) != 0 )
                {
                  *((_QWORD *)this + 14) = 0LL;
                  *((_QWORD *)this + 21) = v26;
                }
                else
                {
                  *((_QWORD *)this + 21) = 0LL;
                }
                break;
              }
            }
          }
        }
        v13 = (CVisual *)*((_QWORD *)v13 + 11);
      }
    }
    if ( v3 == *((_QWORD *)this + 21) )
    {
      if ( v3 == *((_QWORD *)this + 20) )
      {
        v33 = CVisual::GetInteractionInternal((CVisual *)v3);
        v34 = 0;
      }
      else
      {
        v32 = (_BYTE *)*((_QWORD *)this + 18);
        if ( v32 == *((_BYTE **)this + 19) )
        {
          std::vector<CVisual *>::_Emplace_reallocate<CVisual * const &>((_QWORD *)this + 17, v32, &v38);
          v3 = v38;
        }
        else
        {
          *(_QWORD *)v32 = v3;
          *((_QWORD *)this + 18) += 8LL;
        }
        *((_QWORD *)this + 20) = v3;
        v33 = CVisual::GetInteractionInternal((CVisual *)v3);
        v34 = 1;
      }
      InputTraceLogging::DWM::MarkForFurtherEvaluation((__int64)v33, v34);
      *((_QWORD *)this + 21) = 0LL;
    }
    if ( *((_QWORD *)this + 20) == v3 )
    {
      *((_QWORD *)this + 20) = v4;
    }
  }
  if ( *((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 15) == v3 )
    {
      *((_QWORD *)this + 14) = 0LL;
      *((_BYTE *)this + 128) = 1;
      InputTraceLogging::GestureTargeting::ForcePalmRejection(i);
    }
    else
    {
      *a3 = 0;
    }
  }
  if ( *((_QWORD *)this + 15) == v3 )
  {
    *((_QWORD *)this + 15) = 0LL;
  }
  return v9;
}
