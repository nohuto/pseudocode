/*
 * XREFs of _lock_0 @ 0x18009AC9A
 * Callers:
 *     _onexit_0 @ 0x18009A928 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009B6F4 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
