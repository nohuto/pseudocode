/*
 * XREFs of HalpUsbLegacyScanBusForHandoff
 * Callers:
 *     HalpErrataInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpUsbLegacyDeviceHandoff
 *     memset
 */

__int16 HalpUsbLegacyScanBusForHandoff()
{
  unsigned int v0; // ebx
  unsigned int i; // esi
  unsigned __int8 j; // bp
  char k; // di
  int v4; // eax
  unsigned __int16 v6[32]; // [rsp+30h] [rbp-68h] BYREF

  memset(v6, 0, sizeof(v6));
  v0 = 0;
  for ( i = 0; i <= 0xFF; ++i )
  {
    for ( j = 0; j < 0x20u; ++j )
    {
      for ( k = 0; ; k = 1 )
      {
        while ( 1 )
        {
          v0 = j & 0x1F | v0 & 0xFFFFFF00 | (32 * (k & 7));
          v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int16 *, _QWORD, int))qword_140C01A40)(
                 i,
                 v0,
                 v6,
                 0LL,
                 2);
          if ( !v4 || (LOWORD(v4) = v6[0] - 1, (unsigned __int16)(v6[0] - 1) > 0xFFFDu) )
          {
            if ( !k )
            {
              goto LABEL_7;
            }
            goto LABEL_10;
          }
          v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int16 *, _QWORD, int))qword_140C01A40)(
                 i,
                 v0,
                 v6,
                 0LL,
                 16);
          if ( v4 )
          {
            LOWORD(v4) = HalpUsbLegacyDeviceHandoff(0LL, i, v0, v6, 0LL);
            if ( !k )
            {
              break;
            }
          }
LABEL_10:
          if ( (unsigned __int8)++k >= 8u )
          {
            goto LABEL_7;
          }
        }
        if ( SLOBYTE(v6[7]) >= 0 )
        {
          break;
        }
      }
LABEL_7:
      ;
    }
  }
  return v4;
}
