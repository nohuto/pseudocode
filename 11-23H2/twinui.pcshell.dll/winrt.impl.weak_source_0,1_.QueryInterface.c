/*
 * XREFs of ?QueryInterface@?$weak_source@$0A@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::weak_source<0,1>::QueryInterface(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v8; // rax

  if ( winrt::operator==(a2, &winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>, a3, a1) )
  {
    *v3 = v4;
    v6 = v4 + 16;
    if ( !v4 )
    {
      v6 = 24LL;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)v6, 1u);
    return 0LL;
  }
  else
  {
    v8 = v4 + 8;
    if ( !v4 )
    {
      v8 = 16LL;
    }
    return (***(__int64 (__fastcall ****)(_QWORD, __int64))v8)(*(_QWORD *)v8, v5);
  }
}
