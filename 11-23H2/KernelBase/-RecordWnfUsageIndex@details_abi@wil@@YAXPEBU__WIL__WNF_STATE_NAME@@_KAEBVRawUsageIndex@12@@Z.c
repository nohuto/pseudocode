/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180073354
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800739E0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18004336C (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800734D0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800734F0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180073DC8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A608 (-MemoryFree@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800B6648 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x1800B66D4 (wil_details_NtUpdateWnfStateData.c)
 *     __chkstk_1 @ 0x1800EBBE3 (__chkstk_1.c)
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
  int v8; // edx
  int v9; // r8d
  wil::details *WnfStateData; // rbx
  int v11; // edx
  unsigned int v12; // eax
  char v13; // bl
  int v14; // r9d
  void *v15; // rcx
  int updated; // eax
  int v17; // r9d
  void *v18; // rcx
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+20h] [rbp-E0h]
  __int128 v21; // [rsp+40h] [rbp-C0h]
  _BYTE v22[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v23; // [rsp+68h] [rbp-98h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h]
  _BYTE *v25; // [rsp+80h] [rbp-80h]
  void ***v26; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v27; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v30[24]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v31; // [rsp+108h] [rbp+8h]
  int v32; // [rsp+110h] [rbp+10h]
  void *v33; // [rsp+120h] [rbp+20h]
  char v34; // [rsp+128h] [rbp+28h]
  char v35; // [rsp+129h] [rbp+29h]
  _BYTE v36[4096]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v29 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v30,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    LODWORD(v27) = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v7,
                                                   v8,
                                                   v9,
                                                   (unsigned int)&v27 + 4,
                                                   (__int64)v36,
                                                   (__int64)&v27);
    wil::details::NtStatusToHr(WnfStateData, v11);
    if ( (_DWORD)WnfStateData )
    {
      v12 = 0;
      v27 = 0LL;
    }
    else
    {
      v12 = v27;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v30, v36, v12, 0x1000uLL);
    if ( v35 )
      break;
    v28 = 0LL;
    *(_QWORD *)&v21 = &v28;
    *((_QWORD *)&v21 + 1) = &v29;
    v23 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v26 = &v23;
    v24 = v21;
    v25 = v30;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, v22);
    if ( v34 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v7, v31, v32 - (int)v31, v14, v19, HIDWORD(v27), 1);
      if ( updated == -1073741823 )
      {
        ++v4;
        v13 = 0;
        goto LABEL_7;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v7, v31, v32 - v31, v17, v20, 0, 0);
    }
    v7 = (wil::details_abi *)((char *)v7 + 8);
    v29 = v28;
LABEL_7:
    v15 = v33;
    v33 = 0LL;
    if ( v15 )
      MemoryFree(v15);
    if ( v13 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  v18 = v33;
  v33 = 0LL;
  if ( v18 )
    MemoryFree(v18);
}
