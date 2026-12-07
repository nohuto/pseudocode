/*
 * XREFs of ??$_Guess_median_unchecked@PEAUInstance_Pos4_QRot_ColorDW_Size2@@P6A_NAEBU1@0@Z@std@@YAXPEAUInstance_Pos4_QRot_ColorDW_Size2@@00P6A_NAEBU1@1@Z@Z
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAUInstance_Pos4_QRot_ColorDW_Size2@@P6A_NAEBU1@0@Z@std@@YA?AU?$pair@PEAUInstance_Pos4_QRot_ColorDW_Size2@@PEAU1@@0@PEAUInstance_Pos4_QRot_ColorDW_Size2@@0P6A_NAEBU2@1@Z@Z
 * Callees:
 *     ??$_Med3_unchecked@PEAUInstance_Pos4_QRot_ColorDW_Size2@@P6A_NAEBU1@0@Z@std@@YAXPEAUInstance_Pos4_QRot_ColorDW_Size2@@00P6A_NAEBU1@1@Z@Z
 */

__int64 __fastcall std::_Guess_median_unchecked<Instance_Pos4_QRot_ColorDW_Size2 *,bool (*)(Instance_Pos4_QRot_ColorDW_Size2 const &,Instance_Pos4_QRot_ColorDW_Size2 const &)>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        unsigned __int8 (__fastcall *a4)(__int128 *, __int128 *))
{
  signed __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int128 *v11; // r14
  __int128 *v12; // rbp

  v6 = 0xAAAAAAAAAAAAAAABuLL * (a3 - a1);
  if ( v6 <= 40 )
  {
    v11 = a1;
    v12 = a3;
  }
  else
  {
    v8 = (v6 + 1) >> 3;
    v9 = 48 * v8;
    v10 = 96 * v8;
    v11 = &a1[3 * v8];
    std::_Med3_unchecked<Instance_Pos4_QRot_ColorDW_Size2 *,bool (*)(Instance_Pos4_QRot_ColorDW_Size2 const &,Instance_Pos4_QRot_ColorDW_Size2 const &)>(
      a1,
      v11,
      &a1[6 * v8],
      a4);
    std::_Med3_unchecked<Instance_Pos4_QRot_ColorDW_Size2 *,bool (*)(Instance_Pos4_QRot_ColorDW_Size2 const &,Instance_Pos4_QRot_ColorDW_Size2 const &)>(
      &a2[v9 / 0xFFFFFFFFFFFFFFF0uLL],
      a2,
      &a2[(unsigned __int64)v9 / 0x10],
      a4);
    v12 = &a3[v9 / 0xFFFFFFFFFFFFFFF0uLL];
    std::_Med3_unchecked<Instance_Pos4_QRot_ColorDW_Size2 *,bool (*)(Instance_Pos4_QRot_ColorDW_Size2 const &,Instance_Pos4_QRot_ColorDW_Size2 const &)>(
      &a3[v10 / 0xFFFFFFFFFFFFFFF0uLL],
      &a3[v9 / 0xFFFFFFFFFFFFFFF0uLL],
      a3,
      a4);
  }
  return std::_Med3_unchecked<Instance_Pos4_QRot_ColorDW_Size2 *,bool (*)(Instance_Pos4_QRot_ColorDW_Size2 const &,Instance_Pos4_QRot_ColorDW_Size2 const &)>(
           v11,
           a2,
           v12,
           a4);
}
