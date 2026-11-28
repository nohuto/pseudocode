/*
 * XREFs of _lock_0 @ 0x1800A92FA
 * Callers:
 *     _onexit_0 @ 0x1800A8F88 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800A9D44 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
