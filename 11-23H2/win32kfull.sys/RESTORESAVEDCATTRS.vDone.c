/*
 * XREFs of ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 * Callers:
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?GreStartDocInternal@@YAHPEAUHDC__@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiEndPage
 *     NtGdiStartPage
 * Callees:
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 */

void __fastcall RESTORESAVEDCATTRS::vDone(XDCOBJ **this)
{
  XDCOBJ *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    XDCOBJ::vSaveAttributesAlways(v2);
  }
  *this = 0LL;
}
