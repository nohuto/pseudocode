/*
 * XREFs of ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18025E3A0
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180269330 (-_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x180264318 (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x18026993C (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::Drop(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // r8
  struct _GUID v9; // [rsp+20h] [rbp-28h] BYREF

  v6 = CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 24), a2, &v9);
  if ( v6 >= 0 )
    CBurnAudioCDExtension::_DropOnHandler(v5, &v9, v7, a2);
  return (unsigned int)v6;
}
