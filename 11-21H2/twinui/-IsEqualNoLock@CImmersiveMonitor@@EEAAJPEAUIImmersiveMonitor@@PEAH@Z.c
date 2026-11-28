/*
 * XREFs of ?IsEqualNoLock@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802C3F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitor::IsEqualNoLock(
        CImmersiveMonitor *this,
        int (__fastcall ***a2)(struct IImmersiveMonitor *, GUID *, __int64 *),
        int *a3)
{
  int v6; // esi
  int (__fastcall *v7)(struct IImmersiveMonitor *, GUID *, __int64 *); // rbx
  int v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  *a3 = 0;
  v10 = 0LL;
  v7 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v7((struct IImmersiveMonitor *)a2, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v10) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 128LL))(v10, &v9) >= 0 )
  {
    LOBYTE(v6) = *(_DWORD *)(*((_QWORD *)this + 10) + 8LL) == v9;
    *a3 = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return 0LL;
}
