/*
 * XREFs of ?Close@CReadOnlyRandomAccessStream@@UEAAJXZ @ 0x18012DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::Close(CReadOnlyRandomAccessStream *this)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(__int64, GUID *, __int64 *); // rbx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 7);
  v5 = 0LL;
  v2 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v1 + 24LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v5);
  v3 = v2(v1, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v5);
  return (unsigned int)v3;
}
