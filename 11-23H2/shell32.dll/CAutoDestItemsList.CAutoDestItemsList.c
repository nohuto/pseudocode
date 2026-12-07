/*
 * XREFs of ??0CAutoDestItemsList@@QEAA@XZ
 * Callers:
 *     ??0CCopyMoveToEnumeration@@QEAA@_N@Z
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??0?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
CAutoDestItemsList *__fastcall CAutoDestItemsList::CAutoDestItemsList(CAutoDestItemsList *this)
{
  *(_QWORD *)this = &CAutoDestItemsList::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>((_QWORD *)this + 5);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 50;
  *((_BYTE *)this + 64) = 0;
  return this;
}
