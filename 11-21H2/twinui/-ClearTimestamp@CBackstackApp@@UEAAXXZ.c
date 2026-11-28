/*
 * XREFs of ?ClearTimestamp@CBackstackApp@@UEAAXXZ @ 0x180174DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBackstackApp::ClearTimestamp(CBackstackApp *this, __int64 a2, const struct _FILETIME *a3)
{
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  BackstackHelpers::SetBackstackTimestampForApp(
    *((BackstackHelpers **)this + 2),
    (CBackstackApp *)((char *)this + 24),
    a3);
}
