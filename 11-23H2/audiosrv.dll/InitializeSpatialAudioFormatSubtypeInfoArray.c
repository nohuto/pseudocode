/*
 * XREFs of ?InitializeSpatialAudioFormatSubtypeInfoArray@@YAJPEAUSpatialAudioFormatSubtypeInfo@@H_N@Z
 * Callers:
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InitializeSpatialAudioFormatSubtypeInfoArray(struct SpatialAudioFormatSubtypeInfo *a1)
{
  int ActivationFactory; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  int v6; // ebx
  char *StringRawBuffer; // rax
  const char *v8; // r9
  wil *cotaskmem_string_nothrow; // rax
  wil *v10; // r14
  void **v11; // rsi
  void *v12; // r15
  void *v13; // r12
  HSTRING v14; // rsi
  DWORD v15; // ebx
  __int64 v16; // rax
  char *v17; // rax
  const char *v18; // r9
  wil *v19; // rax
  wil *v20; // r14
  void **v21; // rsi
  void *v22; // r15
  void *v23; // r12
  HSTRING v24; // rsi
  DWORD v25; // ebx
  __int64 v26; // rax
  char *v27; // rax
  const char *v28; // r9
  wil *v29; // rax
  const char *v30; // r9
  wil *v31; // r14
  void **v32; // rsi
  void *v33; // r15
  void *v34; // r12
  HSTRING v35; // rsi
  DWORD v36; // ebx
  wil *v37; // rax
  wil *v38; // r14
  void **v39; // rsi
  void *v40; // r15
  void *v41; // r12
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING *); // r15
  HSTRING v44; // r14
  char *v45; // rax
  const char *v46; // r9
  wil *v47; // rax
  wil *v48; // r14
  void **v49; // rsi
  void *v50; // r15
  void *v51; // r12
  HSTRING v52; // rsi
  DWORD v53; // ebx
  __int64 v54; // rax
  char *v55; // rax
  const char *v56; // r9
  wil *v57; // rax
  wil *v58; // r14
  void **v59; // rsi
  void *v60; // r15
  void *v61; // r12
  HSTRING v62; // rsi
  DWORD v63; // ebx
  int v64; // eax
  __int64 v65; // rbx
  __int64 (__fastcall *v66)(__int64, HSTRING *); // r15
  HSTRING v67; // r14
  int v68; // eax
  char *v69; // rax
  const char *v70; // r9
  wil *v71; // rax
  wil *v72; // r14
  void **v73; // rsi
  void *v74; // r15
  void *v75; // r12
  HSTRING v77; // rcx
  DWORD LastError; // ebx
  __int64 v79; // rdx
  HSTRING v80; // rcx
  __int64 v81; // rdx
  DWORD v82; // ebx
  DWORD v83; // ebx
  DWORD v84; // ebx
  DWORD v85; // esi
  DWORD v86; // ebx
  DWORD v87; // ebx
  DWORD v88; // esi
  DWORD v89; // ebx
  HSTRING v90; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v91; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v93; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v91 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Media.Audio.SpatialAudioFormatSubtype", 0x2Du, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_b3de8a47_83ee_4266_a945_bedf507afeed,
                        (__int64)&v91);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)ActivationFactory);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v91);
    return v3;
  }
  v90 = 0LL;
  v4 = *v91;
  v90 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 64))(v91, &v90);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      86LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)v5);
    v77 = v90;
    if ( !v90 )
    {
LABEL_84:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v91);
      return (unsigned int)v6;
    }
LABEL_83:
    WindowsDeleteString(v77);
    goto LABEL_84;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(v90, 0LL);
  cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow((wil *)&pv, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL, v8);
  v10 = cotaskmem_string_nothrow;
  v11 = (void **)((char *)a1 + 40);
  if ( (struct SpatialAudioFormatSubtypeInfo *)((char *)a1 + 40) != cotaskmem_string_nothrow )
  {
    v12 = *(void **)cotaskmem_string_nothrow;
    v13 = *v11;
    if ( *v11 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v13);
      SetLastError(LastError);
    }
    *v11 = v12;
    *(_QWORD *)v10 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( !*v11 )
  {
    v79 = 88LL;
    goto LABEL_87;
  }
  *((_BYTE *)a1 + 33) = 1;
  v14 = v90;
  if ( v90 )
  {
    v15 = GetLastError();
    WindowsDeleteString(v14);
    SetLastError(v15);
  }
  v90 = 0LL;
  v16 = *v91;
  v90 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v16 + 72))(v91, &v90);
  if ( v6 < 0 )
  {
    v81 = 93LL;
LABEL_91:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v81,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)v6);
    goto LABEL_93;
  }
  v17 = (char *)WindowsGetStringRawBuffer(v90, 0LL);
  v19 = wil::make_cotaskmem_string_nothrow((wil *)&pv, v17, 0xFFFFFFFFFFFFFFFFuLL, v18);
  v20 = v19;
  v21 = (void **)((char *)a1 + 104);
  if ( (struct SpatialAudioFormatSubtypeInfo *)((char *)a1 + 104) != v19 )
  {
    v22 = *(void **)v19;
    v23 = *v21;
    if ( *v21 )
    {
      v82 = GetLastError();
      CoTaskMemFree(v23);
      SetLastError(v82);
    }
    *v21 = v22;
    *(_QWORD *)v20 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( !*v21 )
  {
    v79 = 95LL;
    goto LABEL_87;
  }
  *((_BYTE *)a1 + 97) = 1;
  v24 = v90;
  if ( v90 )
  {
    v25 = GetLastError();
    WindowsDeleteString(v24);
    SetLastError(v25);
  }
  v90 = 0LL;
  v26 = *v91;
  v90 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v26 + 56))(v91, &v90);
  if ( v6 < 0 )
  {
    v81 = 100LL;
    goto LABEL_91;
  }
  v27 = (char *)WindowsGetStringRawBuffer(v90, 0LL);
  v29 = wil::make_cotaskmem_string_nothrow((wil *)&pv, v27, 0xFFFFFFFFFFFFFFFFuLL, v28);
  v31 = v29;
  v32 = (void **)((char *)a1 + 72);
  if ( (struct SpatialAudioFormatSubtypeInfo *)((char *)a1 + 72) != v29 )
  {
    v33 = *(void **)v29;
    v34 = *v32;
    if ( *v32 )
    {
      v83 = GetLastError();
      CoTaskMemFree(v34);
      SetLastError(v83);
    }
    *v32 = v33;
    *(_QWORD *)v31 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( !*v32 )
  {
    v79 = 102LL;
    goto LABEL_87;
  }
  *((_BYTE *)a1 + 65) = 1;
  v35 = v90;
  if ( v90 )
  {
    v36 = GetLastError();
    WindowsDeleteString(v35);
    SetLastError(v36);
  }
  v90 = 0LL;
  v37 = wil::make_cotaskmem_string_nothrow(
          (wil *)&pv,
          (char *)L"{8f3bbd02-6bbe-4b60-9f8b-406837ce466f}",
          0xFFFFFFFFFFFFFFFFuLL,
          v30);
  v38 = v37;
  v39 = (void **)((char *)a1 + 8);
  if ( (struct SpatialAudioFormatSubtypeInfo *)((char *)a1 + 8) != v37 )
  {
    v40 = *(void **)v37;
    v41 = *v39;
    if ( *v39 )
    {
      v84 = GetLastError();
      CoTaskMemFree(v41);
      SetLastError(v84);
    }
    *v39 = v40;
    *(_QWORD *)v38 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( !*v39 )
  {
    v79 = 109LL;
    goto LABEL_87;
  }
  *((_BYTE *)a1 + 1) = 1;
  v42 = (__int64)v91;
  v43 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*v91 + 80);
  v44 = v90;
  if ( v90 )
  {
    v85 = GetLastError();
    WindowsDeleteString(v44);
    SetLastError(v85);
  }
  v90 = 0LL;
  v6 = v43(v42, &v90);
  if ( v6 < 0 )
  {
    v81 = 113LL;
    goto LABEL_91;
  }
  v45 = (char *)WindowsGetStringRawBuffer(v90, 0LL);
  v47 = wil::make_cotaskmem_string_nothrow((wil *)&pv, v45, 0xFFFFFFFFFFFFFFFFuLL, v46);
  v48 = v47;
  v49 = (void **)((char *)a1 + 136);
  if ( (struct SpatialAudioFormatSubtypeInfo *)((char *)a1 + 136) != v47 )
  {
    v50 = *(void **)v47;
    v51 = *v49;
    if ( *v49 )
    {
      v86 = GetLastError();
      CoTaskMemFree(v51);
      SetLastError(v86);
    }
    *v49 = v50;
    *(_QWORD *)v48 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( !*v49 )
  {
    v79 = 115LL;
LABEL_87:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v79,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)0x8007000ELL);
    v80 = v90;
    if ( !v90 )
    {
      goto LABEL_104;
    }
    goto LABEL_103;
  }
  *((_BYTE *)a1 + 129) = 1;
  v52 = v90;
  if ( v90 )
  {
    v53 = GetLastError();
    WindowsDeleteString(v52);
    SetLastError(v53);
  }
  v90 = 0LL;
  v54 = *v91;
  v90 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v54 + 88))(v91, &v90);
  if ( v6 < 0 )
  {
    v81 = 120LL;
    goto LABEL_91;
  }
  v55 = (char *)WindowsGetStringRawBuffer(v90, 0LL);
  v57 = wil::make_cotaskmem_string_nothrow((wil *)&pv, v55, 0xFFFFFFFFFFFFFFFFuLL, v56);
  v58 = v57;
  v59 = (void **)((char *)a1 + 168);
  if ( (struct SpatialAudioFormatSubtypeInfo *)((char *)a1 + 168) != v57 )
  {
    v60 = *(void **)v57;
    v61 = *v59;
    if ( *v59 )
    {
      v87 = GetLastError();
      CoTaskMemFree(v61);
      SetLastError(v87);
    }
    *v59 = v60;
    *(_QWORD *)v58 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( !*v59 )
  {
    v79 = 122LL;
    goto LABEL_87;
  }
  *((_BYTE *)a1 + 161) = 1;
  v62 = v90;
  if ( v90 )
  {
    v63 = GetLastError();
    WindowsDeleteString(v62);
    SetLastError(v63);
  }
  v90 = 0LL;
  v93 = 0LL;
  v64 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v91)(
          v91,
          &GUID_4565e6cb_d95b_5621_b6af_0e8849c57c80,
          &v93);
  v6 = v64;
  if ( v64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      128LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)v64);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v93);
LABEL_93:
    v77 = v90;
    if ( !v90 )
    {
      goto LABEL_84;
    }
    goto LABEL_83;
  }
  v65 = v93;
  v66 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v93 + 48LL);
  v67 = v90;
  if ( v90 )
  {
    v88 = GetLastError();
    WindowsDeleteString(v67);
    SetLastError(v88);
  }
  v90 = 0LL;
  v68 = v66(v65, &v90);
  v6 = v68;
  if ( v68 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)v68);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v93);
    goto LABEL_93;
  }
  v69 = (char *)WindowsGetStringRawBuffer(v90, 0LL);
  v71 = wil::make_cotaskmem_string_nothrow((wil *)&pv, v69, 0xFFFFFFFFFFFFFFFFuLL, v70);
  v72 = v71;
  v73 = (void **)((char *)a1 + 200);
  if ( (struct SpatialAudioFormatSubtypeInfo *)((char *)a1 + 200) != v71 )
  {
    v74 = *(void **)v71;
    v75 = *v73;
    if ( *v73 )
    {
      v89 = GetLastError();
      CoTaskMemFree(v75);
      SetLastError(v89);
    }
    *v73 = v74;
    *(_QWORD *)v72 = 0LL;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( !*v73 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)0x8007000ELL);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v93);
    v80 = v90;
    if ( !v90 )
    {
LABEL_104:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v91);
      return 2147942414LL;
    }
LABEL_103:
    WindowsDeleteString(v80);
    goto LABEL_104;
  }
  *((_BYTE *)a1 + 193) = 1;
  if ( v93 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
  }
  if ( v90 )
  {
    WindowsDeleteString(v90);
  }
  if ( v91 )
  {
    (*(void (__fastcall **)(__int64 *))(*v91 + 16))(v91);
  }
  return 0LL;
}
