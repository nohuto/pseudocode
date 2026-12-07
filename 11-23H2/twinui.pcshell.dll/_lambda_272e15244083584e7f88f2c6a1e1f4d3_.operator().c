/*
 * XREFs of _lambda_272e15244083584e7f88f2c6a1e1f4d3_::operator()
 * Callers:
 *     ?GetDefaultApplication@CImmersiveWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplicationInternal@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_272e15244083584e7f88f2c6a1e1f4d3_::operator()(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  struct IUnknown *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 8)
    || (v7 = 0LL,
        v4 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 464LL),
        AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v7),
        v4(a2, AddressOf),
        LOBYTE(v4) = (unsigned int)SHIsSameObject(v7, *(struct IUnknown **)(a1 + 8)) != 0,
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v7),
        (_BYTE)v4) )
  {
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2) & 4) != 0 )
    {
      Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::operator=(*(__int64 **)(a1 + 16), a2);
    }
  }
  return **(_QWORD **)(a1 + 16) == 0LL;
}
