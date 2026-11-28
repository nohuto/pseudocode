/*
 * XREFs of ?Release@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@UEAAKXZ @ 0x1800CFBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ @ 0x1800C2C2C (-decrement_strong@-$weak_ref@$00$00@impl@winrt@@QEAAIXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::Release(
        __int64 a1)
{
  volatile __int64 *v1; // rbx
  signed __int64 v2; // rax
  unsigned int v3; // edi
  signed __int64 v4; // rtt

  v1 = (volatile __int64 *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 24);
  while ( v2 >= 0 )
  {
    v3 = v2 - 1;
    v4 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v2 - 1, v2);
    if ( v4 == v2 )
      goto LABEL_4;
  }
  v3 = winrt::impl::weak_ref<1,1>::decrement_strong((volatile signed __int32 *)(2 * v2));
LABEL_4:
  if ( !v3 )
  {
    _InterlockedExchange64(v1 + 1, 1LL);
    if ( v1 )
      (*(void (__fastcall **)(volatile __int64 *, __int64))(*v1 + 8))(v1, 1LL);
  }
  return v3;
}
