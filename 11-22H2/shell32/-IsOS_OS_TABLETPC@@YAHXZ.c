/*
 * XREFs of ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1803CA634
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800DFB10 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?TaskCondEval_IsTabletPC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DE4B0 (-TaskCondEval_IsTabletPC@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     SetModeBias @ 0x18064A824 (SetModeBias.c)
 * Callees:
 *     <none>
 */

__int64 IsOS_OS_TABLETPC(void)
{
  unsigned int v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"Global\\TabletHardwarePresent");
  v2 = v1;
  if ( v1 )
  {
    LOBYTE(v0) = WaitForSingleObject(v1, 0) == 0;
    CloseHandle(v2);
  }
  return v0;
}
