/*
 * XREFs of ?UnregisterForApplicationPolicyChanges@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 * Callers:
 *     ?RemoveStream@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetProcess@CStreamResource@Sarm@@QEAAJPEAPEAUIAudioProcess@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall Sarm::CSpatialAudioResourceManager::UnregisterForApplicationPolicyChanges(
        Sarm::CSpatialAudioResourceManager *this,
        struct Sarm::CStreamResource *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  _DWORD *i; // rbx
  int v8; // eax
  int v9; // ecx
  Sarm::CSpatialAudioResourceManager *v11; // rbx
  const struct _GUID *v12; // rcx
  const struct _GUID *v13; // rcx
  int v14; // edi
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IAudioProcess *v19; // [rsp+60h] [rbp+20h] BYREF
  Sarm::CSpatialAudioResourceManager *v20; // [rsp+68h] [rbp+28h] BYREF
  int v21; // [rsp+70h] [rbp+30h] BYREF

  v6 = *((unsigned int *)a2 + 13);
  for ( i = (_DWORD *)*((_QWORD *)this + 39); ; i += 2 )
  {
    if ( i == *((_DWORD **)this + 40) )
    {
      v8 = 0;
      v9 = 0;
      goto LABEL_6;
    }
    if ( *i == (_DWORD)v6 )
    {
      break;
    }
  }
  v8 = 1;
  v9 = i[1];
LABEL_6:
  if ( (unsigned int)dword_1801CD178 > 5 )
  {
    LODWORD(v19) = v9;
    LODWORD(v20) = v8;
    v21 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1801CD178,
      byte_1801949C0,
      v6,
      a4,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19);
  }
  if ( i != *((_DWORD **)this + 40) && i[1]-- == 1 )
  {
    memmove_0(i, i + 2, *((_QWORD *)this + 40) - (_QWORD)(i + 2));
    *((_QWORD *)this + 40) -= 8LL;
    v11 = 0LL;
    v20 = 0LL;
    if ( InlineIsEqualGUID(&GUID_e60ae324_1652_4fcc_a7f2_36aab2a4f68b, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v11 = this;
      v20 = this;
      (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)this + 8LL))(this);
      v14 = 0;
      goto LABEL_19;
    }
    if ( InlineIsEqualGUID(v12, &GUID_2c794bb5_12d9_433a_b0a1_e3e5c6f54b6b) )
    {
      v11 = this;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, v13) )
      {
        v14 = -2147467262;
        goto LABEL_19;
      }
      v11 = (Sarm::CSpatialAudioResourceManager *)((char *)this + 8);
    }
    v14 = 0;
    v20 = v11;
    (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v11 + 8LL))(v11);
LABEL_19:
    if ( v14 >= 0 )
    {
      v19 = 0LL;
      wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)&v19);
      if ( (int)Sarm::CStreamResource::GetProcess(a2, &v19, v15, v16) >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct IAudioProcess *, Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v19 + 552LL))(
                v19,
                v11);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            768LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
            (const char *)(unsigned int)v17);
        }
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v19);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        763LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)v14);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v20);
  }
}
