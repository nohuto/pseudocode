/*
 * XREFs of ??1CShare@@AEAA@XZ
 * Callers:
 *     ?Release@CShare@@QEAAKXZ
 * Callees:
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z
 */

void __fastcall CShare::~CShare(HLOCAL *this)
{
  __int64 v2; // rax

  CMtPtRemote::_RemoveShareFromHDPA((const struct CShare *)this);
  LocalFree(this[20]);
  LocalFree(this[21]);
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  --*(_DWORD *)(v2 + 1468);
}
