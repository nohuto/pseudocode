/*
 * XREFs of ?ProcessCreate@CDesktopTree@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DESKTOPTREE_CREATE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetLuid@CDesktopTree@@AEAAJU_LUID@@@Z
 */

__int64 __fastcall CDesktopTree::ProcessCreate(struct _LUID *this, struct CResourceTable *a2, struct _LUID *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  if ( (int)CDesktopTree::SetLuid(this, a3[1]) < 0 )
  {
    v3 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, 0x88980403, 0x47u, 0LL);
  }
  return v3;
}
