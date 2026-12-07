/*
 * XREFs of ?GetFrameFormat@CCrossProcessBaseEndpoint@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 */

__int64 __fastcall CCrossProcessBaseEndpoint::GetFrameFormat(
        CCrossProcessBaseEndpoint *this,
        struct tWAVEFORMATEX **a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx

  if ( !*((_DWORD *)this + 14) )
  {
    v4 = -2005139437;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v4 = -2147467261;
    goto LABEL_7;
  }
  v4 = CloneWaveFormat((const struct tWAVEFORMATEX *)(*((_QWORD *)this + 10) + 180LL), a2);
  if ( v4 < 0 )
  {
LABEL_7:
    AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::GetFrameFormat", 479, (unsigned int)v4, a4);
  }
  return (unsigned int)v4;
}
