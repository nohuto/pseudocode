/*
 * XREFs of ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180045510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall DUI_SendNotificationToUnknown(struct IUnknown *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int16 v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+22h] [rbp-3Eh]
  _BYTE v7[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v8; // [rsp+54h] [rbp-Ch]
  __int16 v9; // [rsp+56h] [rbp-Ah]
  __int64 v10; // [rsp+70h] [rbp+10h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v10) >= 0 )
  {
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v3 )
    {
      v5 = 56;
      *(_OWORD *)&v7[16] = 0LL;
      v6 = 0LL;
      v8 = 0;
      *(_QWORD *)v7 = 0LL;
      v9 = 0;
      *(_QWORD *)&v7[26] = 0x500020000LL;
      BYTE2(v6) = 1;
      *(_OWORD *)&v7[6] = ShellDuiTraceGuid;
      WORD2(v6) = 5;
      EtwLogTraceEvent(v3, &v5);
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v4 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v4 )
    {
      v5 = 56;
      *(_OWORD *)&v7[16] = 0LL;
      v6 = 0LL;
      v8 = 0;
      *(_QWORD *)v7 = 0LL;
      v9 = 0;
      *(_QWORD *)&v7[26] = 0x500020000LL;
      BYTE2(v6) = 2;
      *(_OWORD *)&v7[6] = ShellDuiTraceGuid;
      WORD2(v6) = 5;
      EtwLogTraceEvent(v4, &v5);
    }
  }
}
