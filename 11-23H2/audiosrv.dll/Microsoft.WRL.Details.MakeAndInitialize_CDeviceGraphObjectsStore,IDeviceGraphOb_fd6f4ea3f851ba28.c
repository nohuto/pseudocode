/*
 * XREFs of ??$MakeAndInitialize@VCDeviceGraphObjectsStore@@UIDeviceGraphObjectsStore@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphObjectsStore@@AEAPEBG@Z
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointStore@@QEAAJPEBG@Z
 * Callees:
 *     ??0CDeviceGraphObjectsStore@@QEAA@XZ
 *     ??1?$ComPtr@VCDeviceGraphObjectsStore@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDeviceGraphObjectsStore@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CDeviceGraphObjectsStore@@QEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceGraphObjectsStore,IDeviceGraphObjectsStore,unsigned short const * &>(
        CDeviceGraphObjectsStore **a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  CDeviceGraphObjectsStore *v5; // rbx
  volatile int *v6; // rdx
  int v7; // edi
  const struct _GUID *v8; // rcx
  volatile int *v9; // rdx
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  CDeviceGraphObjectsStore *v12; // [rsp+50h] [rbp+18h] BYREF
  void *v13; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v12 = (CDeviceGraphObjectsStore *)v4;
  if ( !v4 )
  {
    v7 = -2147024882;
LABEL_12:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v11);
    return (unsigned int)v7;
  }
  v13 = v4;
  v5 = CDeviceGraphObjectsStore::CDeviceGraphObjectsStore((CDeviceGraphObjectsStore *)v4);
  v12 = v5;
  v11 = 0LL;
  v7 = CDeviceGraphObjectsStore::RuntimeClassInitialize(v5, *a2);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CDeviceGraphObjectsStore>::~ComPtr<CDeviceGraphObjectsStore>((__int64 *)&v12, v6);
    goto LABEL_12;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_a6230ea0_59ef_4951_b0df_1392376fc1c5, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(CDeviceGraphObjectsStore *))(*(_QWORD *)v5 + 8LL))(v5);
    v7 = 0;
  }
  else if ( InlineIsEqualGUID(v8, v8) )
  {
    *a1 = v5;
    v7 = 0;
    (*(void (__fastcall **)(CDeviceGraphObjectsStore *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDeviceGraphObjectsStore>::Release(
      (__int64)v5,
      v9);
  }
  return (unsigned int)v7;
}
