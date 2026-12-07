/*
 * XREFs of ?CloseHandleHelper@Common@@YAXPEAX@Z
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall Common::CloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(this);
  }
}
