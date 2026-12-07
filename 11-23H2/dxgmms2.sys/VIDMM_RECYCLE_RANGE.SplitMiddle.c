/*
 * XREFs of ?SplitMiddle@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@_K0@Z
 * Callers:
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 * Callees:
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 */

struct VIDMM_RECYCLE_RANGE *__fastcall VIDMM_RECYCLE_RANGE::SplitMiddle(
        VIDMM_RECYCLE_RANGE *this,
        __int64 a2,
        __int64 a3)
{
  bool v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 1;
  VIDMM_RECYCLE_RANGE::SplitAt(this, a3, &v6);
  if ( v6 && (VIDMM_RECYCLE_RANGE::SplitAt(this, a2, &v6), v6) )
  {
    return VIDMM_RECYCLE_RANGE::GetNextRange(this);
  }
  else
  {
    return this;
  }
}
