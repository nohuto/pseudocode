/*
 * XREFs of ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802B7278
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007930C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802B5DD0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CKeyboardOcclusionMitigation::_FindDisplacedWindow(
        CKeyboardOcclusionMitigation *this,
        HWND a2)
{
  unsigned __int64 result; // rax
  HWND *v3; // r8

  result = *((_QWORD *)this + 14);
  if ( result )
  {
    v3 = (HWND *)(*((_QWORD *)this + 13) + 112 * result);
    while ( 1 )
    {
      --result;
      v3 -= 14;
      if ( *v3 == a2 )
        break;
      if ( !result )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    --result;
  }
  return result;
}
