/*
 * XREFs of ?DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1801E0280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall DUI_SendSelectedItemChangedToUnknown(struct IUnknown *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int16 v3; // [rsp+20h] [rbp-40h] BYREF
  __int128 v4; // [rsp+22h] [rbp-3Eh]
  _BYTE v5[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v6; // [rsp+54h] [rbp-Ch]
  __int16 v7; // [rsp+56h] [rbp-Ah]
  __int64 v8; // [rsp+70h] [rbp+10h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_6b353825_c58b_4f03_aec4_8de179122661,
         &v8) >= 0 )
  {
    v1 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v1 )
    {
      v3 = 56;
      *(_OWORD *)&v5[16] = 0LL;
      v4 = 0LL;
      v6 = 0;
      *(_QWORD *)v5 = 0LL;
      v7 = 0;
      *(_QWORD *)&v5[26] = 0x100020000LL;
      BYTE2(v4) = 1;
      *(_OWORD *)&v5[6] = ShellDuiTraceGuid;
      WORD2(v4) = 1;
      EtwLogTraceEvent(v1, &v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v2 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v2 )
    {
      v3 = 56;
      *(_OWORD *)&v5[16] = 0LL;
      v4 = 0LL;
      v6 = 0;
      *(_QWORD *)v5 = 0LL;
      v7 = 0;
      *(_QWORD *)&v5[26] = 0x100020000LL;
      BYTE2(v4) = 2;
      *(_OWORD *)&v5[6] = ShellDuiTraceGuid;
      WORD2(v4) = 1;
      EtwLogTraceEvent(v2, &v3);
    }
  }
}
