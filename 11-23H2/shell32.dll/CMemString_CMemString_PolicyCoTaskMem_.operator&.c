/*
 * XREFs of ??I?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAAPEAPEAGXZ
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     <none>
 */

LPVOID *__fastcall CMemString<CMemString_PolicyCoTaskMem>::operator&(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  return a1;
}
