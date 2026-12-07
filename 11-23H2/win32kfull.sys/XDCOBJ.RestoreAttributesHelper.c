/*
 * XREFs of ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 * Callers:
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KPEAUHDC__@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStartDocInternal@@YAHPEAUHDC__@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     ?RestoreAttributes@XDCOBJ@@AEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 *     NtGdiEndPage
 *     NtGdiStartPage
 * Callees:
 *     <none>
 */

void __fastcall XDCOBJ::RestoreAttributesHelper(XDCOBJ *this)
{
  __int64 UserAttr; // rax

  if ( !*((_DWORD *)this + 6) )
  {
    UserAttr = XDCOBJ::GetUserAttr((__int64)this);
    if ( UserAttr )
    {
      DC::RestoreAttributes(*(_QWORD *)this, UserAttr);
    }
  }
}
