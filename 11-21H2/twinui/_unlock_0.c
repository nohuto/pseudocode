/*
 * XREFs of _unlock_0 @ 0x1800A9306
 * Callers:
 *     _onexit_0 @ 0x1800A8F88 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800A9DD4 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
