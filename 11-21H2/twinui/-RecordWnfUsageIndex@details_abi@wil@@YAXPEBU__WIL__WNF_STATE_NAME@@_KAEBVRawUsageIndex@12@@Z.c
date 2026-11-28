/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800A2990
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800A2FD0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180098C30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800A2B14 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800A2D40 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800A2E50 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800A2E70 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800A3110 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800BAFB0 (_alloca_probe.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18011CC24 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        unsigned __int16 *a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // rdi
  const struct __WIL__WNF_STATE_NAME *v6; // r15
  unsigned __int64 v7; // rsi
  const struct __WIL__WNF_TYPE_ID *v8; // rdx
  const void *v9; // r8
  wil::details *v10; // rbx
  int v11; // edx
  unsigned int v12; // eax
  void *v13; // rdx
  void *v14; // rdx
  char v15; // bl
  DirectUI *v16; // rcx
  int updated; // eax
  DirectUI *v18; // rcx
  void *v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-D8h]
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h]
  _BYTE *v26; // [rsp+70h] [rbp-90h]
  _BYTE v27[24]; // [rsp+80h] [rbp-80h] BYREF
  void *v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+A0h] [rbp-60h]
  DirectUI *v30; // [rsp+B0h] [rbp-50h]
  char v31; // [rsp+B8h] [rbp-48h]
  char v32; // [rsp+B9h] [rbp-47h]
  _BYTE v33[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v34; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-30h]
  _BYTE *v36; // [rsp+E0h] [rbp-20h]
  void ***v37; // [rsp+130h] [rbp+30h]
  _BYTE v38[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v24 = 0LL;
  while ( 1 )
  {
    LOBYTE(v20) = *((_BYTE *)a3 + 8);
    LOWORD(v19) = a3[3];
    LOBYTE(a4) = *((_BYTE *)a3 + 4);
    wil::details_abi::RawUsageIndex::RawUsageIndex(v27, *a3, a3[1], a4, (_DWORD)v19, v20);
    v22 = 4096;
    v10 = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(v5, v8, v9, &v21, v38, &v22);
    wil::details::NtStatusToHr(v10, v11);
    if ( (_DWORD)v10 )
    {
      v12 = 0;
      v22 = 0;
      v21 = 0;
    }
    else
    {
      v12 = v22;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v27, v38, v12, 0x1000uLL);
    if ( v32 )
      break;
    v23 = 0LL;
    *(_QWORD *)&v25 = &v23;
    *((_QWORD *)&v25 + 1) = &v24;
    v26 = v27;
    v34 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v35 = v25;
    v36 = v27;
    v37 = &v34;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, v33);
    if ( v31 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v28, v29 - (int)v28, a4, v19, v21, 1u);
      if ( updated == -1073741823 )
      {
        ++v7;
        v15 = 0;
        goto LABEL_7;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v28, v29 - (_DWORD)v28, a4, v19, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v24 = v23;
LABEL_7:
    v16 = v30;
    v30 = 0LL;
    if ( v16 )
      DirectUI::HFree(v16, v14);
    if ( v15 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v18 = v30;
  v30 = 0LL;
  if ( v18 )
    DirectUI::HFree(v18, v13);
}
