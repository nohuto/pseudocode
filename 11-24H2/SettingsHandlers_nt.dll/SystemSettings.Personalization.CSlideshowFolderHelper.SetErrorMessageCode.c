/*
 * XREFs of ?SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageCode@23@PEAVISlideshowSingleton@23@@Z
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z
 *     ?SetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(
        __int64 a1,
        int a2,
        __int64 a3)
{
  *(_DWORD *)(a1 + 520) = a2;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 88LL))(a3);
}
