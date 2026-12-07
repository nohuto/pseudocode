/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  __int64 *v5; // r13
  __int64 v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // rdx
  __int16 v9; // cx
  __int64 v10; // rax
  unsigned int WnfStateData; // ebx
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  void *v14; // rsi
  char v15; // cl
  char *v16; // r14
  char v17; // cl
  char v18; // cl
  unsigned __int64 v19; // rsi
  char *v20; // rbx
  int v21; // esi
  unsigned __int64 v22; // r15
  char *v23; // rbx
  unsigned __int16 v24; // ax
  __int64 v25; // rcx
  char *v26; // rax
  char v27; // si
  unsigned __int64 v28; // r15
  void *v29; // rbx
  HANDLE ProcessHeap; // rax
  int updated; // eax
  HANDLE v32; // rax
  void *v33; // rbx
  HANDLE v34; // rax
  __int64 *v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 Destination[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v39; // [rsp+4Ch] [rbp-B4h] BYREF
  int v40[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v41; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v42; // [rsp+62h] [rbp-9Eh]
  char v43; // [rsp+64h] [rbp-9Ch]
  __int16 v44; // [rsp+66h] [rbp-9Ah]
  char v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int16 *v47; // [rsp+78h] [rbp-88h]
  __int128 v48; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  __int16 v50; // [rsp+98h] [rbp-68h]
  char v51; // [rsp+9Ah] [rbp-66h]
  unsigned __int16 v52; // [rsp+A0h] [rbp-60h]
  char v53; // [rsp+A2h] [rbp-5Eh]
  unsigned int v54; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned __int16 v55; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v56; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-20h] BYREF
  char *v62; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v64; // [rsp+100h] [rbp+0h]
  unsigned __int16 *v65; // [rsp+110h] [rbp+10h]
  char *v66; // [rsp+120h] [rbp+20h]
  char v67[8]; // [rsp+128h] [rbp+28h] BYREF
  void **v68; // [rsp+130h] [rbp+30h] BYREF
  __int128 v69; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v70; // [rsp+148h] [rbp+48h]
  void ***v71; // [rsp+198h] [rbp+98h]
  __int64 v72; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v73; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v74; // [rsp+1B0h] [rbp+B0h]
  __int64 v75; // [rsp+1C0h] [rbp+C0h]
  __int64 v76; // [rsp+1C8h] [rbp+C8h]
  __int64 v77; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v78; // [rsp+1D8h] [rbp+D8h]
  __int64 v79; // [rsp+1E0h] [rbp+E0h]
  __int64 v80; // [rsp+1E8h] [rbp+E8h] BYREF
  __int16 v81; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int16 v82; // [rsp+1F2h] [rbp+F2h]
  __int16 v83; // [rsp+1F4h] [rbp+F4h]
  __int16 v84; // [rsp+1F6h] [rbp+F6h]
  char v85; // [rsp+1F8h] [rbp+F8h]
  char v86; // [rsp+1F9h] [rbp+F9h]
  char v87; // [rsp+1FAh] [rbp+FAh] BYREF
  __int64 v88; // [rsp+11F0h] [rbp+10F0h] BYREF

  if ( !*((_BYTE *)this + 56) )
  {
    goto LABEL_45;
  }
  v77 = 0x418A073AA3BC1C75LL;
  v78 = 0x418A073AA3BC2475LL;
  v79 = 0x418A073AA3BC2C75LL;
  v5 = &v77;
  v57 = 0LL;
  v59 = 0LL;
  while ( 1 )
  {
    v6 = *((unsigned __int8 *)this + 8);
    v7 = *((unsigned __int16 *)this + 3);
    v8 = *((unsigned __int8 *)this + 4);
    v9 = *((_WORD *)this + 1);
    v41 = *(_WORD *)this;
    v42 = v9;
    v43 = v8;
    v44 = v7;
    v45 = v6;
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
      v46 = v10;
    }
    else
    {
      v46 = 0LL;
    }
    v47 = 0LL;
    v48 = 0LL;
    lpMem = 0LL;
    v50 = 0;
    v51 = 0;
    v37 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((__int64)v5, v8, v6, (__int64)v40, (__int64)&v81, (__int64)&v37);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v12 = 0;
      v37 = 0;
      v40[0] = 0;
    }
    else
    {
      v12 = v37;
    }
    v13 = v12;
    v14 = lpMem;
    lpMem = 0LL;
    if ( v14 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v14);
    }
    v47 = &v81;
    *(_QWORD *)&v48 = (char *)&v81 + v13;
    *((_QWORD *)&v48 + 1) = &v88;
    v15 = 0;
    HIBYTE(v50) = 0;
    if ( v13 < 0xA )
    {
      goto LABEL_53;
    }
    if ( v81 || v82 > v41 )
    {
      v15 = 1;
    }
    HIBYTE(v50) = v15;
    if ( v81 || v82 != v41 || v83 != v42 || v85 != v43 || v84 != v44 || v86 != v45 )
    {
LABEL_53:
      v81 = 0;
      v82 = v41;
      v83 = v42;
      v85 = v43;
      v84 = v44;
      v86 = v45;
      *(_QWORD *)&v48 = &v87;
    }
    if ( v15 )
    {
      break;
    }
    v58 = 0LL;
    *(_QWORD *)&v64 = &v58;
    *((_QWORD *)&v64 + 1) = &v59;
    v65 = &v41;
    v68 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v69 = v64;
    v70 = &v41;
    v71 = &v68;
    v66 = v67;
    v16 = (char *)(*((_QWORD *)this + 3) + 10LL);
    v17 = *((_BYTE *)this + 4);
    v52 = *((_WORD *)this + 1);
    v53 = v17;
    v54 = 0;
    v55 = 0;
    v56 = 0LL;
    v18 = *((_BYTE *)this + 8);
    LOWORD(v72) = *((_WORD *)this + 3);
    BYTE2(v72) = v18;
    HIDWORD(v72) = 0;
    LOWORD(v73) = 0;
    v74 = 0LL;
    do
    {
LABEL_23:
      v19 = *((_QWORD *)this + 4);
      v20 = v16;
      if ( v53 == 1 )
      {
        v20 = v16 + 2;
        if ( (unsigned __int64)(v16 + 2) > v19 )
        {
          goto LABEL_37;
        }
        *(_QWORD *)&v56 = v16;
        memcpy_s(Destination, 2uLL, v16, 2uLL);
        v54 = Destination[0];
      }
      else if ( v53 == 2 )
      {
        v20 = v16 + 4;
        if ( (unsigned __int64)(v16 + 4) > v19 )
        {
          goto LABEL_37;
        }
        *(_QWORD *)&v56 = v16;
        memcpy_s(&v54, 4uLL, v16, 4uLL);
      }
      v55 = v52;
      if ( !v52 )
      {
        if ( (unsigned __int64)(v20 + 2) > v19 )
        {
LABEL_37:
          if ( v71 )
          {
            ((void (__fastcall *)(void ***))(*v71)[3])(v71);
          }
          v27 = 1;
          goto LABEL_40;
        }
        memcpy_s(&v55, 2uLL, v20, 2uLL);
        v20 += 2;
      }
      v16 = &v20[v55];
      if ( (unsigned __int64)v16 > v19 )
      {
        goto LABEL_37;
      }
      *((_QWORD *)&v56 + 1) = v20;
      v21 = 0;
    }
    while ( !v54 );
    while ( 1 )
    {
      v22 = *((_QWORD *)this + 4);
      v23 = v16;
      if ( BYTE2(v72) == 1 )
      {
        v23 = v16 + 2;
        if ( (unsigned __int64)(v16 + 2) > v22 )
        {
          goto LABEL_23;
        }
        *(_QWORD *)&v74 = v16;
        memcpy_s(&v39, 2uLL, v16, 2uLL);
        HIDWORD(v72) = v39;
      }
      else if ( BYTE2(v72) == 2 )
      {
        v23 = v16 + 4;
        if ( (unsigned __int64)(v16 + 4) > v22 )
        {
          goto LABEL_23;
        }
        *(_QWORD *)&v74 = v16;
        memcpy_s((char *)&v72 + 4, 4uLL, v16, 4uLL);
      }
      v24 = v72;
      LOWORD(v73) = v72;
      if ( !(_WORD)v72 )
      {
        if ( (unsigned __int64)(v23 + 2) > v22 )
        {
          goto LABEL_23;
        }
        memcpy_s(&v73, 2uLL, v23, 2uLL);
        v23 += 2;
        v24 = v73;
      }
      v25 = v24;
      v26 = &v23[v24];
      if ( (unsigned __int64)v26 > v22 )
      {
        goto LABEL_23;
      }
      *((_QWORD *)&v74 + 1) = v23;
      v16 = v26;
      v37 = HIDWORD(v72);
      v61 = v25;
      v62 = v23;
      v63 = v55;
      v60 = *((_QWORD *)&v56 + 1);
      if ( !v71 )
      {
        __fastfail(7u);
      }
      v35 = &v61;
      if ( !((unsigned __int8 (__fastcall *)(void ***, __int64 *, __int64 *, char **))(*v71)[4])(v71, &v60, &v63, &v62) )
      {
        break;
      }
      if ( ++v21 >= v54 )
      {
        goto LABEL_23;
      }
    }
    wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>((__int64)v67);
    v27 = 0;
LABEL_40:
    if ( (_BYTE)v50 )
    {
      updated = wil_details_NtUpdateWnfStateData(
                  (__int64)v5,
                  (__int64)v47,
                  (int)v48 - (int)v47,
                  (__int64)a4,
                  (int)v35,
                  v40[0],
                  1);
      if ( updated == -1073741823 )
      {
        v28 = ++v57;
        v27 = 0;
        goto LABEL_42;
      }
      if ( updated )
      {
        wil_details_NtUpdateWnfStateData((__int64)v5, (__int64)v47, v48 - (_DWORD)v47, (__int64)a4, v36, 0, 0);
      }
    }
    ++v5;
    v59 = v58;
    v28 = v57;
LABEL_42:
    v29 = lpMem;
    lpMem = 0LL;
    if ( v29 )
    {
      v32 = GetProcessHeap();
      HeapFree(v32, 0, v29);
    }
    if ( v27 || v5 >= &v80 || v28 >= 0x32 )
    {
      goto LABEL_45;
    }
  }
  v33 = lpMem;
  lpMem = 0LL;
  if ( v33 )
  {
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v33);
  }
LABEL_45:
  if ( *((_BYTE *)this + 120) )
  {
    v77 = 0x418A073AA3BC3475LL;
    v78 = 0x418A073AA3BC3C75LL;
    v79 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v77,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (__int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    v72 = 0x418A073AA3BC4C75LL;
    v73 = 0x418A073AA3BC5475LL;
    *(_QWORD *)&v74 = 0x418A073AA3BC5C75LL;
    *((_QWORD *)&v74 + 1) = 0x418A073AA3BC6475LL;
    v75 = 0x418A073AA3BC6C75LL;
    v76 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v72,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (__int64)this + 128,
      a4);
  }
}
