/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180066AB4
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800660EC (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z @ 0x180044FE8 (-reset@-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180062B20 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800653D8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180065B0C (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800681F4 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     wil_details_NtQueryWnfStateData @ 0x18006A8E8 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x18006A960 (wil_details_NtUpdateWnfStateData.c)
 *     _alloca_probe @ 0x1802AE630 (_alloca_probe.c)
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
  int v8; // edx
  int v9; // r8d
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  char v12; // bl
  int v13; // r9d
  int updated; // eax
  int v15; // r9d
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  _BYTE *v23; // [rsp+70h] [rbp-90h]
  _BYTE v24[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-60h]
  void *v27; // [rsp+B0h] [rbp-50h] BYREF
  char v28; // [rsp+B8h] [rbp-48h]
  char v29; // [rsp+B9h] [rbp-47h]
  _BYTE v30[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v31; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-30h]
  _BYTE *v33; // [rsp+E0h] [rbp-20h]
  void ***v34; // [rsp+130h] [rbp+30h]
  _BYTE v35[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v21 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v24,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v18 = 0;
    v19 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((_DWORD)v5, v8, v9, (unsigned int)&v18, (__int64)v35, (__int64)&v19);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v11 = 0;
      v19 = 0;
      v18 = 0;
    }
    else
    {
      v11 = v19;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v24, v35, v11, 0x1000uLL);
    if ( v29 )
      break;
    v20 = 0LL;
    *(_QWORD *)&v22 = &v20;
    *((_QWORD *)&v22 + 1) = &v21;
    v23 = v24;
    v31 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v32 = v22;
    v33 = v24;
    v34 = &v31;
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v30);
    if ( v28 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v25, v26 - (int)v25, v13, v16, v18, 1);
      if ( updated == -1073741823 )
      {
        ++v7;
        v12 = 0;
        goto LABEL_12;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v25, v26 - v25, v15, v17, 0, 0);
    }
    v5 = (wil::details_abi *)((char *)v5 + 8);
    v21 = v20;
LABEL_12:
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset(&v27, 0LL);
    if ( v12 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(&v27, 0LL);
}
