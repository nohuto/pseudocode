/*
 * XREFs of ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 * Callers:
 *     ?SendMITCursorShape@CursorApiRouter@@CA_NPEAU_CURSINFO@@K@Z
 * Callees:
 *     __security_check_cookie
 *     GreGetDIBitsInternal
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CursorApiRouter::GetCursorColorPixels(
        __int64 a1,
        const struct tagBITMAP *a2,
        __int64 a3,
        unsigned int *a4)
{
  LONG bmWidth; // r10d
  LONG bmHeight; // r9d
  int v8; // [rsp+30h] [rbp-68h]
  unsigned int v9[3]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v10; // [rsp+64h] [rbp-34h]
  __int128 v11; // [rsp+6Ch] [rbp-2Ch]
  __int64 v12; // [rsp+7Ch] [rbp-1Ch]

  bmWidth = a2->bmWidth;
  bmHeight = a2->bmHeight;
  if ( bmHeight * bmWidth == (_DWORD)a3 )
  {
    v9[1] = a2->bmWidth;
    v9[2] = -bmHeight;
    v12 = 0LL;
    v9[0] = 40;
    v11 = 0LL;
    v10 = 2097153LL;
    return (unsigned int)GreGetDIBitsInternal(
                           *(_QWORD *)(gpDispInfo + 56LL),
                           a1,
                           a3,
                           bmHeight,
                           (__int64)a4,
                           v9,
                           v8,
                           bmHeight * (((32 * bmWidth) >> 3) & 0xFFFFFFFC),
                           0x28u) != 0;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 811);
    return 0;
  }
}
