/*
 * XREFs of SHApplyPropertiesToItem
 * Callers:
 *     ?ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z
 * Callees:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall SHApplyPropertiesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &PropertyApply_SHApplyPropertiesToItem_Start,
      (__int64)a3,
      1u,
      &v12);
  }
  v9 = _ApplyPropertyChangesToItem(a1, a2, a3, ppv);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &PropertyApply_SHApplyPropertiesToItem_Stop, v10, 1u, &v12);
  }
  return v9;
}
