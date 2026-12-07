/*
 * XREFs of ?Initialize@CAnimationMarshaler@DirectComposition@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTimeListEntry@CAnimationMarshaler@DirectComposition@@IEAAJXZ
 */

__int64 __fastcall DirectComposition::CAnimationMarshaler::Initialize(
        DirectComposition::CAnimationMarshaler *this,
        unsigned __int64 a2)
{
  __int64 result; // rax

  result = DirectComposition::CAnimationMarshaler::EnsureTimeListEntry(
             (DirectComposition::CAnimationMarshaler *)((char *)this - 16),
             a2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 8) + 24LL) |= 4u;
  }
  return result;
}
