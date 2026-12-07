/*
 * XREFs of ?s_DropThread@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCDBurn::s_DropThread(char *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct IDataObject *v7; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)lpThreadParameter, &ShellTask_CDBurn_DropThread_Start, a3, 1u, &v8);
  }
  v7 = 0LL;
  if ( *((_QWORD *)lpThreadParameter + 1)
    && (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(lpThreadParameter + 8),
              &GUID_0000010e_0000_0000_c000_000000000046,
              (void **)&v7,
              1) >= 0 )
  {
    CCDBurn::_DoDrop(*(CCDBurn **)lpThreadParameter, v7, *((_DWORD *)lpThreadParameter + 4));
    ((void (__fastcall *)(struct IDataObject *))v7->lpVtbl->Release)(v7);
  }
  CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_CDBurn_DropThread_Stop, v5, 1u, &v8);
  }
  return 0LL;
}
