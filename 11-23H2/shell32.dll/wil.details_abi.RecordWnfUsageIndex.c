/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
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
  void *v13; // rdx
  char v14; // bl
  __int64 v15; // r9
  int updated; // eax
  __int64 v17; // r9
  DirectUI *v18; // rcx
  DirectUI *v19; // rcx
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+20h] [rbp-E0h]
  __int128 v22; // [rsp+40h] [rbp-C0h]
  _BYTE v23[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v24; // [rsp+68h] [rbp-98h] BYREF
  __int128 v25; // [rsp+70h] [rbp-90h]
  _BYTE *v26; // [rsp+80h] [rbp-80h]
  void ***v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+D8h] [rbp-28h] BYREF
  int v29; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v32[24]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v33; // [rsp+118h] [rbp+18h]
  int v34; // [rsp+120h] [rbp+20h]
  DirectUI *v35; // [rsp+130h] [rbp+30h]
  char v36; // [rsp+138h] [rbp+38h]
  char v37; // [rsp+139h] [rbp+39h]
  char v38[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v31 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v32,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v29 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((__int64)v5, v8, v9, (__int64)&v28, (__int64)v38, (__int64)&v29);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v11 = 0;
      v29 = 0;
      v28 = 0;
    }
    else
    {
      v11 = v29;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v32, v38, v11, (const char *)0x1000);
    if ( v37 )
    {
      break;
    }
    v30 = 0LL;
    *(_QWORD *)&v22 = &v30;
    *((_QWORD *)&v22 + 1) = &v31;
    v24 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v25 = v22;
    v26 = v32;
    v27 = &v24;
    v14 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v23);
    if ( !v36 )
    {
      goto LABEL_11;
    }
    updated = wil_details_NtUpdateWnfStateData((__int64)v5, v33, v34 - (int)v33, v15, v20, v28, 1);
    if ( updated != -1073741823 )
    {
      if ( updated )
      {
        wil_details_NtUpdateWnfStateData((__int64)v5, v33, v34 - v33, v17, v21, 0, 0);
      }
LABEL_11:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v31 = v30;
      goto LABEL_12;
    }
    ++v7;
    v14 = 0;
LABEL_12:
    v18 = v35;
    v35 = 0LL;
    if ( v18 )
    {
      DirectUI::HFree(v18, v13);
    }
    if ( v14 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  v19 = v35;
  v35 = 0LL;
  if ( v19 )
  {
    DirectUI::HFree(v19, v12);
  }
}
