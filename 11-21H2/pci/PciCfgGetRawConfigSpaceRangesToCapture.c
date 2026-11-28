/*
 * XREFs of PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C004D4DC
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002590 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

void __fastcall PciCfgGetRawConfigSpaceRangesToCapture(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned int v2; // ebx
  unsigned int i; // esi
  __int64 v6; // r9
  NTSTATUS v7; // eax
  const WCHAR *j; // rdi
  ULONG v9; // edx
  ULONG v10; // eax
  __int64 v11; // [rsp+20h] [rbp-D8h]
  __int64 v12; // [rsp+28h] [rbp-D0h]
  __int64 v13; // [rsp+30h] [rbp-C8h]
  __int64 v14; // [rsp+38h] [rbp-C0h]
  _UNICODE_STRING String2; // [rsp+40h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-A8h] BYREF
  wchar_t pszDest[48]; // [rsp+60h] [rbp-98h] BYREF

  v2 = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    RtlClearBits(a2, 0, 0x40u);
    for ( i = 0; i < 3; ++i )
    {
      v6 = *(unsigned __int16 *)(a1 + 36);
      if ( i )
      {
        if ( i == 1 )
        {
          LODWORD(v12) = *(unsigned __int8 *)(a1 + 40);
          LODWORD(v11) = *(unsigned __int16 *)(a1 + 38);
          v7 = RtlStringCbPrintfW(pszDest, 0x2EuLL, L"%04x.%04x.%02x", v6, v11, v12);
        }
        else
        {
          LODWORD(v11) = *(unsigned __int16 *)(a1 + 38);
          v7 = RtlStringCbPrintfW(pszDest, 0x2EuLL, L"%04x.%04x", v6, v11);
        }
      }
      else
      {
        LODWORD(v14) = *(unsigned __int16 *)(a1 + 46);
        LODWORD(v13) = *(unsigned __int16 *)(a1 + 44);
        LODWORD(v12) = *(unsigned __int8 *)(a1 + 40);
        LODWORD(v11) = *(unsigned __int16 *)(a1 + 38);
        v7 = RtlStringCbPrintfW(
               pszDest,
               0x2EuLL,
               L"%04x.%04x.%02x.%04x.%04x",
               v6,
               v11,
               v12,
               v13,
               v14,
               *(_QWORD *)&String2.Length,
               String2.Buffer,
               *(_QWORD *)&DestinationString.Length,
               DestinationString.Buffer);
      }
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
        for ( j = (const WCHAR *)P; j; j = *(const WCHAR **)j )
        {
          RtlInitUnicodeString(&String2, j + 4);
          if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
          {
            if ( *((_DWORD *)j + 25) )
            {
              do
              {
                v9 = (unsigned __int16)j[2 * v2 + 53];
                if ( (unsigned __int16)(v9 - 1) <= 0xFFFu )
                {
                  v10 = (unsigned __int16)j[2 * v2 + 52];
                  if ( (unsigned __int16)v10 < 0x1000u && v9 + v10 <= 0x1000 )
                    RtlClearBits(a2, v10, v9);
                }
                ++v2;
              }
              while ( v2 < *((_DWORD *)j + 25) );
            }
            return;
          }
        }
      }
    }
  }
}
