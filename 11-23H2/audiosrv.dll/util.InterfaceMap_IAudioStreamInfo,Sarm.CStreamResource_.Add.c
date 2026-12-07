/*
 * XREFs of ?Add@?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@QEAAPEAVCStreamResource@Sarm@@PEAUIAudioStreamInfo@@PEAPEAU__POSITION@@@Z
 * Callers:
 *     ?AddStream@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Attach@?$ComPtr@UIAudioStreamInfo@@@WRL@Microsoft@@QEAAXPEAUIAudioStreamInfo@@@Z
 *     ?GetKey@?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@AEAAPEAUIAudioStreamInfo@@PEAU3@@Z
 *     ?GetNode@?$CAtlMap@PEAUIAudioStreamInfo@@VCStreamResource@Sarm@@V?$CElementTraits@PEAUIAudioStreamInfo@@@ATL@@V?$CElementTraits@VCStreamResource@Sarm@@@5@@ATL@@AEBAPEAVCNode@12@AEBQEAUIAudioStreamInfo@@AEAI1AEAPEAV312@@Z
 *     ?Reclaim@CStreamResource@Sarm@@QEAAXXZ
 *     ?SetAt@?$CAtlMap@PEAUIAudioStreamInfo@@VCStreamResource@Sarm@@V?$CElementTraits@PEAUIAudioStreamInfo@@@ATL@@V?$CElementTraits@VCStreamResource@Sarm@@@5@@ATL@@QEAAPEAU__POSITION@@AEBQEAUIAudioStreamInfo@@AEBVCStreamResource@Sarm@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::Add(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3)
{
  __int64 *v3; // r14
  __int64 v5; // rsi
  __int64 Key; // rax
  __int64 v7; // rbx
  __int64 v9; // rax
  ATL::CAtlException *v11; // rbx
  __int64 *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-98h] BYREF
  _OWORD v19[3]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20; // [rsp+80h] [rbp-58h]
  __int64 v21; // [rsp+88h] [rbp-50h]
  __int64 v22; // [rsp+90h] [rbp-48h]
  __int64 v23; // [rsp+98h] [rbp-40h]
  __int64 v24; // [rsp+A0h] [rbp-38h]
  char v25; // [rsp+A8h] [rbp-30h]
  __int64 v26; // [rsp+B0h] [rbp-28h] BYREF
  ATL::CAtlException *v27; // [rsp+B8h] [rbp-20h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+20h] BYREF

  v3 = a3;
  v5 = 0LL;
  v16 = 0LL;
  Key = util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::GetKey(a1, a2);
  Microsoft::WRL::ComPtr<IAudioStreamInfo>::Attach(&v16, Key);
  v7 = v16;
  if ( v16 )
  {
    v18 = v16;
    if ( !ATL::CAtlMap<IAudioStreamInfo *,Sarm::CStreamResource,ATL::CElementTraits<IAudioStreamInfo *>,ATL::CElementTraits<Sarm::CStreamResource>>::GetNode(
            a1,
            (unsigned int *)&v18,
            (int *)&v17,
            (unsigned int *)&v29,
            &v26) )
    {
      try
      {
        memset(v19, 0, sizeof(v19));
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0;
        v17 = 0LL;
        v29 = v7;
        v9 = ATL::CAtlMap<IAudioStreamInfo *,Sarm::CStreamResource,ATL::CElementTraits<IAudioStreamInfo *>,ATL::CElementTraits<Sarm::CStreamResource>>::SetAt(
               a1,
               (unsigned int *)&v29,
               (__int64)v19);
        v17 = v9;
      }
      catch ( ATL::CAtlException *v27 )
      {
        v12 = &v15;
        v11 = v27;
        if ( *(_DWORD *)v27 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v29) = *(_DWORD *)v11;
        v7 = v16;
        if ( (int)v29 < 0 )
        {
          v5 = 0LL;
LABEL_9:
          Sarm::CStreamResource::Reclaim((Sarm::CStreamResource *)v19, (__int64)v12, v13, v14);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v19);
          goto LABEL_10;
        }
        v3 = a3;
        v9 = v17;
      }
      v5 = v9 + 8;
      if ( v3 )
      {
        *v3 = v9;
      }
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
