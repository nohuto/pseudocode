/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callees:
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // dl
  char v5; // cl
  int v6; // edi
  __int64 v7; // r15
  __int64 v8; // rcx
  unsigned __int8 *v10[2]; // [rsp+40h] [rbp-49h] BYREF
  __int16 v11; // [rsp+50h] [rbp-39h] BYREF
  char v12; // [rsp+52h] [rbp-37h]
  unsigned int v13; // [rsp+54h] [rbp-35h]
  unsigned __int16 v14; // [rsp+58h] [rbp-31h]
  __int128 v15; // [rsp+60h] [rbp-29h]
  __int16 v16; // [rsp+70h] [rbp-19h] BYREF
  char v17; // [rsp+72h] [rbp-17h]
  int v18; // [rsp+74h] [rbp-15h]
  unsigned __int16 v19; // [rsp+78h] [rbp-11h]
  __int128 v20; // [rsp+80h] [rbp-9h]
  __int64 v21; // [rsp+90h] [rbp+7h] BYREF
  __int64 v22; // [rsp+98h] [rbp+Fh] BYREF
  int v23; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+B0h] [rbp+27h] BYREF

  v10[1] = (unsigned __int8 *)a2;
  v10[0] = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v11 = *(_WORD *)(a1 + 2);
  v12 = v4;
  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  v5 = *(_BYTE *)(a1 + 8);
  v16 = *(_WORD *)(a1 + 6);
  v17 = v5;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v11,
            v10,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v6 = 0;
    if ( v13 )
    {
      v7 = *((_QWORD *)&v15 + 1);
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v16,
                v10,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v23 = v18;
        v24 = v19;
        v21 = *((_QWORD *)&v20 + 1);
        v25 = v14;
        v22 = v7;
        v8 = *(_QWORD *)(a2 + 112);
        if ( !v8 )
        {
          __fastfail(7u);
        }
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v8 + 32LL))(
                v8,
                &v22,
                &v25,
                &v21,
                &v24,
                &v23) )
        {
          wistd::function<bool (void)>::~function<bool (void)>(a2);
          return 0;
        }
        if ( ++v6 >= v13 )
        {
          goto LABEL_2;
        }
      }
    }
  }
  wistd::function<bool (void)>::~function<bool (void)>(a2);
  return 1;
}
