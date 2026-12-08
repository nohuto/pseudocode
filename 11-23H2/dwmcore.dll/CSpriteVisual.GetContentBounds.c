/*
 * XREFs of ?GetContentBounds@CSpriteVisual@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContentBounds@CVisual@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDropShadow@CSpriteVisual@@IEBAPEAVCDropShadow@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSpriteVisual::GetContentBounds(CSpriteVisual *this, float *a2)
{
  signed __int32 ContentBounds; // eax
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  struct CDropShadow *DropShadow; // rax
  __int64 (__fastcall ***v9)(_QWORD, char *, _EVENT_DATA_DESCRIPTOR *); // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-28h] BYREF

  ContentBounds = CVisual::GetContentBounds((char *)this, (__int64)a2);
  v6 = ContentBounds;
  if ( ContentBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, ContentBounds, 0xC7u, 0LL);
  }
  else if ( (**((_DWORD **)this + 29) & 0x10000) != 0 )
  {
    v12 = 0LL;
    DropShadow = CSpriteVisual::GetDropShadow(this);
    v9 = (__int64 (__fastcall ***)(_QWORD, char *, _EVENT_DATA_DESCRIPTOR *))((char *)DropShadow
                                                                            + *(int *)(*((_QWORD *)DropShadow + 8) + 8LL)
                                                                            + 64);
    v10 = (**v9)(v9, (char *)this + 140, &v12);
    v6 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xCDu, 0LL);
    }
    else
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe((_EVENT_DATA_DESCRIPTOR *)a2, &v12);
    }
  }
  return v6;
}
