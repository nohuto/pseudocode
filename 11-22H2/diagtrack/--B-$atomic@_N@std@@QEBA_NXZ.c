/*
 * XREFs of ??B?$atomic@_N@std@@QEBA_NXZ @ 0x1800DCD4C
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801D72CC (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::atomic<bool>::operator bool(__int64 a1)
{
  return *(_BYTE *)a1;
}
