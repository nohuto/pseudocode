/*
 * XREFs of ?SnapIconSize@@YAKK@Z @ 0x1801D3E00
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801D33B0 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SnapIconSize(unsigned int a1)
{
  unsigned int *v1; // rdx
  unsigned int v2; // eax
  _DWORD v4[4]; // [rsp+0h] [rbp-28h] BYREF

  v4[0] = 16;
  v1 = v4;
  v4[1] = 32;
  v2 = 0;
  v4[2] = 48;
  v4[3] = 256;
  while ( a1 > *v1 )
  {
    ++v2;
    ++v1;
    if ( v2 >= 4 )
      return a1;
  }
  return *v1;
}
