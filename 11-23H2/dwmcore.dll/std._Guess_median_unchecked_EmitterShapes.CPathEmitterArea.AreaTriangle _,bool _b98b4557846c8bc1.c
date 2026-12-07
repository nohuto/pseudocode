/*
 * XREFs of ??$_Guess_median_unchecked@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@P6A_NAEBU123@0@Z@std@@YAXPEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@00P6A_NAEBU123@1@Z@Z
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@P6A_NAEBU123@0@Z@std@@YA?AU?$pair@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@PEAU123@@0@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@0P6A_NAEBU234@1@Z@Z
 * Callees:
 *     ??$_Med3_unchecked@PEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@P6A_NAEBU123@0@Z@std@@YAXPEAUAreaTriangle@CPathEmitterArea@EmitterShapes@@00P6A_NAEBU123@1@Z@Z
 */

__int64 __fastcall std::_Guess_median_unchecked<EmitterShapes::CPathEmitterArea::AreaTriangle *,bool (*)(EmitterShapes::CPathEmitterArea::AreaTriangle const &,EmitterShapes::CPathEmitterArea::AreaTriangle const &)>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        unsigned __int8 (__fastcall *a4)(__int128 *, __int128 *))
{
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int128 *v11; // r14
  __int128 *v12; // rbp

  v6 = 0x6DB6DB6DB6DB6DB7LL * (((char *)a3 - (char *)a1) >> 2);
  if ( v6 <= 40 )
  {
    v11 = a1;
    v12 = a3;
  }
  else
  {
    v8 = (v6 + 1) >> 3;
    v9 = 28 * v8;
    v10 = 56 * v8;
    v11 = (__int128 *)((char *)a1 + 28 * v8);
    std::_Med3_unchecked<EmitterShapes::CPathEmitterArea::AreaTriangle *,bool (*)(EmitterShapes::CPathEmitterArea::AreaTriangle const &,EmitterShapes::CPathEmitterArea::AreaTriangle const &)>(
      a1,
      v11,
      (__int128 *)((char *)a1 + 56 * v8),
      a4);
    std::_Med3_unchecked<EmitterShapes::CPathEmitterArea::AreaTriangle *,bool (*)(EmitterShapes::CPathEmitterArea::AreaTriangle const &,EmitterShapes::CPathEmitterArea::AreaTriangle const &)>(
      (__int128 *)((char *)a2 - v9),
      a2,
      (__int128 *)((char *)a2 + v9),
      a4);
    v12 = (__int128 *)((char *)a3 - v9);
    std::_Med3_unchecked<EmitterShapes::CPathEmitterArea::AreaTriangle *,bool (*)(EmitterShapes::CPathEmitterArea::AreaTriangle const &,EmitterShapes::CPathEmitterArea::AreaTriangle const &)>(
      (__int128 *)((char *)a3 - v10),
      (__int128 *)((char *)a3 - v9),
      a3,
      a4);
  }
  return std::_Med3_unchecked<EmitterShapes::CPathEmitterArea::AreaTriangle *,bool (*)(EmitterShapes::CPathEmitterArea::AreaTriangle const &,EmitterShapes::CPathEmitterArea::AreaTriangle const &)>(
           v11,
           a2,
           v12,
           a4);
}
