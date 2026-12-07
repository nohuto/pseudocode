/*
 * XREFs of ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetBuffer@CAudioEndpointId@@QEAAPEBGXZ
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryOpenSessionPropertyStore@CPerStreamVolumeAudioSession@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::CompleteConstruction(CPerStreamVolumeAudioSession *this, char a2)
{
  const unsigned __int16 *Buffer; // rax
  int v5; // eax
  int MixFormat; // edi
  void *v7; // rcx
  unsigned __int64 v8; // rcx
  SIZE_T v9; // rax
  LPVOID v10; // rax
  void *v11; // rcx
  __int64 i; // rdx
  int v13; // esi
  __int64 v14; // rcx
  unsigned int v15; // eax
  int SessionConfiguration; // eax
  void *v17; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  void *v21; // rcx
  bool v22; // zf
  void *v23; // rcx
  struct _GUID v24; // [rsp+40h] [rbp-40h] BYREF
  EffectPack *v25[2]; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v26; // [rsp+60h] [rbp-20h]
  LPVOID *p_pv; // [rsp+68h] [rbp-18h]
  struct tWAVEFORMATEX *v28; // [rsp+70h] [rbp-10h] BYREF
  char v29; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  LPVOID pv; // [rsp+A0h] [rbp+20h] BYREF

  *(_OWORD *)v25 = 0LL;
  v26 = 0LL;
  Buffer = CAudioEndpointId::GetBuffer((const void **)this + 73);
  v5 = (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, _QWORD, EffectPack **))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                                                 + 40LL))(
         g_pEndpointCharacteristicsCache,
         Buffer,
         0LL,
         0LL,
         v25);
  MixFormat = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1553LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v5);
LABEL_33:
    if ( v26 )
    {
      std::_Ref_count_base::_Decref(v26);
    }
    goto LABEL_27;
  }
  pv = 0LL;
  p_pv = &pv;
  v28 = 0LL;
  v29 = 1;
  v24 = GUID_00000000_0000_0000_0000_000000000000;
  MixFormat = EffectPack::GetMixFormat(v25[1], eHostProcessConnector, &v24, &v28);
  if ( v29 )
  {
    v7 = *p_pv;
    *p_pv = v28;
    if ( v7 )
    {
      CoTaskMemFree(v7);
    }
  }
  if ( MixFormat < 0 )
  {
    v19 = (unsigned int)MixFormat;
    v20 = 1563LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)v19);
    v21 = pv;
    v22 = pv == 0LL;
    pv = 0LL;
    if ( !v22 )
    {
      CoTaskMemFree(v21);
    }
    goto LABEL_33;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  v8 = *((unsigned __int16 *)pv + 1);
  *((_DWORD *)this + 222) = v8;
  v9 = 4 * v8;
  if ( !is_mul_ok(v8, 4uLL) )
  {
    v9 = -1LL;
  }
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (void *)*((_QWORD *)this + 112);
  *((_QWORD *)this + 112) = v10;
  if ( v11 )
  {
    operator delete(v11);
  }
  if ( *((_QWORD *)this + 112) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 222); i = (unsigned int)(i + 1) )
    {
      *(_DWORD *)(*((_QWORD *)this + 112) + 4LL * (unsigned int)i) = 1065353216;
    }
    if ( this != (CPerStreamVolumeAudioSession *)-736LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    }
    v13 = a2 & 2;
    *((_BYTE *)this + 920) = v13 != 0;
    if ( *((_DWORD *)v25[0] + 16) == 3 )
    {
      *((_BYTE *)this + 920) = 0;
LABEL_22:
      v17 = pv;
      pv = 0LL;
      if ( v17 )
      {
        CoTaskMemFree(v17);
      }
      if ( v26 )
      {
        std::_Ref_count_base::_Decref(v26);
      }
      MixFormat = 0;
      goto LABEL_27;
    }
    if ( !v13 )
    {
      goto LABEL_22;
    }
    v14 = *((_QWORD *)this + 116);
    *((_QWORD *)this + 116) = 0LL;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, i);
    }
    v15 = CPerStreamVolumeAudioSession::TryOpenSessionPropertyStore((char **)this, (struct IPropertyStore **)this + 116);
    if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
                retaddr,
                1603LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
                (const char *)v15,
                2u,
                0x80070002,
                -2147024891) < 0 )
    {
      goto LABEL_22;
    }
    if ( !*((_QWORD *)this + 116) )
    {
      goto LABEL_22;
    }
    SessionConfiguration = CPerStreamVolumeAudioSession::LoadSessionConfiguration(this);
    MixFormat = SessionConfiguration;
    if ( SessionConfiguration >= 0 )
    {
      goto LABEL_22;
    }
    v19 = (unsigned int)SessionConfiguration;
    v20 = 1607LL;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1571LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)0x8007000ELL);
  if ( this != (CPerStreamVolumeAudioSession *)-736LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  }
  v23 = pv;
  pv = 0LL;
  if ( v23 )
  {
    CoTaskMemFree(v23);
  }
  if ( v26 )
  {
    std::_Ref_count_base::_Decref(v26);
  }
  MixFormat = -2147024882;
LABEL_27:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v25);
  return (unsigned int)MixFormat;
}
