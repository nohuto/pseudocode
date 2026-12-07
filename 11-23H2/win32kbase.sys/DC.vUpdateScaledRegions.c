/*
 * XREFs of ?vUpdateScaledRegions@DC@@QEAAXXZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 * Callees:
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 */

void __fastcall DC::vUpdateScaledRegions(DC *this)
{
  __int64 v1; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx

  v1 = *((_QWORD *)this + 62);
  if ( v1 && (*(_DWORD *)(v1 + 116) & 0x800) != 0 )
  {
    if ( (*((_DWORD *)this + 130) & 0x10) != 0 )
    {
      vDuplicateAndScaleRegion(
        *((_QWORD *)this + 143),
        (unsigned int **)this + 145,
        _mm_unpacklo_ps((__m128)*((unsigned int *)this + 131), (__m128)*((unsigned int *)this + 132)).m128_i64[0]);
    }
    if ( (*((_DWORD *)this + 130) & 8) != 0 )
    {
      vDuplicateAndScaleRegion(
        *((_QWORD *)this + 144),
        (unsigned int **)this + 146,
        _mm_unpacklo_ps((__m128)*((unsigned int *)this + 131), (__m128)*((unsigned int *)this + 132)).m128_i64[0]);
    }
  }
  else
  {
    v3 = *((_QWORD *)this + 145);
    if ( v3 )
    {
      REGION::vDeleteREGION(v3);
      *((_QWORD *)this + 145) = 0LL;
    }
    v4 = *((_QWORD *)this + 146);
    if ( v4 )
    {
      REGION::vDeleteREGION(v4);
      *((_QWORD *)this + 146) = 0LL;
    }
  }
  *((_DWORD *)this + 130) &= 0xFFFFFFE7;
}
