/*
 * XREFs of ?GetPersistedDefaultAudioEndpoint@ApplicationSpecificEndpointInfo@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3961749817@@@details@wil@@QEAA_NXZ
 *     ?AttemptToUpdateEndpointInterfaceId@ApplicationSpecificEndpointInfo@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationSpecificEndpointInfo::GetPersistedDefaultAudioEndpoint(
        __int64 a1,
        unsigned int a2,
        int a3,
        _QWORD *a4)
{
  _QWORD *v4; // r14
  __int64 v5; // r13
  char *v8; // rbx
  _BYTE *v9; // rbp
  __int64 v10; // rax
  char *v11; // rcx
  size_t v12; // rsi
  size_t v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // di
  DWORD LastError; // edi
  int updated; // eax
  unsigned int v20; // ebx
  __int64 v22; // rdx
  __int64 v23; // rax
  char *v24; // rcx
  _BYTE *v25; // rsi
  __int64 v26; // rax
  char *v27; // rcx
  size_t v28; // rdi
  size_t v29; // rbp
  char *v30; // rax
  char *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  char *v36; // rcx
  size_t v37; // rbp
  char *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a4;
  v5 = a3;
  v8 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3961749817>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3961749817>::GetImpl'::`2'::impl) )
  {
    if ( a2 == 1 )
    {
      v25 = *(_BYTE **)(a1 + 8 * v5 + 96);
      if ( !v25 )
      {
        goto LABEL_57;
      }
      v26 = 0x7FFFFFFFLL;
      v27 = *(char **)(a1 + 8 * v5 + 96);
      do
      {
        if ( !*(_WORD *)v27 )
        {
          break;
        }
        v27 += 2;
        --v26;
      }
      while ( v26 );
      v28 = 2 * ((v27 - v25) >> 1);
      v29 = v28 + 2;
      v30 = (char *)CoTaskMemAlloc(v28 + 2);
      v8 = v30;
      if ( !v30 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          214LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      if ( v28 )
      {
        v31 = v30;
        if ( v29 >= v28 )
        {
LABEL_42:
          memcpy_0(v31, v25, v28);
          *(_WORD *)&v8[v28] = 0;
          goto LABEL_15;
        }
        memset_0(v30, 0, v29);
        *(_DWORD *)_o__errno(v33, v32, v34) = 34;
        invalid_parameter_noinfo();
      }
      *(_WORD *)&v8[v28] = 0;
      goto LABEL_15;
    }
    if ( a2 )
    {
      goto LABEL_57;
    }
    v25 = *(_BYTE **)(a1 + 8 * v5 + 144);
    if ( !v25 )
    {
      goto LABEL_57;
    }
    v35 = 0x7FFFFFFFLL;
    v36 = *(char **)(a1 + 8 * v5 + 144);
    do
    {
      if ( !*(_WORD *)v36 )
      {
        break;
      }
      v36 += 2;
      --v35;
    }
    while ( v35 );
    v28 = 2 * ((v36 - v25) >> 1);
    v37 = v28 + 2;
    v38 = (char *)CoTaskMemAlloc(v28 + 2);
    v8 = v38;
    if ( !v38 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        222LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    if ( v28 )
    {
      v31 = v38;
      if ( v37 >= v28 )
      {
        goto LABEL_42;
      }
      memset_0(v38, 0, v37);
      *(_DWORD *)_o__errno(v40, v39, v41) = 34;
      invalid_parameter_noinfo();
    }
    *(_WORD *)&v8[v28] = 0;
    goto LABEL_15;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      v9 = *(_BYTE **)(a1 + 8 * v5 + 144);
      if ( v9 )
      {
        v23 = 0x7FFFFFFFLL;
        v24 = *(char **)(a1 + 8 * v5 + 144);
        do
        {
          if ( !*(_WORD *)v24 )
          {
            break;
          }
          v24 += 2;
          --v23;
        }
        while ( v23 );
        v12 = 2 * ((v24 - v9) >> 1);
        v13 = v12 + 2;
        v8 = (char *)CoTaskMemAlloc(v12 + 2);
        if ( v8 )
        {
          goto LABEL_8;
        }
        v22 = 202LL;
        goto LABEL_31;
      }
    }
LABEL_13:
    if ( a1 != -16 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
    }
LABEL_15:
    if ( v8 )
    {
      pv[0] = 0LL;
      v17 = (int)mmdDevGetMMDeviceFromInterfaceId((__int64)v8, (__int64)pv) >= 0;
      if ( pv[0] )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
      }
      if ( !v17 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v8);
        SetLastError(LastError);
        updated = ApplicationSpecificEndpointInfo::AttemptToUpdateEndpointInterfaceId(
                    (unsigned __int16 **)a1,
                    a2,
                    v5,
                    (unsigned __int16 **)pv,
                    0LL);
        v20 = updated;
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            241LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
            (const char *)(unsigned int)updated);
          if ( pv[0] )
          {
            CoTaskMemFree(pv[0]);
          }
          return v20;
        }
        v8 = (char *)pv[0];
      }
    }
LABEL_57:
    *v4 = v8;
    return 0LL;
  }
  v9 = *(_BYTE **)(a1 + 8 * v5 + 96);
  if ( !v9 )
  {
    goto LABEL_13;
  }
  v10 = 0x7FFFFFFFLL;
  v11 = *(char **)(a1 + 8 * v5 + 96);
  do
  {
    if ( !*(_WORD *)v11 )
    {
      break;
    }
    v11 += 2;
    --v10;
  }
  while ( v10 );
  v12 = 2 * ((v11 - v9) >> 1);
  v13 = v12 + 2;
  v8 = (char *)CoTaskMemAlloc(v12 + 2);
  if ( v8 )
  {
LABEL_8:
    if ( v12 )
    {
      if ( v13 < v12 )
      {
        memset_0(v8, 0, v13);
        *(_DWORD *)_o__errno(v15, v14, v16) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v8, v9, v12);
      }
    }
    *(_WORD *)&v8[v12] = 0;
    v4 = a4;
    goto LABEL_13;
  }
  v22 = 194LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
    (const char *)0x8007000ELL);
  if ( a1 != -16 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  }
  return 2147942414LL;
}
