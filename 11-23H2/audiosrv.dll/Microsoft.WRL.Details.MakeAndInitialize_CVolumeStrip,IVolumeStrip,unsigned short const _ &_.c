/*
 * XREFs of ??$MakeAndInitialize@VCVolumeStrip@@UIVolumeStrip@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIVolumeStrip@@AEAPEBG@Z
 * Callers:
 *     ?GetDeviceVolumeStrip@CVolumeProvider@@UEAAJPEBGPEAPEAUIVolumeStrip@@@Z
 * Callees:
 *     ??0CVolumeStrip@@QEAA@XZ
 *     ??1?$ComPtr@VCVolumeStrip@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioGraphCallback@@UIVolumeStrip@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVolumeStrip,IVolumeStrip,unsigned short const * &>(
        volatile signed __int32 **a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // edi
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // rcx
  volatile signed __int32 *v9; // r8
  volatile signed __int32 *v10; // rcx
  void *v12; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    goto LABEL_12;
  }
  v5 = (volatile signed __int32 *)CVolumeStrip::CVolumeStrip((CVolumeStrip *)v4);
  v13 = v5;
  v12 = 0LL;
  v6 = CVolumeStrip::RuntimeClassInitialize((IMMDevice *)v5, *a2);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<CVolumeStrip>::~ComPtr<CVolumeStrip>(&v13);
LABEL_12:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v12);
    return (unsigned int)v6;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_5e874c8d_4066_4f50_6291_1bfd513dd43c, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_2f732065_eff0_4c7c_8fc1_363851b1f1d7) )
    {
      v10 = v5;
      v9 = v5;
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v8, v8) )
    {
      v10 = v9;
LABEL_7:
      v6 = 0;
      *a1 = v9;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      goto LABEL_8;
    }
    v6 = -2147467262;
  }
LABEL_8:
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioGraphCallback,IVolumeStrip>::Release(v5);
  }
  return (unsigned int)v6;
}
