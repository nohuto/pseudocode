/*
 * XREFs of ?IsValidControlData@CCrossProcessBaseEndpoint@@IEAA_NPEAUControlData@@@Z
 * Callers:
 *     ?Initialize@CCrossProcessBaseClientEndpoint@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?IsValidFlags@CCrossProcessBaseEndpoint@@IEAA_NI@Z
 *     ?IsValidQueueIndex@CCrossProcessBaseEndpoint@@IEAA_NII@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 */

char __fastcall CCrossProcessBaseEndpoint::IsValidControlData(
        CCrossProcessBaseEndpoint *this,
        struct ControlData *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // di
  __int64 v7; // r8
  unsigned int v8; // eax
  CCrossProcessBaseEndpoint *v9; // rcx
  unsigned int v10; // r8d
  CCrossProcessBaseEndpoint *v11; // rcx

  v4 = 0;
  if ( *((_DWORD *)a2 + 48) == 1162888004
    && (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)((char *)a2 + 380)) >= 0 )
  {
    v7 = *((unsigned __int16 *)a2 + 198) + 200LL;
    if ( *((_DWORD *)a2 + 50) == v7 )
    {
      v8 = *((_DWORD *)a2 + 91);
      if ( *((_DWORD *)a2 + 90) < v8 && v8 <= *((_DWORD *)a2 + 92) )
      {
        if ( CCrossProcessBaseEndpoint::IsValidFlags(this, *((unsigned int *)a2 + 41), v7, a4) )
        {
          v10 = *(_DWORD *)(*((_QWORD *)this + 10) + 132LL);
          if ( !v10
            || CCrossProcessBaseEndpoint::IsValidQueueIndex(v9, *(_DWORD *)a2, v10, a4)
            && CCrossProcessBaseEndpoint::IsValidQueueIndex(
                 v11,
                 *((_DWORD *)a2 + 1),
                 *(_DWORD *)(*((_QWORD *)this + 10) + 132LL),
                 a4) )
          {
            return 1;
          }
        }
      }
    }
  }
  AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::IsValidControlData", 1932, 2147500037LL, a4);
  return v4;
}
