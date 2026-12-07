/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callees:
 *     memset_0
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, struct IShellItem *a2)
{
  CExecuteItem *result; // rax

  STORAGE_SHCreateShellItemArrayFromShellItem(
    (__int64)a2,
    (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
    (__int64)this + 168);
  memset_0(this, 0, 0x68uLL);
  *(_DWORD *)this = 104;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 208) = 0;
  result = this;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
  return result;
}
