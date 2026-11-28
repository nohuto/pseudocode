/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x140016E2C
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140016DA0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x140017050 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140017158 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x140017178 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140017EC0 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1400406C0 (_alloca_probe.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x140062628 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v4; // r15
  unsigned __int64 v5; // r14
  const struct __WIL__WNF_STATE_NAME *v7; // rbx
  __int16 v8; // cx
  char v9; // al
  int (*ProcAddress)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *); // rax
  HMODULE ModuleHandleW; // rax
  int v12; // edx
  unsigned int v13; // edi
  unsigned int v14; // eax
  char v15; // di
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  void *v17; // rcx
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v19; // r9
  void *v20; // rcx
  _BYTE *v21; // [rsp+20h] [rbp-E0h]
  unsigned int v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+54h] [rbp-ACh]
  __int16 v25; // [rsp+56h] [rbp-AAh]
  char v26; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  void *v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  void *v30; // [rsp+80h] [rbp-80h]
  __int16 v31; // [rsp+88h] [rbp-78h]
  char v32; // [rsp+8Ah] [rbp-76h]
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-60h]
  _WORD *v36; // [rsp+B0h] [rbp-50h]
  __int16 v37; // [rsp+C0h] [rbp-40h] BYREF
  char v38; // [rsp+C2h] [rbp-3Eh]
  int v39; // [rsp+C4h] [rbp-3Ch]
  __int16 v40; // [rsp+C8h] [rbp-38h]
  __int128 v41; // [rsp+D0h] [rbp-30h]
  _BYTE v42[8]; // [rsp+E0h] [rbp-20h] BYREF
  void **v43; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v44; // [rsp+F0h] [rbp-10h]
  _WORD *v45; // [rsp+100h] [rbp+0h]
  void ***v46; // [rsp+150h] [rbp+50h]
  _BYTE v47[4096]; // [rsp+160h] [rbp+60h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0LL;
  v34 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v23[0] = *(_WORD *)a3;
    v23[1] = *(_WORD *)(a3 + 2);
    v24 = *(_BYTE *)(a3 + 4);
    v9 = *(_BYTE *)(a3 + 8);
    v26 = v9;
    v25 = v8;
    if ( v8 )
    {
      v37 = v8;
      v38 = v9;
      v41 = 0LL;
      v39 = 0;
      v40 = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
    }
    else
    {
      Size = 0LL;
    }
    ProcAddress = g_wil_details_pfnNtQueryWnfStateData;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    v32 = 0;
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
      v21 = v47;
      v13 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v7,
              0LL,
              0LL,
              &v22[1]);
    }
    else
    {
      v13 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v13, v12);
    if ( v13 )
    {
      v14 = 0;
      v22[1] = 0;
    }
    else
    {
      v14 = 4096;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v23, v47, v14, 0x1000uLL);
    if ( HIBYTE(v31) )
      break;
    v33 = 0LL;
    *(_QWORD *)&v35 = &v33;
    *((_QWORD *)&v35 + 1) = &v34;
    v36 = v23;
    v43 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v46 = &v43;
    v44 = v35;
    v45 = v23;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, v42);
    if ( (_BYTE)v31 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v28, (int)v29 - (int)v28, v16, v21, v22[1], 1u);
      if ( updated == -1073741823 )
      {
        ++v5;
        v15 = 0;
        goto LABEL_14;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v28, v29 - (_DWORD)v28, v19, v21, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v34 = v33;
LABEL_14:
    v17 = v30;
    v30 = 0LL;
    if ( v17 )
      MemoryFree(v17);
    if ( v15 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v20 = v30;
  v30 = 0LL;
  if ( v20 )
    MemoryFree(v20);
}
