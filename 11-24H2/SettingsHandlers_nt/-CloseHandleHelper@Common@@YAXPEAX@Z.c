/*
 * XREFs of ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18005CD00
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x1802A75D8 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::CloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(this);
}
