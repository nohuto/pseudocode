/*
 * XREFs of ?IsAudioFormatSupportedRemote@CAPOWrapperSrv@@UEAAJW4__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0001@@PEBUtWAVEFORMATEX@@1PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType_Unsafe
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOWrapperSrv::IsAudioFormatSupportedRemote(
        __int64 a1,
        int a2,
        const struct tWAVEFORMATEX *a3,
        const struct tWAVEFORMATEX *a4,
        struct tWAVEFORMATEX **a5)
{
  const struct _tlgProvider_t *v9; // rax
  struct IAudioMediaType *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  struct IAudioMediaType *v13; // r8
  int AudioMediaType_Unsafe; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  const struct tWAVEFORMATEX *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  struct IAudioMediaType *v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  struct IAudioMediaType *v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v9 = AudioDgTelemetryProvider::Provider(a1);
  CPerfTracker::CPerfTracker(&PerformanceCount, v9, "SrvSystemEffect_IsFormatSupported", (const char *const)(a1 + 140));
  *a5 = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  if ( a3 )
  {
    v11 = CreateAudioMediaType_Unsafe(a3, (unsigned int)a3->cbSize + 18, &v23);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        309LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)v11);
      if ( v23 )
      {
        ((void (__fastcall *)(struct IAudioMediaType *))v23->lpVtbl->Release)(v23);
      }
      goto LABEL_20;
    }
    v10 = v23;
  }
  v13 = 0LL;
  v25[0] = 0LL;
  if ( a4 )
  {
    AudioMediaType_Unsafe = CreateAudioMediaType_Unsafe(a4, (unsigned int)a4->cbSize + 18, v25);
    v12 = AudioMediaType_Unsafe;
    if ( AudioMediaType_Unsafe < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        319LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)AudioMediaType_Unsafe);
      if ( v25[0] )
      {
        ((void (__fastcall *)(struct IAudioMediaType *))v25[0]->lpVtbl->Release)(v25[0]);
      }
      if ( v23 )
      {
        ((void (__fastcall *)(struct IAudioMediaType *))v23->lpVtbl->Release)(v23);
      }
      goto LABEL_20;
    }
    v10 = v23;
    v13 = v25[0];
  }
  v24 = 0LL;
  v15 = a1 + 8;
  v16 = *(_QWORD *)(a1 + 8);
  if ( a2 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *))(v16 + 64))(
            v15,
            v10,
            v13,
            &v24);
  }
  else
  {
    v17 = (*(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *))(v16 + 56))(
            v15,
            v10,
            v13,
            &v24);
  }
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      332LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
      (const char *)(unsigned int)v17);
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    if ( v25[0] )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))v25[0]->lpVtbl->Release)(v25[0]);
    }
    goto LABEL_18;
  }
  v18 = v24;
  if ( !v24 )
  {
LABEL_14:
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v25[0] )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))v25[0]->lpVtbl->Release)(v25[0]);
    }
LABEL_18:
    if ( v23 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))v23->lpVtbl->Release)(v23);
    }
    goto LABEL_20;
  }
  v19 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
  if ( v19 )
  {
    v20 = CloneWaveFormat(v19, a5);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        339LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)v20);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v25);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v23);
      v12 = v21;
      goto LABEL_20;
    }
    v18 = v24;
    goto LABEL_14;
  }
  v12 = -2004287480;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    337LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
    (const char *)0x88890008LL);
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v25[0] )
  {
    ((void (__fastcall *)(struct IAudioMediaType *))v25[0]->lpVtbl->Release)(v25[0]);
  }
  if ( v23 )
  {
    ((void (__fastcall *)(struct IAudioMediaType *))v23->lpVtbl->Release)(v23);
  }
LABEL_20:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v12;
}
