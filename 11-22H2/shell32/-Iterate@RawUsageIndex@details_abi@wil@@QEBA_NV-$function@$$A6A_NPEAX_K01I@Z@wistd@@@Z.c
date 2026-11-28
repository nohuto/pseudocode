/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18024F760
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180250570 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800AD4D8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18014C220 (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // dl
  char v7; // cl
  int v8; // edi
  __int64 v9; // r15
  __int64 v10; // rcx
  unsigned __int8 *v12[2]; // [rsp+40h] [rbp-49h] BYREF
  __int16 v13; // [rsp+50h] [rbp-39h] BYREF
  char v14; // [rsp+52h] [rbp-37h]
  unsigned int v15; // [rsp+54h] [rbp-35h]
  unsigned __int16 v16; // [rsp+58h] [rbp-31h]
  __int128 v17; // [rsp+60h] [rbp-29h]
  __int16 v18; // [rsp+70h] [rbp-19h] BYREF
  char v19; // [rsp+72h] [rbp-17h]
  int v20; // [rsp+74h] [rbp-15h]
  unsigned __int16 v21; // [rsp+78h] [rbp-11h]
  __int128 v22; // [rsp+80h] [rbp-9h]
  __int64 v23; // [rsp+90h] [rbp+7h] BYREF
  __int64 v24; // [rsp+98h] [rbp+Fh] BYREF
  int v25; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+B0h] [rbp+27h] BYREF

  v12[1] = (unsigned __int8 *)a2;
  v12[0] = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v6 = *(_BYTE *)(a1 + 4);
  v13 = *(_WORD *)(a1 + 2);
  v14 = v6;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
  v7 = *(_BYTE *)(a1 + 8);
  v18 = *(_WORD *)(a1 + 6);
  v19 = v7;
  v20 = 0;
  v21 = 0;
  v22 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v13,
            v12,
            *(unsigned __int8 **)(a1 + 32),
            a4) )
  {
    v8 = 0;
    if ( v15 )
    {
      v9 = *((_QWORD *)&v17 + 1);
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v18,
                v12,
                *(unsigned __int8 **)(a1 + 32),
                a4) )
      {
        v25 = v20;
        v26 = v21;
        v23 = *((_QWORD *)&v22 + 1);
        v27 = v16;
        v24 = v9;
        v10 = *(_QWORD *)(a2 + 112);
        if ( !v10 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v10 + 32LL))(
                v10,
                &v24,
                &v27,
                &v23,
                &v26,
                &v25) )
        {
          wistd::function<bool (void)>::~function<bool (void)>(a2);
          return 0;
        }
        if ( ++v8 >= v15 )
          goto LABEL_2;
      }
    }
  }
  wistd::function<bool (void)>::~function<bool (void)>(a2);
  return 1;
}
