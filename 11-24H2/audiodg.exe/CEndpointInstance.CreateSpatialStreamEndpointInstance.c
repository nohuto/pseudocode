/*
 * XREFs of ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStreamInstance@CStreamProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$copy_to@UICrossProcessEvent@@@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessEvent@@@Z
 *     ??$MakeAndInitialize@VCCrossProcessMemoryManager@@UICrossProcessMemoryManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemoryManager@@AEAPEBG@Z
 *     ??0CEndpointInstance@@IEAA@PEAUIAudioEndpointRT@@_J@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE@@YAJ_JIIPEAI@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateSpatialCrossProcessEndpointRT
 *     memset_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CEndpointInstance::CreateSpatialStreamEndpointInstance(
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a1,
        int a2,
        int a3,
        struct SYSTEM_AUDIO_STREAM *a4,
        struct ICrossProcessMemory **a5,
        struct ICrossProcessEvent **a6,
        struct CEndpointInstance **a7)
{
  __int64 v9; // r12
  int v10; // edi
  int v11; // ebx
  int v12; // r10d
  unsigned int v13; // r11d
  __int64 v14; // rdx
  unsigned int v15; // r10d
  unsigned int v16; // r14d
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // r15
  HRESULT v20; // eax
  __int64 v21; // rdx
  LPVOID v22; // rbx
  __int64 (__fastcall *v23)(LPVOID, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r9
  int v29; // eax
  struct IUnknown *v30; // rbx
  int v31; // edi
  __int64 v32; // rdx
  CEndpointInstance *v33; // rax
  CEndpointInstance *v34; // rax
  LPVOID v36; // [rsp+30h] [rbp-D0h] BYREF
  struct IAudioEndpointRT *v37; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v38; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+58h] [rbp-A8h]
  struct ICrossProcessMemory **v42; // [rsp+60h] [rbp-A0h]
  struct CEndpointInstance **v43; // [rsp+68h] [rbp-98h]
  struct ICrossProcessEvent **v44; // [rsp+70h] [rbp-90h]
  __int128 v45; // [rsp+80h] [rbp-80h] BYREF
  GUID v46; // [rsp+90h] [rbp-70h] BYREF
  int v47; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-58h]
  __int128 v49; // [rsp+B8h] [rbp-48h]
  __int128 v50; // [rsp+C8h] [rbp-38h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  int v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  int v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+F4h] [rbp-Ch]
  int v56; // [rsp+F8h] [rbp-8h]
  __int64 v57; // [rsp+100h] [rbp+0h]
  LPVOID v58; // [rsp+108h] [rbp+8h]
  __int64 v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  __int64 v61; // [rsp+120h] [rbp+20h]
  __int128 v62; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v41 = a3;
  v42 = a5;
  v44 = a6;
  v43 = a7;
  v9 = *((_QWORD *)a1 + 16);
  v10 = *(_DWORD *)a1;
  LODWORD(v37) = *(_DWORD *)a1;
  LODWORD(v36) = 0;
  v11 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(
          a2,
          *(_DWORD *)(v9 + 8),
          *(unsigned __int16 *)(v9 + 12),
          (unsigned int *)&v36);
  if ( v11 < 0 )
  {
    v14 = 492LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( (int)v36 + v12 < (unsigned int)v36 )
  {
    v11 = -2147024362;
    v14 = 493LL;
    goto LABEL_51;
  }
  LODWORD(v36) = 0;
  v11 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(*((_QWORD *)a1 + 3), *(_DWORD *)(v9 + 8), v13, (unsigned int *)&v36);
  if ( v11 < 0 )
  {
    v14 = 497LL;
    goto LABEL_51;
  }
  v16 = (unsigned int)v36;
  if ( *((_DWORD *)a1 + 2) != 1 && v15 > (unsigned int)v36 )
  {
    v16 = v15;
  }
  v38 = (const unsigned __int16 *)*((_QWORD *)a1 + 2);
  v40 = 0LL;
  v17 = *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( *((_QWORD *)a1 + 10) == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
  {
    v18 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
    if ( *((_QWORD *)a1 + 11) == *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
    {
      v19 = (char *)a1 + 96;
      goto LABEL_20;
    }
  }
  ppv = 0LL;
  v20 = CoCreateInstance((const IID *const)a1 + 5, 0LL, 0x17u, &GUID_c4e70434_407d_416b_94be_9717b79065fb, &ppv);
  v11 = v20;
  if ( v20 < 0 )
  {
    v21 = 510LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v20);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
    goto LABEL_49;
  }
  v19 = (char *)a1 + 96;
  v20 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)ppv + 24LL))(ppv, (char *)a1 + 96);
  v11 = v20;
  if ( v20 < 0 )
  {
    v21 = 511LL;
    goto LABEL_18;
  }
  v22 = ppv;
  v23 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL);
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset(&v40);
  v20 = v23(v22, &v40);
  v11 = v20;
  if ( v20 < 0 )
  {
    v21 = 512LL;
    goto LABEL_18;
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
  v18 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  v17 = *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  v10 = (int)v37;
LABEL_20:
  if ( *((_QWORD *)a1 + 8) == v17 && *((_QWORD *)a1 + 9) == v18 )
  {
    v36 = 0LL;
    v24 = Microsoft::WRL::Details::MakeAndInitialize<CCrossProcessMemoryManager,ICrossProcessMemoryManager,unsigned short const * &>(
            (void ***)&v36,
            &v38);
    v11 = v24;
    if ( v24 < 0 )
    {
      v25 = 525LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)(unsigned int)v24);
LABEL_48:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v36);
      goto LABEL_49;
    }
  }
  else
  {
    v36 = 0LL;
    v24 = CoCreateInstance((const IID *const)a1 + 4, 0LL, 0x17u, &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9, &v36);
    v11 = v24;
    if ( v24 < 0 )
    {
      v25 = 519LL;
      goto LABEL_24;
    }
    v24 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v36 + 24LL))(v36, v19);
    v11 = v24;
    if ( v24 < 0 )
    {
      v25 = 520LL;
      goto LABEL_24;
    }
  }
  v37 = 0LL;
  if ( v10 )
  {
    v11 = -2147418113;
    v26 = 2147549183LL;
    v27 = 566LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)v26);
LABEL_47:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
    goto LABEL_48;
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v37);
  v45 = *((_OWORD *)a1 + 3);
  v46 = GUID_6b78656b_c0e1_4190_83ee_ef91c2908926;
  v29 = CreateSpatialCrossProcessEndpointRT((__int128 *)&v46, &v45, &v37, v28);
  v11 = v29;
  if ( v29 < 0 )
  {
    v26 = (unsigned int)v29;
    v27 = 534LL;
    goto LABEL_31;
  }
  v38 = 0LL;
  v30 = (struct IUnknown *)v37;
  v31 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, const unsigned __int16 **))v37->lpVtbl->QueryInterface)(
          v37,
          &GUID_51a95308_7091_4c68_9bff_af559a414bea,
          &v38);
  if ( v31 < 0 )
  {
    v32 = 537LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v31);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v38);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v36);
    v11 = v31;
    goto LABEL_49;
  }
  memset_0(&v47, 0, 0x98uLL);
  v47 = 152;
  v48 = *((_OWORD *)a1 + 12);
  v49 = *((_OWORD *)a1 + 13);
  v50 = *((_OWORD *)a1 + 14);
  v51 = *((_QWORD *)a1 + 30);
  v52 = 0;
  v53 = *((_QWORD *)a1 + 4);
  if ( v16 * (unsigned __int64)*(unsigned __int16 *)(v9 + 12) > 0xFFFFFFFF )
  {
    v54 = -1;
    v11 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      544LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)0x80070216LL);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v38);
    goto LABEL_47;
  }
  v54 = v16 * *(unsigned __int16 *)(v9 + 12);
  v55 = v41;
  v56 = *((_DWORD *)a1 + 3);
  v57 = v40;
  v59 = 0LL;
  v60 = *((_QWORD *)a1 + 16);
  v61 = *((_QWORD *)a1 + 14);
  v62 = *(_OWORD *)((char *)a1 + 172);
  v58 = v36;
  v31 = (*(__int64 (__fastcall **)(const unsigned __int16 *, int *, struct ICrossProcessMemory **))(*(_QWORD *)v38 + 24LL))(
          v38,
          &v47,
          v42);
  if ( v31 < 0 )
  {
    v32 = 554LL;
    goto LABEL_36;
  }
  *(GUID *)a4 = GUID_9371e7ff_df2d_4962_9585_40424d054550;
  *((_DWORD *)a4 + 234) = 0;
  *((_DWORD *)a4 + 4) = v16 * *(unsigned __int16 *)(v9 + 12);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v38);
  v33 = (CEndpointInstance *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v42 = (struct ICrossProcessMemory **)v33;
  if ( v33 )
  {
    v34 = CEndpointInstance::CEndpointInstance(v33, v30, 0LL);
  }
  else
  {
    v34 = 0LL;
  }
  if ( !v34 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      574LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_47;
  }
  v42 = 0LL;
  *v43 = v34;
  wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>(&v40, v44);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v36);
  v11 = 0;
LABEL_49:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v40);
  return (unsigned int)v11;
}
