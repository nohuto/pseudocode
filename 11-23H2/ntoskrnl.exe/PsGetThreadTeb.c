/*
 * XREFs of PsGetThreadTeb
 * Callers:
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetContextThread
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetThreadTeb(PETHREAD a1)
{
  return (__int64)a1->Teb;
}
