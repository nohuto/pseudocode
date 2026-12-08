/*
 * XREFs of ?GetGeometryBounds@CGeometry2DGroup@@UEAAXPEAV?$CRectF@ULocalRenderingHPC@CoordinateSpace@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGeometry2DGroup::GetGeometryBounds(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 **v5; // rbp
  __int64 **i; // rsi
  __int64 *v7; // rcx
  __int64 v8; // rax
  _EVENT_DATA_DESCRIPTOR v9; // xmm0
  __int64 result; // rax
  unsigned __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = v2 ^ ((unsigned __int8)v2 ^ (unsigned __int8)(v2 + 2)) & 6;
  if ( (((unsigned __int8)v2 ^ ((unsigned __int8)v2 ^ (unsigned __int8)(v2 + 2)) & 6) & 6) == 2 )
  {
    if ( (*(_BYTE *)(a1 + 168) & 2) != 0 )
    {
      v11 = 0uLL;
      v5 = *(__int64 ***)(a1 + 88);
      for ( i = *(__int64 ***)(a1 + 80); i != v5; ++i )
      {
        v7 = *i;
        if ( *i )
        {
          v8 = *v7;
          v12 = 0LL;
          (*(void (__fastcall **)(__int64 *, _EVENT_DATA_DESCRIPTOR *))(v8 + 200))(v7, &v12);
          TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(
            (_EVENT_DATA_DESCRIPTOR *)&v11,
            &v12);
        }
      }
      v9 = (_EVENT_DATA_DESCRIPTOR)v11;
      *(_DWORD *)(a1 + 168) &= ~2u;
      *(_EVENT_DATA_DESCRIPTOR *)(a1 + 136) = v9;
    }
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 136);
  }
  else
  {
    *(_DWORD *)(a2 + 12) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)a2 = 0;
  }
  result = (*(_DWORD *)(a1 + 32) ^ (2 * (*(_DWORD *)(a1 + 32) >> 1) - 2)) & 6;
  *(_DWORD *)(a1 + 32) ^= result;
  return result;
}
