/*
 * XREFs of ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x180254690
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x180253D60 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180259340 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::CloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(this);
}
