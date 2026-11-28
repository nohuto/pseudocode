/*
 * XREFs of ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x18020C830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180202810 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180204890 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 */

__int64 __fastcall CCDBurn::s_DropThread(char *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct IDataObject *v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_CDBurn_DropThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v7 = 0LL;
  if ( *((_QWORD *)a1 + 1)
    && (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 8),
              &GUID_0000010e_0000_0000_c000_000000000046,
              (void **)&v7,
              1) >= 0 )
  {
    CCDBurn::_DoDrop(*(CCDBurn **)a1, v7, *((_DWORD *)a1 + 4));
    ((void (__fastcall *)(struct IDataObject *))v7->lpVtbl->Release)(v7);
  }
  CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_CDBurn_DropThread_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
