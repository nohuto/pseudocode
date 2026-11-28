/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180084E78
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180084468 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x180068690 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180084524 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180084544 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800850D4 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180085358 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // rbx
  const struct __WIL__WNF_STATE_NAME *v6; // r15
  unsigned __int64 v7; // r14
  char v8; // r9
  __int16 v9; // r8
  char v10; // dl
  __int16 v11; // cx
  int (*ProcAddress)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *); // rax
  HMODULE ModuleHandleW; // rax
  unsigned int v14; // edi
  unsigned int v15; // eax
  void *v16; // rdx
  void *v17; // rdx
  char v18; // di
  const struct __WIL__WNF_TYPE_ID *v19; // r9
  DirectUI *v20; // rcx
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v22; // r9
  DirectUI *v23; // rcx
  char *v24; // [rsp+20h] [rbp-E0h]
  __int128 v25; // [rsp+40h] [rbp-C0h]
  __int16 v26; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+62h] [rbp-9Eh]
  int v28; // [rsp+64h] [rbp-9Ch]
  __int16 v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h]
  _BYTE v31[8]; // [rsp+80h] [rbp-80h] BYREF
  void **v32; // [rsp+88h] [rbp-78h] BYREF
  __int128 v33; // [rsp+90h] [rbp-70h]
  _WORD *v34; // [rsp+A0h] [rbp-60h]
  void ***v35; // [rsp+F0h] [rbp-10h]
  unsigned int v36; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v37; // [rsp+100h] [rbp+0h]
  _WORD v38[2]; // [rsp+110h] [rbp+10h] BYREF
  char v39; // [rsp+114h] [rbp+14h]
  __int16 v40; // [rsp+116h] [rbp+16h]
  char v41; // [rsp+118h] [rbp+18h]
  unsigned __int64 Size; // [rsp+120h] [rbp+20h]
  void *v43; // [rsp+128h] [rbp+28h]
  __int128 v44; // [rsp+130h] [rbp+30h]
  DirectUI *v45; // [rsp+140h] [rbp+40h]
  __int16 v46; // [rsp+148h] [rbp+48h]
  char v47; // [rsp+14Ah] [rbp+4Ah]
  __int64 v48; // [rsp+150h] [rbp+50h] BYREF
  __int64 v49; // [rsp+158h] [rbp+58h] BYREF
  char v50[4096]; // [rsp+160h] [rbp+60h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v49 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(_WORD *)(a3 + 6);
    v10 = *(_BYTE *)(a3 + 4);
    v11 = *(_WORD *)(a3 + 2);
    v38[0] = *(_WORD *)a3;
    v38[1] = v11;
    v39 = v10;
    v40 = v9;
    v41 = v8;
    if ( v9 )
    {
      v26 = v9;
      v27 = v8;
      v28 = 0;
      v29 = 0;
      v30 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v26);
    }
    else
    {
      Size = 0LL;
    }
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0;
    v47 = 0;
    LODWORD(v37) = 4096;
    ProcAddress = g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData )
      goto LABEL_8;
    ModuleHandleW = g_wil_details_ntdllModuleHandle;
    if ( !g_wil_details_ntdllModuleHandle )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      g_wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
    g_wil_details_pfnNtQueryWnfStateData = ProcAddress;
    if ( ProcAddress )
    {
LABEL_8:
      v24 = v50;
      v14 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              &v36);
    }
    else
    {
      v14 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v14);
    if ( v14 )
    {
      v15 = 0;
      LODWORD(v37) = 0;
      v36 = 0;
    }
    else
    {
      v15 = v37;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v38, v50, v15, (const char *)0x1000);
    if ( HIBYTE(v46) )
      break;
    v48 = 0LL;
    *(_QWORD *)&v25 = &v48;
    *((_QWORD *)&v25 + 1) = &v49;
    v32 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v33 = v25;
    v34 = v38;
    v35 = &v32;
    v18 = wil::details_abi::RawUsageIndex::Iterate(a3, v31);
    if ( (_BYTE)v46 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v43, (int)v44 - (int)v43, v19, v24, v36, 1u);
      if ( updated == -1073741823 )
      {
        ++v7;
        v18 = 0;
        goto LABEL_14;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v43, v44 - (_DWORD)v43, v22, v24, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v49 = v48;
LABEL_14:
    v20 = v45;
    v45 = 0LL;
    if ( v20 )
      DirectUI::HFree(v20, v17);
    if ( v18 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v23 = v45;
  v45 = 0LL;
  if ( v23 )
    DirectUI::HFree(v23, v16);
}
