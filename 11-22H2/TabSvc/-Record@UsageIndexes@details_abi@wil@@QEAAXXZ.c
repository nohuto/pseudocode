/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800028F0
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800024E0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180002F60 (-_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180019DC0 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180002E74 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180010520 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800114B0 (_alloca_probe.c)
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ @ 0x1800160F0 (--1-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18001A418 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18001E7D0 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct __WIL__WNF_TYPE_ID *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // r13
  char v6; // r8
  unsigned int v7; // r9d
  char v8; // dl
  __int16 v9; // cx
  __int64 v10; // rax
  int (*ProcAddress)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *); // rax
  HMODULE ModuleHandleW; // rax
  int v13; // edx
  unsigned int v14; // ebx
  int v15; // edx
  unsigned int v16; // eax
  unsigned __int64 v17; // rbx
  void *v18; // rsi
  char v19; // cl
  char *v20; // r14
  char v21; // cl
  char v22; // cl
  unsigned __int64 v23; // rsi
  char *v24; // rbx
  int v25; // esi
  unsigned __int64 v26; // r15
  char *v27; // rbx
  unsigned __int16 v28; // ax
  __int64 v29; // rcx
  char *v30; // rax
  char v31; // si
  unsigned __int64 v32; // r15
  void *v33; // rbx
  HANDLE ProcessHeap; // rax
  int updated; // eax
  HANDLE v36; // rax
  void *v37; // rbx
  HANDLE v38; // rax
  __int16 *v39; // [rsp+20h] [rbp-E0h]
  unsigned __int16 Destination[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v41; // [rsp+44h] [rbp-BCh] BYREF
  char *v42; // [rsp+48h] [rbp-B8h]
  unsigned int v43[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v45; // [rsp+62h] [rbp-9Eh]
  char v46; // [rsp+64h] [rbp-9Ch]
  __int16 v47; // [rsp+66h] [rbp-9Ah]
  char v48; // [rsp+68h] [rbp-98h]
  __int64 v49; // [rsp+70h] [rbp-90h]
  void *v50; // [rsp+78h] [rbp-88h]
  __int128 v51; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  __int16 v53; // [rsp+98h] [rbp-68h]
  char v54; // [rsp+9Ah] [rbp-66h]
  unsigned __int16 v55; // [rsp+A0h] [rbp-60h]
  char v56; // [rsp+A2h] [rbp-5Eh]
  unsigned int v57; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned __int16 v58; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v61; // [rsp+C8h] [rbp-38h]
  __int64 v62; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v64; // [rsp+E0h] [rbp-20h] BYREF
  char *v65; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v68; // [rsp+100h] [rbp+0h]
  unsigned __int16 *v69; // [rsp+110h] [rbp+10h]
  char v70[8]; // [rsp+120h] [rbp+20h] BYREF
  void **v71; // [rsp+128h] [rbp+28h] BYREF
  __int128 v72; // [rsp+130h] [rbp+30h]
  unsigned __int16 *v73; // [rsp+140h] [rbp+40h]
  void ***v74; // [rsp+190h] [rbp+90h]
  __int64 v75; // [rsp+198h] [rbp+98h] BYREF
  __int64 v76; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v77; // [rsp+1A8h] [rbp+A8h]
  __int64 v78; // [rsp+1B8h] [rbp+B8h]
  __int64 v79; // [rsp+1C0h] [rbp+C0h]
  __int64 v80; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v81; // [rsp+1D0h] [rbp+D0h]
  __int64 v82; // [rsp+1D8h] [rbp+D8h]
  __int16 v83; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned __int16 v84; // [rsp+1E2h] [rbp+E2h]
  __int16 v85; // [rsp+1E4h] [rbp+E4h]
  __int16 v86; // [rsp+1E6h] [rbp+E6h]
  char v87; // [rsp+1E8h] [rbp+E8h]
  char v88; // [rsp+1E9h] [rbp+E9h]
  char v89; // [rsp+1EAh] [rbp+EAh] BYREF
  __int64 v90; // [rsp+11E0h] [rbp+10E0h] BYREF

  if ( !*((_BYTE *)this + 56) )
    goto LABEL_49;
  v80 = 0x418A073AA3BC1C75LL;
  v81 = 0x418A073AA3BC2475LL;
  v82 = 0x418A073AA3BC2C75LL;
  v5 = (const struct __WIL__WNF_STATE_NAME *)&v80;
  v61 = 0LL;
  v63 = 0LL;
  while ( 1 )
  {
    v6 = *((_BYTE *)this + 8);
    v7 = *((unsigned __int16 *)this + 3);
    v8 = *((_BYTE *)this + 4);
    v9 = *((_WORD *)this + 1);
    v44 = *(_WORD *)this;
    v45 = v9;
    v46 = v8;
    v47 = v7;
    v48 = v6;
    if ( (_WORD)v7 )
    {
      v10 = v7;
      if ( v6 == 1 )
      {
        v10 = v7 + 2LL;
      }
      else if ( v6 == 2 )
      {
        v10 = v7 + 4LL;
      }
      v49 = v10;
    }
    else
    {
      v49 = 0LL;
    }
    v50 = 0LL;
    v51 = 0LL;
    lpMem = 0LL;
    v53 = 0;
    v54 = 0;
    LODWORD(v42) = 4096;
    ProcAddress = g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData )
      goto LABEL_12;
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
LABEL_12:
      v39 = &v83;
      v14 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              v43);
      wil::details::NtStatusToHr((wil::details *)v14, v15);
      if ( !v14 )
      {
        v16 = (unsigned int)v42;
        goto LABEL_14;
      }
    }
    else
    {
      wil::details::NtStatusToHr((wil::details *)0xC0000139LL, v13);
    }
    v16 = 0;
    LODWORD(v42) = 0;
    v43[0] = 0;
LABEL_14:
    v17 = v16;
    v18 = lpMem;
    lpMem = 0LL;
    if ( v18 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
    }
    v50 = &v83;
    *(_QWORD *)&v51 = (char *)&v83 + v17;
    *((_QWORD *)&v51 + 1) = &v90;
    v19 = 0;
    HIBYTE(v53) = 0;
    if ( v17 < 0xA )
      goto LABEL_58;
    if ( v83 || v84 > v44 )
      v19 = 1;
    HIBYTE(v53) = v19;
    if ( v83 || v84 != v44 || v85 != v45 || v87 != v46 || v86 != v47 || v88 != v48 )
    {
LABEL_58:
      v83 = 0;
      v84 = v44;
      v85 = v45;
      v87 = v46;
      v86 = v47;
      v88 = v48;
      *(_QWORD *)&v51 = &v89;
    }
    if ( v19 )
      break;
    v62 = 0LL;
    *(_QWORD *)&v68 = &v62;
    *((_QWORD *)&v68 + 1) = &v63;
    v69 = &v44;
    v71 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v72 = v68;
    v73 = &v44;
    v74 = &v71;
    v42 = v70;
    v20 = (char *)(*((_QWORD *)this + 3) + 10LL);
    v21 = *((_BYTE *)this + 4);
    v55 = *((_WORD *)this + 1);
    v56 = v21;
    v57 = 0;
    v58 = 0;
    v59 = 0LL;
    v22 = *((_BYTE *)this + 8);
    LOWORD(v75) = *((_WORD *)this + 3);
    BYTE2(v75) = v22;
    HIDWORD(v75) = 0;
    LOWORD(v76) = 0;
    v77 = 0LL;
    do
    {
LABEL_27:
      v23 = *((_QWORD *)this + 4);
      v24 = v20;
      if ( v56 == 1 )
      {
        v24 = v20 + 2;
        if ( (unsigned __int64)(v20 + 2) > v23 )
          goto LABEL_41;
        *(_QWORD *)&v59 = v20;
        memcpy_s(Destination, 2uLL, v20, 2uLL);
        v57 = Destination[0];
      }
      else if ( v56 == 2 )
      {
        v24 = v20 + 4;
        if ( (unsigned __int64)(v20 + 4) > v23 )
          goto LABEL_41;
        *(_QWORD *)&v59 = v20;
        memcpy_s(&v57, 4uLL, v20, 4uLL);
      }
      v58 = v55;
      if ( !v55 )
      {
        if ( (unsigned __int64)(v24 + 2) > v23 )
        {
LABEL_41:
          if ( v74 )
            ((void (__fastcall *)(void ***))(*v74)[3])(v74);
          v31 = 1;
          goto LABEL_44;
        }
        memcpy_s(&v58, 2uLL, v24, 2uLL);
        v24 += 2;
      }
      v20 = &v24[v58];
      if ( (unsigned __int64)v20 > v23 )
        goto LABEL_41;
      *((_QWORD *)&v59 + 1) = v24;
      v25 = 0;
    }
    while ( !v57 );
    while ( 1 )
    {
      v26 = *((_QWORD *)this + 4);
      v27 = v20;
      if ( BYTE2(v75) == 1 )
      {
        v27 = v20 + 2;
        if ( (unsigned __int64)(v20 + 2) > v26 )
          goto LABEL_27;
        *(_QWORD *)&v77 = v20;
        memcpy_s(&v41, 2uLL, v20, 2uLL);
        HIDWORD(v75) = v41;
      }
      else if ( BYTE2(v75) == 2 )
      {
        v27 = v20 + 4;
        if ( (unsigned __int64)(v20 + 4) > v26 )
          goto LABEL_27;
        *(_QWORD *)&v77 = v20;
        memcpy_s((char *)&v75 + 4, 4uLL, v20, 4uLL);
      }
      v28 = v75;
      LOWORD(v76) = v75;
      if ( !(_WORD)v75 )
      {
        if ( (unsigned __int64)(v27 + 2) > v26 )
          goto LABEL_27;
        memcpy_s(&v76, 2uLL, v27, 2uLL);
        v27 += 2;
        v28 = v76;
      }
      v29 = v28;
      v30 = &v27[v28];
      if ( (unsigned __int64)v30 > v26 )
        goto LABEL_27;
      *((_QWORD *)&v77 + 1) = v27;
      v20 = v30;
      v60 = HIDWORD(v75);
      v64 = v29;
      v65 = v27;
      v66 = v58;
      v67 = *((_QWORD *)&v59 + 1);
      if ( !v74 )
        __fastfail(7u);
      v39 = (__int16 *)&v64;
      if ( !((unsigned __int8 (__fastcall *)(void ***, __int64 *, __int64 *, char **))(*v74)[4])(v74, &v67, &v66, &v65) )
        break;
      if ( ++v25 >= v57 )
        goto LABEL_27;
    }
    wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(v70);
    v31 = 0;
LABEL_44:
    if ( (_BYTE)v53 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v50, (int)v51 - (int)v50, a4, v39, v43[0], 1u);
      if ( updated == -1073741823 )
      {
        v32 = ++v61;
        v31 = 0;
        goto LABEL_46;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v50, v51 - (_DWORD)v50, a4, v39, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v63 = v62;
    v32 = v61;
LABEL_46:
    v33 = lpMem;
    lpMem = 0LL;
    if ( v33 )
    {
      v36 = GetProcessHeap();
      HeapFree(v36, 0, v33);
    }
    if ( v31 || v5 >= (const struct __WIL__WNF_STATE_NAME *)&v83 || v32 >= 0x32 )
      goto LABEL_49;
  }
  v37 = lpMem;
  lpMem = 0LL;
  if ( v37 )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v37);
  }
LABEL_49:
  if ( *((_BYTE *)this + 120) )
  {
    v80 = 0x418A073AA3BC3475LL;
    v81 = 0x418A073AA3BC3C75LL;
    v82 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v80,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    v75 = 0x418A073AA3BC4C75LL;
    v76 = 0x418A073AA3BC5475LL;
    *(_QWORD *)&v77 = 0x418A073AA3BC5C75LL;
    *((_QWORD *)&v77 + 1) = 0x418A073AA3BC6475LL;
    v78 = 0x418A073AA3BC6C75LL;
    v79 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v75,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}
