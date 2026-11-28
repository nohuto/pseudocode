/*
 * XREFs of ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x1801432F0
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180125BD0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 528) = a2;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 & -(__int64)(a1 != 168)) + 88LL))(a1 & -(__int64)(a1 != 168));
}
