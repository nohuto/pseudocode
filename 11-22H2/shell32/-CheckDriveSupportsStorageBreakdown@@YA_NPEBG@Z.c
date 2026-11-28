/*
 * XREFs of ?CheckDriveSupportsStorageBreakdown@@YA_NPEBG@Z @ 0x180394AE0
 * Callers:
 *     ?_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180398134 (-_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char __fastcall CheckDriveSupportsStorageBreakdown(PCWSTR psz1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  _DWORD v5[4]; // [rsp+20h] [rbp-488h] BYREF
  int v6; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz2[262]; // [rsp+34h] [rbp-474h] BYREF
  int v8; // [rsp+240h] [rbp-268h]

  if ( !psz1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v5[0] = 0;
    if ( (int)GetStorageInstanceCount(v2, v5) >= 0 )
    {
      v3 = 0;
      if ( v5[0] )
        break;
    }
LABEL_9:
    if ( (int)++v2 >= 2 )
      return 0;
  }
  while ( 1 )
  {
    v6 = 1112;
    if ( (int)GetStorageDeviceInfo(v2, v3, &v6) >= 0 && !v8 && !StrCmpW(psz1, psz2) )
      return 1;
    if ( ++v3 >= v5[0] )
      goto LABEL_9;
  }
}
