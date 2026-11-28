/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14003208C
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140032478 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1400323E8 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140032504 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1400325FC (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140032710 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x140046398 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x14004642C (wil_details_NtUpdateWnfStateData.c)
 *     _alloca_probe @ 0x140057640 (_alloca_probe.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v4; // r15
  unsigned __int64 v5; // r14
  wil::details_abi *v7; // rdi
  __int16 v8; // cx
  char v9; // al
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
  unsigned __int64 v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+54h] [rbp-ACh]
  __int16 v24; // [rsp+56h] [rbp-AAh]
  char v25; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  void *v29; // [rsp+80h] [rbp-80h]
  __int16 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+8Ah] [rbp-76h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-60h]
  _WORD *v35; // [rsp+B0h] [rbp-50h]
  __int16 v36; // [rsp+C0h] [rbp-40h] BYREF
  char v37; // [rsp+C2h] [rbp-3Eh]
  int v38; // [rsp+C4h] [rbp-3Ch]
  __int16 v39; // [rsp+C8h] [rbp-38h]
  __int128 v40; // [rsp+D0h] [rbp-30h]
  _BYTE v41[8]; // [rsp+E0h] [rbp-20h] BYREF
  void **v42; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v43; // [rsp+F0h] [rbp-10h]
  _WORD *v44; // [rsp+100h] [rbp+0h]
  void ***v45; // [rsp+150h] [rbp+50h]
  _BYTE v46[4096]; // [rsp+160h] [rbp+60h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0LL;
  v33 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v22[0] = *(_WORD *)a3;
    v22[1] = *(_WORD *)(a3 + 2);
    v23 = *(_BYTE *)(a3 + 4);
    v9 = *(_BYTE *)(a3 + 8);
    v25 = v9;
    v24 = v8;
    if ( v8 )
    {
      v36 = v8;
      v37 = v9;
      v40 = 0LL;
      v38 = 0;
      v39 = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v36);
    }
    else
    {
      Size = 0LL;
    }
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    v30 = 0;
    v31 = 0;
    LODWORD(v21[0]) = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v7,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)v21 + 4,
                                                   (__int64)v46,
                                                   (__int64)v21);
    wil::details::NtStatusToHr(WnfStateData, v11);
    if ( (_DWORD)WnfStateData )
    {
      v12 = 0;
      v21[0] = 0LL;
    }
    else
    {
      v12 = v21[0];
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v22, v46, v12, 0x1000uLL);
    if ( HIBYTE(v30) )
      break;
    v32 = 0LL;
    *(_QWORD *)&v34 = &v32;
    *((_QWORD *)&v34 + 1) = &v33;
    v35 = v22;
    v42 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v45 = &v42;
    v43 = v34;
    v44 = v22;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, v41);
    if ( (_BYTE)v30 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v7, v27, (int)v28 - (int)v27, v14, v19, HIDWORD(v21[0]), 1);
      if ( updated == -1073741823 )
      {
        ++v5;
        v13 = 0;
        goto LABEL_9;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v7, v27, v28 - v27, v17, v20, 0, 0);
    }
    v7 = (wil::details_abi *)((char *)v7 + 8);
    v33 = v32;
LABEL_9:
    v15 = v29;
    v29 = 0LL;
    if ( v15 )
      MemoryFree(v15);
    if ( v13 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v18 = v29;
  v29 = 0LL;
  if ( v18 )
    MemoryFree(v18);
}
