/*
 * XREFs of GetDynamicDstKey @ 0x18022438C
 * Callers:
 *     GetDstDataForYear @ 0x1802242A8 (GetDstDataForYear.c)
 * Callees:
 *     <none>
 */

HKEY __fastcall GetDynamicDstKey(HKEY a1)
{
  LSTATUS v1; // eax
  HKEY v2; // rcx
  HKEY phkResult; // [rsp+48h] [rbp+10h] BYREF

  v1 = RegOpenKeyExW(a1, L"Dynamic DST", 0, 0x20019u, &phkResult);
  v2 = phkResult;
  if ( v1 )
    return 0LL;
  return v2;
}
