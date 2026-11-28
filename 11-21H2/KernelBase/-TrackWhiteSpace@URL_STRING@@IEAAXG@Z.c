/*
 * XREFs of ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800FF8F0
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18003C010 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::TrackWhiteSpace(URL_STRING *this, unsigned __int16 a2)
{
  if ( a2 > 0x20u )
  {
    *((_DWORD *)this + 3) = 0;
  }
  else if ( !*((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
}
