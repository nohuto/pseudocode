/*
 * XREFs of ?v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x1803E7470
 * Callers:
 *     ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803E4150 (-WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBase::v_MakeColor(
        CDrawProgressBase *this,
        unsigned int *a2,
        enum FILLSTATES *a3,
        char a4,
        char a5)
{
  if ( (a4 & 4) != 0 )
  {
    *a2 = GetSysColor(13);
    *a3 = PBFS_ERROR;
  }
  else if ( (a4 & 8) != 0 )
  {
    *a2 = GetSysColor(13);
    *a3 = PBFS_PAUSED;
  }
  else
  {
    *a2 = GetSysColor(13);
    *a3 = PBFS_NORMAL;
  }
  if ( (a5 & 1) != 0 )
    *a2 = GetSysColor(14);
}
