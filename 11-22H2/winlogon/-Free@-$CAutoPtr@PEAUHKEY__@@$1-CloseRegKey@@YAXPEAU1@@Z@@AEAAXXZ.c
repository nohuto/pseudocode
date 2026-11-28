/*
 * XREFs of ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x1400A5868
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x1400126C8 (GetMaxDevicePasswordFailedAttempts.c)
 *     GetLockoutCounter @ 0x1400AD9E0 (GetLockoutCounter.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(HKEY *a1)
{
  HKEY v2; // rcx
  LSTATUS result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = RegCloseKey(v2);
    *a1 = 0LL;
  }
  return result;
}
