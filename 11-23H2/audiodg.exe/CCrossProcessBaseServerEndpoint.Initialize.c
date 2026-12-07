/*
 * XREFs of ?Initialize@CCrossProcessBaseServerEndpoint@@UEAAJPEAUtWAVEFORMATEX@@IIIPEBGPEAXI_J3W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callers:
 *     ?Initialize@CCrossProcessServerInputEndpoint@@UEAAJPEAUtWAVEFORMATEX@@IIIPEBGPEAXI_J3W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@CCrossProcessServerOutputEndpoint@@UEAAJPEAUtWAVEFORMATEX@@IIIPEBGPEAXI_J3W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callees:
 *     ??$copy_to@UICrossProcessMemory@@@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessMemory@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUICrossProcessMemory@@@Z
 *     ?AE_ALLOCATE_SAFEMULT@@YAPEAX_K0PEAXP6APEAX01@Z@Z
 *     ?AERTCreateZoneHeap@@YAPEAX_K@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?GetBitsPerSample@@YAIPEBUtWAVEFORMATEX@@@Z
 *     ?HNSTIME_TO_FRAMES_DOUBLE_SAFE@@YAJ_JIPEAI@Z
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?reset@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 *     wil::details::lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___::_lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___
 *     wil::details::lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___::_lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___
 *     wil::details::lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___::_lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrossProcessBaseServerEndpoint::Initialize(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        _QWORD *a14,
        _QWORD *a15)
{
  __int64 v15; // r12
  unsigned __int64 v19; // r13
  __int64 v20; // rbx
  int v21; // r9d
  __int64 v22; // r8
  unsigned int v23; // edi
  int v24; // eax
  PVOID v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // r10d
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  int v31; // eax
  unsigned int v32; // r9d
  unsigned int v33; // edx
  unsigned __int64 v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // r12d
  unsigned int v37; // r12d
  unsigned int v38; // edi
  void *v39; // rax
  __int64 v40; // rcx
  void *v41; // rax
  unsigned int v42; // ecx
  __int64 (__fastcall *v43)(__int64, _QWORD, __int64 *); // rdi
  int v44; // eax
  unsigned int v45; // edi
  _DWORD *v46; // rdi
  __int64 v47; // rax
  unsigned int v48; // ecx
  __int32 v49; // r15d
  __int64 v50; // rcx
  __int64 v51; // rcx
  unsigned int v53; // ebx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  unsigned __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rdx
  unsigned __int64 v61; // rax
  unsigned int v62; // ecx
  unsigned int v63; // r11d
  unsigned int v64; // ecx
  int v65; // eax
  unsigned int v66; // r9d
  __int64 v67; // r10
  unsigned __int64 v68; // r11
  __int64 v69; // rax
  unsigned __int64 v70; // rax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // r9
  unsigned int v75; // ecx
  int v76; // ecx
  __int64 (__fastcall *v77)(__int64, __int64); // rdi
  __int64 v78; // [rsp+28h] [rbp-79h] BYREF
  char v79; // [rsp+30h] [rbp-71h]
  __int64 v80; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v81; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v82; // [rsp+44h] [rbp-5Dh]
  int v83; // [rsp+48h] [rbp-59h]
  int v84; // [rsp+4Ch] [rbp-55h]
  _DWORD *v85; // [rsp+50h] [rbp-51h]
  unsigned int v86; // [rsp+58h] [rbp-49h]
  unsigned int v87; // [rsp+5Ch] [rbp-45h]
  unsigned int v88; // [rsp+60h] [rbp-41h]
  int v89; // [rsp+64h] [rbp-3Dh]
  PVOID pvAddress; // [rsp+68h] [rbp-39h] BYREF
  __int64 v91; // [rsp+70h] [rbp-31h] BYREF
  char v92; // [rsp+78h] [rbp-29h]
  unsigned int v93; // [rsp+80h] [rbp-21h] BYREF
  size_t v94; // [rsp+88h] [rbp-19h]
  __int64 v95; // [rsp+90h] [rbp-11h] BYREF
  char v96; // [rsp+98h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+3Fh]
  unsigned int Size; // [rsp+E8h] [rbp+47h]

  v15 = a4;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 392));
  if ( *(_DWORD *)(a1 - 352) == 1 )
  {
    v53 = -2005139440;
    v54 = 592LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v54,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v53);
    return v53;
  }
  LODWORD(v19) = 0;
  if ( !a14 )
  {
    v53 = -2147024809;
    v54 = 594LL;
    goto LABEL_45;
  }
  *a14 = 0LL;
  v20 = a1 - 408;
  v95 = a1 - 408;
  v96 = 1;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 408) + 48LL))(a1 - 408, a8);
  *(_DWORD *)(a1 - 320) = *(unsigned __int16 *)(a2 + 12);
  *(_DWORD *)(a1 - 316) = *(unsigned __int16 *)(a2 + 2);
  *(_DWORD *)(a1 - 300) = 1;
  v21 = 3;
  if ( *(_WORD *)a2 == 3
    || *(_WORD *)a2 == 0xFFFE
    && IsEqualGUID((const struct _GUID *)(a2 + 24), &GUID_00000003_0000_0010_8000_00aa00389b71) )
  {
    *(_DWORD *)(a1 - 300) = v21;
  }
  *(float *)(a1 - 252) = (float)*(int *)(a2 + 4);
  *(_DWORD *)(a1 - 308) = *(unsigned __int16 *)(a2 + 14);
  *(_DWORD *)(a1 - 304) = GetBitsPerSample((const struct tWAVEFORMATEX *)a2);
  if ( (unsigned __int64)(v15 * v22) > 0xFFFFFFFF )
  {
    v45 = -2147024362;
    v55 = 628LL;
    goto LABEL_108;
  }
  v23 = v15 * v22;
  v24 = v15 * v22;
  if ( *(_DWORD *)(a1 + 48) != 1 )
  {
    v24 = 0;
  }
  v83 = v24;
  v25 = AERTCreateZoneHeap((unsigned int)(v15 * v22));
  *(_QWORD *)(a1 - 264) = v25;
  if ( !v25 )
  {
    v45 = -2147024882;
    v55 = 635LL;
LABEL_108:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v55,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v45);
    goto LABEL_109;
  }
  v78 = a1 - 408;
  v79 = 1;
  v27 = AE_ALLOCATE_SAFEMULT(v26, v23, v25, (__int64 (__fastcall *)(unsigned __int64, void *))AERTZoneAllocate);
  *(_QWORD *)(a1 - 296) = v27;
  if ( !v27 )
  {
    v56 = 644LL;
LABEL_49:
    v45 = -2147024882;
LABEL_50:
    v57 = v45;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v56,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v57);
LABEL_55:
    wil::details::lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___::_lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___(
      &v78,
      v58,
      v59);
LABEL_109:
    wil::details::lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___::_lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___(&v95);
    return v45;
  }
  v28 = *(_DWORD *)(a1 - 320);
  if ( a3 % v28 )
  {
    a3 += v28 - a3 % v28;
  }
  *(_DWORD *)(a1 - 256) = a3;
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    v29 = a3 / v28 / (unsigned int)v15 + 3;
    if ( v29 < 0x19 )
    {
      v29 = 25;
    }
  }
  else
  {
    v29 = 0;
  }
  v86 = v29;
  v30 = 0;
  v82 = 0;
  if ( a9 )
  {
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      v30 = a3 / v28 / a5 + 3;
      if ( v30 < 0x19 )
      {
        v30 = 25;
      }
    }
    v82 = v30;
  }
  v31 = *(unsigned __int16 *)(a2 + 16);
  v32 = v31 + 200;
  Size = v31 + 200;
  v33 = (v31 + 527) & 0xFFFFFF80;
  v88 = v33;
  v87 = 0;
  if ( a9 )
  {
    v61 = (unsigned __int64)v30 << 6;
    if ( v61 > 0xFFFFFFFF )
    {
      v45 = -2147024362;
      v56 = 697LL;
      goto LABEL_50;
    }
    Size = v32;
    v62 = v33 + v61;
    if ( v33 + (unsigned int)v61 < (unsigned int)v61 )
    {
      v45 = -2147024362;
      v56 = 698LL;
      goto LABEL_50;
    }
    v63 = v62 + 1023;
    if ( v62 + 1023 < v62 )
    {
      v45 = -2147024362;
      v56 = 699LL;
      goto LABEL_50;
    }
    v87 = v63 & 0xFFFFFC00;
    v64 = v61 + (v63 & 0xFFFFFC00);
    if ( v64 < (unsigned int)v61 )
    {
      v45 = -2147024362;
      v56 = 703LL;
      goto LABEL_50;
    }
    v36 = v64 + 1023;
    if ( v64 + 1023 < v64 )
    {
      v45 = -2147024362;
      v56 = 704LL;
      goto LABEL_50;
    }
  }
  else
  {
    v34 = (unsigned __int64)v29 << 6;
    if ( v34 > 0xFFFFFFFF )
    {
      v45 = -2147024362;
      v56 = 689LL;
      goto LABEL_50;
    }
    v35 = v34 + v33;
    if ( (unsigned int)v34 + v33 < (unsigned int)v34 )
    {
      v45 = -2147024362;
      v56 = 690LL;
      goto LABEL_50;
    }
    v36 = v35 + 1023;
    if ( v35 + 1023 < v35 )
    {
      v45 = -2147024362;
      v56 = 691LL;
      goto LABEL_50;
    }
  }
  v37 = v36 & 0xFFFFFC00;
  v81 = 0;
  v84 = 0;
  v38 = 0;
  v89 = 0;
  if ( a10 )
  {
    v65 = HNSTIME_TO_FRAMES_DOUBLE_SAFE(a10, *(_DWORD *)(a2 + 4), &v81);
    v45 = v65;
    if ( v65 < 0 )
    {
      v57 = (unsigned int)v65;
      v56 = 715LL;
      goto LABEL_52;
    }
    v19 = v81 * v67;
    if ( v19 > v68 )
    {
      v45 = -2147024362;
      v56 = 716LL;
      goto LABEL_50;
    }
    v81 *= (_DWORD)v67;
    Size = v66;
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      v69 = (unsigned int)v19 / (unsigned int)v67 / a5 + 3;
      if ( (unsigned int)v69 < 0x19 )
      {
        v69 = 25LL;
      }
    }
    else
    {
      v69 = 0LL;
    }
    v84 = v69;
    v70 = v69 << 6;
    if ( v70 > v68 )
    {
      v45 = -2147024362;
      v56 = 723LL;
      goto LABEL_50;
    }
    v71 = v70 + v37;
    if ( (unsigned int)v70 + v37 < (unsigned int)v70 )
    {
      v45 = -2147024362;
      v56 = 724LL;
      goto LABEL_50;
    }
    v72 = v71 + a3;
    if ( v71 + a3 < v71 )
    {
      v45 = -2147024362;
      v56 = 725LL;
      goto LABEL_50;
    }
    v38 = v72 + v83;
    v89 = v72 + v83;
    if ( v72 + v83 < v72 )
    {
      v45 = -2147024362;
      v56 = 726LL;
      goto LABEL_50;
    }
  }
  v39 = (void *)AERTGetDLLRTHeap();
  v94 = Size;
  v41 = (void *)AE_ALLOCATE_SAFEMULT(v40, Size, v39, (__int64 (__fastcall *)(unsigned __int64, void *))AERTAllocate);
  *(_QWORD *)(a1 - 328) = v41;
  if ( !v41 )
  {
    v56 = 730LL;
    goto LABEL_49;
  }
  memset_0(v41, 0, Size);
  v91 = a1 - 408;
  v92 = 1;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 152LL) = -1;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 172LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 176LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 144LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 148LL) = 0;
  *(_QWORD *)(*(_QWORD *)(a1 - 328) + 136LL) = (unsigned int)(int)((double)(int)(a3 / *(_DWORD *)(a1 - 320))
                                                                 * 10000000.0
                                                                 / *(float *)(a1 - 252)
                                                                 + 0.5);
  if ( !a10 )
  {
    v42 = a3 + v83;
    if ( a3 + v83 < a3 )
    {
      v60 = 781LL;
    }
    else
    {
      LODWORD(v85) = v42 + v37;
      if ( v42 + v37 >= v42 )
      {
        goto LABEL_26;
      }
      v60 = 782LL;
    }
LABEL_53:
    v45 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v60,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x80070216LL);
LABEL_54:
    wil::details::lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___::_lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___(&v91);
    goto LABEL_55;
  }
  LODWORD(v85) = v38 + v19;
  if ( v38 + (unsigned int)v19 < v38 )
  {
    v60 = 777LL;
    goto LABEL_53;
  }
LABEL_26:
  v80 = 0LL;
  v43 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a12 + 32LL);
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::reset(&v80);
  v44 = v43(a12, (unsigned int)v85, &v80);
  v45 = v44;
  if ( v44 < 0 )
  {
    v73 = 787LL;
LABEL_92:
    v74 = (unsigned int)v44;
LABEL_94:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v73,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v74);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v80);
    goto LABEL_54;
  }
  v44 = (*(__int64 (__fastcall **)(__int64, unsigned int *, PVOID *))(*(_QWORD *)v80 + 32LL))(v80, &v93, &pvAddress);
  v45 = v44;
  if ( v44 < 0 )
  {
    v73 = 792LL;
    goto LABEL_92;
  }
  if ( v93 < (unsigned int)v85 )
  {
    v45 = -2147024882;
    v74 = 2147942414LL;
    v73 = 794LL;
    goto LABEL_94;
  }
  *(_DWORD *)(a1 - 312) = a4;
  v46 = pvAddress;
  v85 = pvAddress;
  **(_DWORD **)(a1 - 328) = Size;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 132LL) = v86;
  v47 = *(_QWORD *)(a1 - 328);
  if ( a9 )
  {
    v75 = v82;
    *(_DWORD *)(v47 + 132) = v82;
    *(_DWORD *)(*(_QWORD *)(a1 - 328) + 144LL) = v75;
    *(_DWORD *)(*(_QWORD *)(a1 - 328) + 152LL) = v88;
    v47 = *(_QWORD *)(a1 - 328);
    v48 = v87;
  }
  else
  {
    v48 = v88;
  }
  *(_DWORD *)(v47 + 156) = v48;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 160LL) = v37;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 164LL) = v37 + a3;
  v49 = v37 + v83 + a3;
  *(_DWORD *)(*(_QWORD *)(a1 - 328) + 168LL) = v49;
  if ( a10 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 - 328) + 148LL) = v84;
    v76 = v89;
    *(_DWORD *)(*(_QWORD *)(a1 - 328) + 172LL) = v89;
    *(_DWORD *)(*(_QWORD *)(a1 - 328) + 176LL) = v19 + v76;
  }
  if ( !a13 )
  {
    if ( a6 )
    {
      StringCchCopyW((unsigned __int16 *)(*(_QWORD *)(a1 - 328) + 4LL), 0x40uLL, (size_t *)a6);
      *(_QWORD *)(a7 + 32) = a1 + 24;
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(a7 + 16);
    }
    goto LABEL_36;
  }
  v77 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a13 + 32LL);
  wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::reset((__int64 *)(a1 + 8));
  v44 = v77(a13, a1 + 8);
  v45 = v44;
  if ( v44 < 0 )
  {
    v73 = 828LL;
    goto LABEL_92;
  }
  *(_QWORD *)(a1 + 16) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v46 = v85;
LABEL_36:
  memcpy_0((void *)(*(_QWORD *)(a1 - 328) + 180LL), (const void *)a2, *(unsigned __int16 *)(a2 + 16) + 18LL);
  memcpy_0(v46 + 50, *(const void **)(a1 - 328), v94);
  memset_0(v46, 0, 0xC0uLL);
  *(_QWORD *)(a1 - 336) = v46;
  WerRegisterMemoryBlock(v46, 0xC0u);
  v50 = *(_QWORD *)(a1 - 328);
  *(_QWORD *)(a1 - 288) = (char *)pvAddress + *(unsigned int *)(v50 + 156);
  if ( a9 )
  {
    *(_QWORD *)(a1 - 272) = (char *)pvAddress + *(unsigned int *)(v50 + 152);
  }
  *(_DWORD *)(*(_QWORD *)(a1 - 336) + 180LL) = -1;
  if ( a10 )
  {
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 - 336) + 180LL), v49);
    *(_QWORD *)(a1 - 280) = (char *)pvAddress + *(unsigned int *)(*(_QWORD *)(a1 - 336) + 180LL);
    v20 = v95;
  }
  v46[48] = 1162888004;
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::operator=((__int64 *)(a1 - 344), v80);
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::copy_to<ICrossProcessMemory>(&v80, a14);
  v51 = *(_QWORD *)(a1 + 8);
  if ( v51 )
  {
    *a15 = v51;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
  }
  else
  {
    *a15 = 0LL;
  }
  *(_DWORD *)(a1 - 352) = 1;
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v80);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v20 + 16));
  return 0LL;
}
