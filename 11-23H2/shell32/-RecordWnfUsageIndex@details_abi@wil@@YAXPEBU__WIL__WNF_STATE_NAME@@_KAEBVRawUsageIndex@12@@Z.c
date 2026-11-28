/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180250500
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18024FF10 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800DBA74 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800FD0E8 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x1800FD17C (wil_details_NtUpdateWnfStateData.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18024DB14 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18024F6F0 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18024FBFC (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  void *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  void *v15; // rdx
  char v16; // bl
  __int64 v17; // r9
  int updated; // eax
  __int64 v19; // r9
  DirectUI *v20; // rcx
  DirectUI *v21; // rcx
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+20h] [rbp-E0h]
  __int128 v24; // [rsp+40h] [rbp-C0h]
  _BYTE v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v26; // [rsp+68h] [rbp-98h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h]
  _BYTE *v28; // [rsp+80h] [rbp-80h]
  void ***v29; // [rsp+D0h] [rbp-30h]
  int v30; // [rsp+D8h] [rbp-28h] BYREF
  int v31; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v34[24]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v35; // [rsp+118h] [rbp+18h]
  int v36; // [rsp+120h] [rbp+20h]
  DirectUI *v37; // [rsp+130h] [rbp+30h]
  char v38; // [rsp+138h] [rbp+38h]
  char v39; // [rsp+139h] [rbp+39h]
  char v40[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v33 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v34,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v31 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((__int64)v5, v8, v9, (__int64)&v30, (__int64)v40, (__int64)&v31);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v11 = 0;
      v31 = 0;
      v30 = 0;
    }
    else
    {
      v11 = v31;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v34, v40, v11, (const char *)0x1000);
    if ( v39 )
      break;
    v32 = 0LL;
    *(_QWORD *)&v24 = &v32;
    *((_QWORD *)&v24 + 1) = &v33;
    v26 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v27 = v24;
    v28 = v34;
    v29 = &v26;
    v16 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v25, v13, v14);
    if ( !v38 )
      goto LABEL_11;
    updated = wil_details_NtUpdateWnfStateData((__int64)v5, v35, v36 - (int)v35, v17, v22, v30, 1);
    if ( updated != -1073741823 )
    {
      if ( updated )
        wil_details_NtUpdateWnfStateData((__int64)v5, v35, v36 - v35, v19, v23, 0, 0);
LABEL_11:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v33 = v32;
      goto LABEL_12;
    }
    ++v7;
    v16 = 0;
LABEL_12:
    v20 = v37;
    v37 = 0LL;
    if ( v20 )
      DirectUI::HFree(v20, v15);
    if ( v16 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v21 = v37;
  v37 = 0LL;
  if ( v21 )
    DirectUI::HFree(v21, v12);
}
