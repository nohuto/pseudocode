/*
 * XREFs of ??$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA?AU?$com_ptr@VControlPanelLinkSite@@@0@AEAPEBG@Z @ 0x18010E890
 * Callers:
 *     SHRunDLLProcessEx @ 0x18010F390 (SHRunDLLProcessEx.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z @ 0x18010F5FC (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0?$heap_implements@VControlPanelLinkSite@@@impl@winrt@@QEAA@PEBG@Z @ 0x18010E8E4 (--0-$heap_implements@VControlPanelLinkSite@@@impl@winrt@@QEAA@PEBG@Z.c)
 */

__int64 *__fastcall winrt::make_self<ControlPanelLinkSite,unsigned short const * &>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  LPVOID v5; // rax
  __int64 *result; // rax

  v3 = 0LL;
  v5 = operator new(0x28uLL);
  if ( v5 )
    v3 = winrt::impl::heap_implements<ControlPanelLinkSite>::heap_implements<ControlPanelLinkSite>(v5, *a2);
  result = a1;
  *a1 = v3;
  return result;
}
