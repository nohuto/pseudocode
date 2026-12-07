/*
 * XREFs of ?IsAudioFormatSupportedRemote@CAPOWrapperSrv@@UEAAJW4__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0001@@PEBUtWAVEFORMATEX@@1PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CreateAudioMediaType_Unsafe
 */

__int64 __fastcall CAPOWrapperSrv::IsAudioFormatSupportedRemote(
        __int64 a1,
        int a2,
        const struct tWAVEFORMATEX *a3,
        const struct tWAVEFORMATEX *a4,
        struct tWAVEFORMATEX **a5)
{
  struct tWAVEFORMATEX **v5; // rsi
  struct IAudioMediaType *v7; // rdx
  int AudioMediaType_Unsafe; // eax
  unsigned int v11; // ebx
  struct IAudioMediaType *v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  const struct tWAVEFORMATEX *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  struct IAudioMediaType *v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IAudioMediaType *v24; // [rsp+70h] [rbp+30h] BYREF

  v5 = a5;
  v7 = 0LL;
  v22[0] = 0LL;
  *a5 = 0LL;
  if ( !a3 )
  {
LABEL_5:
    v12 = 0LL;
    v24 = 0LL;
    if ( a4 )
    {
      v13 = CreateAudioMediaType_Unsafe(a4, (unsigned int)a4->cbSize + 18, &v24);
      v11 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          308LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
          (const char *)(unsigned int)v13);
LABEL_16:
        ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)&v24);
        goto LABEL_17;
      }
      v7 = v22[0];
      v12 = v24;
    }
    a5 = 0LL;
    v14 = a1 + 8;
    v15 = *(_QWORD *)(a1 + 8);
    if ( a2 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, struct tWAVEFORMATEX ***))(v15 + 64))(
              v14,
              v7,
              v12,
              &a5);
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, struct tWAVEFORMATEX ***))(v15 + 56))(
              v14,
              v7,
              v12,
              &a5);
    }
    v11 = v16;
    if ( v16 >= 0 )
    {
      if ( !a5 )
      {
        goto LABEL_15;
      }
      v19 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(struct tWAVEFORMATEX **))&(*a5)[2].nSamplesPerSec)(a5);
      if ( v19 )
      {
        v20 = CloneWaveFormat(v19, v5);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            328LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
            (const char *)(unsigned int)v20);
          ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)&a5);
          ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)&v24);
          v11 = v21;
          goto LABEL_17;
        }
        goto LABEL_15;
      }
      v11 = -2004287480;
      v17 = 326LL;
    }
    else
    {
      v17 = 321LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
      (const char *)v11);
LABEL_15:
    ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)&a5);
    goto LABEL_16;
  }
  AudioMediaType_Unsafe = CreateAudioMediaType_Unsafe(a3, (unsigned int)a3->cbSize + 18, v22);
  v11 = AudioMediaType_Unsafe;
  if ( AudioMediaType_Unsafe >= 0 )
  {
    v7 = v22[0];
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    298LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
    (const char *)(unsigned int)AudioMediaType_Unsafe);
LABEL_17:
  ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)v22);
  return v11;
}
