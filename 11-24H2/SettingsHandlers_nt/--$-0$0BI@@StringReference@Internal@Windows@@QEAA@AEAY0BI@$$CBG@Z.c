/*
 * XREFs of ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800F4B20
 * Callers:
 *     ?GetLauncherInternal@Details@@YA?AV?$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@WRL@Microsoft@@XZ @ 0x1800F54C8 (-GetLauncherInternal@Details@@YA-AV-$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@W.c)
 *     ?Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1802071E0 (-Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x180234E20 (-Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[24])
{
  if ( WindowsCreateStringReference(L"Windows.System.Launcher", 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
