/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // rsi
  wil::details_abi *v5; // r15
  wil::details_abi *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  void *v12; // rdx
  void *v13; // rdx
  char v14; // bl
  __int64 v15; // r9
  wil::details *v16; // rcx
  int updated; // eax
  __int64 v18; // r9
  wil::details *v19; // rcx
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h]
  _BYTE *v26; // [rsp+70h] [rbp-90h]
  _BYTE v27[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+A0h] [rbp-60h]
  wil::details *v30; // [rsp+B0h] [rbp-50h]
  char v31; // [rsp+B8h] [rbp-48h]
  char v32; // [rsp+B9h] [rbp-47h]
  _BYTE v33[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v34; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-30h]
  _BYTE *v36; // [rsp+E0h] [rbp-20h]
  void ***v37; // [rsp+130h] [rbp+30h]
  char v38[4096]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v24 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v27,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    LODWORD(v22) = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((__int64)v7, v8, v9, (__int64)&v22 + 4, (__int64)v38, (__int64)&v22);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v11 = 0;
      v22 = 0LL;
    }
    else
    {
      v11 = v22;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v27, v38, v11, (const char *)0x1000);
    if ( v32 )
    {
      break;
    }
    v23 = 0LL;
    *(_QWORD *)&v25 = &v23;
    *((_QWORD *)&v25 + 1) = &v24;
    v26 = v27;
    v34 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v37 = &v34;
    v35 = v25;
    v36 = v27;
    v14 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v33);
    if ( v31 )
    {
      updated = wil_details_NtUpdateWnfStateData((__int64)v7, v28, v29 - (int)v28, v15, v20, SHIDWORD(v22), 1);
      if ( updated == -1073741823 )
      {
        ++v4;
        v14 = 0;
        goto LABEL_7;
      }
      if ( updated )
      {
        wil_details_NtUpdateWnfStateData((__int64)v7, v28, v29 - v28, v18, v21, 0, 0);
      }
    }
    v7 = (wil::details_abi *)((char *)v7 + 8);
    v24 = v23;
LABEL_7:
    v16 = v30;
    v30 = 0LL;
    if ( v16 )
    {
      wil::details::FreeProcessHeap(v16, v13);
    }
    if ( v14 || v7 >= v5 || v4 >= 0x32 )
    {
      return;
    }
  }
  v19 = v30;
  v30 = 0LL;
  if ( v19 )
  {
    wil::details::FreeProcessHeap(v19, v12);
  }
}
