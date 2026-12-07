/*
 * XREFs of ?SendBtleStreamContext@CBtLeAudioResourceManager@@IEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4BTAudio_StreamContext@@@Z
 * Callers:
 *     ?GetSaDeviceWrapper@CBtLeAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 *     ?UpdateBtleStreamContextIfNecessary@CBtLeAudioResourceManager@@IEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBtLeAudioResourceManager::SendBtleStreamContext(__int64 a1, int a2, int a3)
{
  __int64 v3; // r14
  __int64 v4; // rsi
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int *v17; // [rsp+20h] [rbp-69h]
  __int64 *v18; // [rsp+40h] [rbp-49h] BYREF
  int v19[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v20; // [rsp+50h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v22[8]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v23; // [rsp+78h] [rbp-11h] BYREF
  GUID v24; // [rsp+80h] [rbp-9h] BYREF
  int v25; // [rsp+90h] [rbp+7h]
  int v26; // [rsp+94h] [rbp+Bh]
  _DWORD v27[6]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v20 = 0LL;
  v6 = *(_QWORD *)((a2 != 0 ? 8 : 0) + a1 + 64);
  if ( !v6
    || (v20 = 0LL,
        (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
          v6,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v20) < 0)
    || !v20 )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      399LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_20;
  }
  v27[0] = 590439624;
  v27[1] = 1283267372;
  v27[2] = 1907779772;
  v27[3] = 1730509416;
  v27[4] = 1;
  memset(&pvar, 0, sizeof(pvar));
  v7 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, PROPVARIANT *))(**(_QWORD **)(v20 + 72) + 40LL))(
         *(_QWORD *)(v20 + 72),
         v27,
         &pvar);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 404LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
      (const char *)v9);
    goto LABEL_7;
  }
  if ( pvar.vt != 31 )
  {
    v8 = -2147418113;
    v9 = 2147549183LL;
    v10 = 405LL;
    goto LABEL_6;
  }
  v18 = 0LL;
  lpVtbl = g_DeviceEnumerator->lpVtbl;
  v18 = 0LL;
  v12 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, LARGE_INTEGER, __int64 **))lpVtbl->GetDevice)(
          g_DeviceEnumerator,
          pvar.hVal,
          &v18);
  v8 = v12;
  if ( v12 >= 0 )
  {
    *(_QWORD *)v19 = 0LL;
    v13 = *v18;
    *(_QWORD *)v19 = 0LL;
    v17 = v19;
    v14 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v13 + 24))(
            v18,
            &GUID_28f54685_06fd_11d2_b27a_00a0c9223196,
            23LL);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v24 = GUID_33889d99_1226_4016_a0d5_18875cf7c5cf;
      v25 = 1;
      v26 = 2;
      v23 = v3;
      LODWORD(v17) = 8;
      v14 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64, __int64 *, int *, _BYTE *))(**(_QWORD **)v19 + 24LL))(
              *(_QWORD *)v19,
              &v24,
              24LL,
              &v23,
              v17,
              v22);
      v8 = v14;
      if ( v14 >= 0 )
      {
        *(_DWORD *)(a1 + 4 * v4 + 492) = v3;
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v19);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v18);
        PropVariantClear(&pvar);
        v8 = 0;
        goto LABEL_20;
      }
      v15 = 425LL;
    }
    else
    {
      v15 = 413LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
      (const char *)(unsigned int)v14);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      409LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btleaudioresourcemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v18);
LABEL_7:
  PropVariantClear(&pvar);
LABEL_20:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v20);
  return v8;
}
