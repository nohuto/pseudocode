/*
 * XREFs of ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 * Callers:
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?GreStartDocInternal@@YAHPEAUHDC__@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     NtGdiEndPage
 *     NtGdiStartPage
 * Callees:
 *     ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 */

void __fastcall XDCOBJ::vSaveAttributesAlways(XDCOBJ *this)
{
  if ( (unsigned int)XDCOBJ::SaveAttributesHelper(this) )
  {
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
  }
}
