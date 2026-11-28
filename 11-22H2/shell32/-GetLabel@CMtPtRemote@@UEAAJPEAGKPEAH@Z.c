/*
 * XREFs of ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x1805B1D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z @ 0x180328BFC (-_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180328C84 (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z @ 0x1805B1F20 (-GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z.c)
 *     ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x1805B25C0 (-_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CMtPtRemote::GetLabel(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  __int64 result; // rax

  *a2 = 0;
  *a4 = 0;
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, a3) )
  {
    *a4 = 1;
    return 0LL;
  }
  if ( (unsigned int)CMountPoint::_GetLabelFromDesktopINI(this, a2, a3) )
  {
    *a4 = 1;
    result = 0LL;
  }
  else
  {
    result = CMtPtRemote::_GetDisplayName(this, a2, a3);
  }
  if ( (int)result < 0 )
  {
    CMtPtRemote::GetTypeString(this, a2, a3);
    return 0LL;
  }
  return result;
}
