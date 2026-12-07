/*
 * XREFs of ?QueryInterface@?$weak_source@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::weak_source<1,1>::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>;
  if ( *a2 == winrt::impl::guid_v<winrt::impl::IWeakReferenceSource> )
  {
    v3 = a2[1] - 0x46000000000000C0LL;
  }
  if ( v3 )
  {
    v6 = a1 + 8;
    if ( !a1 )
    {
      v6 = 16LL;
    }
    return (***(__int64 (__fastcall ****)(_QWORD))v6)(*(_QWORD *)v6);
  }
  else
  {
    *a3 = a1;
    v4 = a1 + 16;
    if ( !a1 )
    {
      v4 = 24LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)v4);
    return 0LL;
  }
}
