/*
 * XREFs of ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180268880
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 *v8; // rax
  __int64 v9; // r8
  __int64 v11[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF
  __int64 Src; // [rsp+70h] [rbp+8h] BYREF

  v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 648) + 56LL))(a1 - 648);
  v9 = *v8;
  *(_OWORD *)v11 = *a3;
  (*(void (__fastcall **)(__int64 *, char **, __int64 *, __int64))(v9 + 48))(v8, a2, v11, a4);
  Src = *(_QWORD *)(a1 - 392);
  v11[0] = (__int64)L"time";
  v11[1] = 4LL;
  return JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF6u, 8u, (char *)&Src);
}
