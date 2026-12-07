/*
 * XREFs of ?ApplyColorizationParameters@CDesktopManager@@QEAA_NPEAVCGlassColorizationParameters@@@Z
 * Callers:
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?SetupColorization@CDesktopManager@@AEAAXXZ
 * Callees:
 *     DwmpCalculateColorizationColor
 *     memcmp_0
 */

char __fastcall CDesktopManager::ApplyColorizationParameters(
        CDesktopManager *this,
        struct CGlassColorizationParameters *a2)
{
  char v2; // bl
  char *v4; // rsi
  WPARAM v6; // r9
  DWORD Info; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 25) )
  {
    *((_DWORD *)a2 + 5) = 1;
  }
  v4 = (char *)this + 476;
  if ( memcmp_0(a2, (char *)this + 476, 0x20uLL) )
  {
    v2 = 1;
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *((_OWORD *)v4 + 1) = *((_OWORD *)a2 + 1);
  }
  DwmpCalculateColorizationColor((int *)v4, (int *)&Info);
  if ( Info != dword_180148424 )
  {
    v6 = Info;
    dword_180148424 = Info;
    Info = 8;
    BroadcastSystemMessageW(0xB2u, &Info, 0x320u, v6, 1LL);
  }
  return v2;
}
