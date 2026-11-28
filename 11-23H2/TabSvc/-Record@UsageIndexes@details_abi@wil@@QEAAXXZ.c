/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180002A20
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180002500 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180003994 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18001BA98 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180002F84 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x180012A94 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x180012B28 (wil_details_NtUpdateWnfStateData.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180013750 (_alloca_probe.c)
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ @ 0x180017E28 (--1-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18001C128 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  __int64 *v5; // r13
  int v6; // r8d
  unsigned int v7; // r9d
  int v8; // edx
  __int16 v9; // cx
  __int64 v10; // rax
  unsigned int WnfStateData; // ebx
  int v12; // edx
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  void *v15; // rsi
  char v16; // cl
  char *v17; // r14
  char v18; // cl
  char v19; // cl
  unsigned __int64 v20; // rsi
  char *v21; // rbx
  int v22; // esi
  unsigned __int64 v23; // r15
  char *v24; // rbx
  unsigned __int16 v25; // ax
  __int64 v26; // rcx
  char *v27; // rax
  char v28; // si
  unsigned __int64 v29; // r15
  void *v30; // rbx
  HANDLE ProcessHeap; // rax
  int updated; // eax
  HANDLE v33; // rax
  void *v34; // rbx
  HANDLE v35; // rax
  __int64 *v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 Destination[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v40; // [rsp+4Ch] [rbp-B4h] BYREF
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v42; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v43; // [rsp+62h] [rbp-9Eh]
  char v44; // [rsp+64h] [rbp-9Ch]
  __int16 v45; // [rsp+66h] [rbp-9Ah]
  char v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  __int16 *v48; // [rsp+78h] [rbp-88h]
  __int128 v49; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  __int16 v51; // [rsp+98h] [rbp-68h]
  char v52; // [rsp+9Ah] [rbp-66h]
  unsigned __int16 v53; // [rsp+A0h] [rbp-60h]
  char v54; // [rsp+A2h] [rbp-5Eh]
  unsigned int v55; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned __int16 v56; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v57; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-20h] BYREF
  char *v63; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v65; // [rsp+100h] [rbp+0h]
  unsigned __int16 *v66; // [rsp+110h] [rbp+10h]
  char *v67; // [rsp+120h] [rbp+20h]
  char v68[8]; // [rsp+128h] [rbp+28h] BYREF
  void **v69; // [rsp+130h] [rbp+30h] BYREF
  __int128 v70; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v71; // [rsp+148h] [rbp+48h]
  void ***v72; // [rsp+198h] [rbp+98h]
  __int64 v73; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v74; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v75; // [rsp+1B0h] [rbp+B0h]
  __int64 v76; // [rsp+1C0h] [rbp+C0h]
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  __int64 v78; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v79; // [rsp+1D8h] [rbp+D8h]
  __int64 v80; // [rsp+1E0h] [rbp+E0h]
  __int64 v81; // [rsp+1E8h] [rbp+E8h] BYREF
  __int16 v82; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int16 v83; // [rsp+1F2h] [rbp+F2h]
  __int16 v84; // [rsp+1F4h] [rbp+F4h]
  __int16 v85; // [rsp+1F6h] [rbp+F6h]
  char v86; // [rsp+1F8h] [rbp+F8h]
  char v87; // [rsp+1F9h] [rbp+F9h]
  char v88; // [rsp+1FAh] [rbp+FAh] BYREF
  __int64 v89; // [rsp+11F0h] [rbp+10F0h] BYREF

  if ( !*((_BYTE *)this + 56) )
    goto LABEL_45;
  v78 = 0x418A073AA3BC1C75LL;
  v79 = 0x418A073AA3BC2475LL;
  v80 = 0x418A073AA3BC2C75LL;
  v5 = &v78;
  v58 = 0LL;
  v60 = 0LL;
  while ( 1 )
  {
    v6 = *((unsigned __int8 *)this + 8);
    v7 = *((unsigned __int16 *)this + 3);
    v8 = *((unsigned __int8 *)this + 4);
    v9 = *((_WORD *)this + 1);
    v42 = *(_WORD *)this;
    v43 = v9;
    v44 = v8;
    v45 = v7;
    v46 = v6;
    if ( (_WORD)v7 )
    {
      v10 = v7;
      if ( (_BYTE)v6 == 1 )
      {
        v10 = v7 + 2LL;
      }
      else if ( (_BYTE)v6 == 2 )
      {
        v10 = v7 + 4LL;
      }
      v47 = v10;
    }
    else
    {
      v47 = 0LL;
    }
    v48 = 0LL;
    v49 = 0LL;
    lpMem = 0LL;
    v51 = 0;
    v52 = 0;
    v38 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((_DWORD)v5, v8, v6, (unsigned int)&v41, (__int64)&v82, (__int64)&v38);
    wil::details::NtStatusToHr((wil::details *)WnfStateData, v12);
    if ( WnfStateData )
    {
      v13 = 0;
      v38 = 0;
      v41 = 0;
    }
    else
    {
      v13 = v38;
    }
    v14 = v13;
    v15 = lpMem;
    lpMem = 0LL;
    if ( v15 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v15);
    }
    v48 = &v82;
    *(_QWORD *)&v49 = (char *)&v82 + v14;
    *((_QWORD *)&v49 + 1) = &v89;
    v16 = 0;
    HIBYTE(v51) = 0;
    if ( v14 < 0xA )
      goto LABEL_53;
    if ( v82 || v83 > v42 )
      v16 = 1;
    HIBYTE(v51) = v16;
    if ( v82 || v83 != v42 || v84 != v43 || v86 != v44 || v85 != v45 || v87 != v46 )
    {
LABEL_53:
      v82 = 0;
      v83 = v42;
      v84 = v43;
      v86 = v44;
      v85 = v45;
      v87 = v46;
      *(_QWORD *)&v49 = &v88;
    }
    if ( v16 )
      break;
    v59 = 0LL;
    *(_QWORD *)&v65 = &v59;
    *((_QWORD *)&v65 + 1) = &v60;
    v66 = &v42;
    v69 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v70 = v65;
    v71 = &v42;
    v72 = &v69;
    v67 = v68;
    v17 = (char *)(*((_QWORD *)this + 3) + 10LL);
    v18 = *((_BYTE *)this + 4);
    v53 = *((_WORD *)this + 1);
    v54 = v18;
    v55 = 0;
    v56 = 0;
    v57 = 0LL;
    v19 = *((_BYTE *)this + 8);
    LOWORD(v73) = *((_WORD *)this + 3);
    BYTE2(v73) = v19;
    HIDWORD(v73) = 0;
    LOWORD(v74) = 0;
    v75 = 0LL;
    do
    {
LABEL_23:
      v20 = *((_QWORD *)this + 4);
      v21 = v17;
      if ( v54 == 1 )
      {
        v21 = v17 + 2;
        if ( (unsigned __int64)(v17 + 2) > v20 )
          goto LABEL_37;
        *(_QWORD *)&v57 = v17;
        memcpy_s(Destination, 2uLL, v17, 2uLL);
        v55 = Destination[0];
      }
      else if ( v54 == 2 )
      {
        v21 = v17 + 4;
        if ( (unsigned __int64)(v17 + 4) > v20 )
          goto LABEL_37;
        *(_QWORD *)&v57 = v17;
        memcpy_s(&v55, 4uLL, v17, 4uLL);
      }
      v56 = v53;
      if ( !v53 )
      {
        if ( (unsigned __int64)(v21 + 2) > v20 )
        {
LABEL_37:
          if ( v72 )
            ((void (__fastcall *)(void ***))(*v72)[3])(v72);
          v28 = 1;
          goto LABEL_40;
        }
        memcpy_s(&v56, 2uLL, v21, 2uLL);
        v21 += 2;
      }
      v17 = &v21[v56];
      if ( (unsigned __int64)v17 > v20 )
        goto LABEL_37;
      *((_QWORD *)&v57 + 1) = v21;
      v22 = 0;
    }
    while ( !v55 );
    while ( 1 )
    {
      v23 = *((_QWORD *)this + 4);
      v24 = v17;
      if ( BYTE2(v73) == 1 )
      {
        v24 = v17 + 2;
        if ( (unsigned __int64)(v17 + 2) > v23 )
          goto LABEL_23;
        *(_QWORD *)&v75 = v17;
        memcpy_s(&v40, 2uLL, v17, 2uLL);
        HIDWORD(v73) = v40;
      }
      else if ( BYTE2(v73) == 2 )
      {
        v24 = v17 + 4;
        if ( (unsigned __int64)(v17 + 4) > v23 )
          goto LABEL_23;
        *(_QWORD *)&v75 = v17;
        memcpy_s((char *)&v73 + 4, 4uLL, v17, 4uLL);
      }
      v25 = v73;
      LOWORD(v74) = v73;
      if ( !(_WORD)v73 )
      {
        if ( (unsigned __int64)(v24 + 2) > v23 )
          goto LABEL_23;
        memcpy_s(&v74, 2uLL, v24, 2uLL);
        v24 += 2;
        v25 = v74;
      }
      v26 = v25;
      v27 = &v24[v25];
      if ( (unsigned __int64)v27 > v23 )
        goto LABEL_23;
      *((_QWORD *)&v75 + 1) = v24;
      v17 = v27;
      v38 = HIDWORD(v73);
      v62 = v26;
      v63 = v24;
      v64 = v56;
      v61 = *((_QWORD *)&v57 + 1);
      if ( !v72 )
        __fastfail(7u);
      v36 = &v62;
      if ( !((unsigned __int8 (__fastcall *)(void ***, __int64 *, __int64 *, char **))(*v72)[4])(v72, &v61, &v64, &v63) )
        break;
      if ( ++v22 >= v55 )
        goto LABEL_23;
    }
    wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(v68);
    v28 = 0;
LABEL_40:
    if ( (_BYTE)v51 )
    {
      updated = wil_details_NtUpdateWnfStateData(
                  (_DWORD)v5,
                  (_DWORD)v48,
                  (int)v49 - (int)v48,
                  (_DWORD)a4,
                  (_DWORD)v36,
                  v41,
                  1);
      if ( updated == -1073741823 )
      {
        v29 = ++v58;
        v28 = 0;
        goto LABEL_42;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, (_DWORD)v48, v49 - (_DWORD)v48, (_DWORD)a4, v37, 0, 0);
    }
    ++v5;
    v60 = v59;
    v29 = v58;
LABEL_42:
    v30 = lpMem;
    lpMem = 0LL;
    if ( v30 )
    {
      v33 = GetProcessHeap();
      HeapFree(v33, 0, v30);
    }
    if ( v28 || v5 >= &v81 || v29 >= 0x32 )
      goto LABEL_45;
  }
  v34 = lpMem;
  lpMem = 0LL;
  if ( v34 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
  }
LABEL_45:
  if ( *((_BYTE *)this + 120) )
  {
    v78 = 0x418A073AA3BC3475LL;
    v79 = 0x418A073AA3BC3C75LL;
    v80 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v78,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    v73 = 0x418A073AA3BC4C75LL;
    v74 = 0x418A073AA3BC5475LL;
    *(_QWORD *)&v75 = 0x418A073AA3BC5C75LL;
    *((_QWORD *)&v75 + 1) = 0x418A073AA3BC6475LL;
    v76 = 0x418A073AA3BC6C75LL;
    v77 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v73,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}
