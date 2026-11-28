/*
 * XREFs of ?SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018D618
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018C950 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeUserIdsToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp-40h] BYREF
  __int64 v8; // [rsp+48h] [rbp-38h]
  _QWORD v9[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h] BYREF
  __int128 v11; // [rsp+70h] [rbp-10h] BYREF
  unsigned int Src; // [rsp+A0h] [rbp+20h] BYREF

  v7 = (__int64)L"uids";
  v8 = 4LL;
  JsonBuilder::AddValue(a2, &v10, 0, a3, (char *)&v7, 0xFEu, 0, 0LL);
  v5 = 0;
  Src = 0;
  result = 0LL;
  do
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v9,
      (_QWORD *)(16 * result + a1 + 440));
    if ( v9[0] )
    {
      if ( *(_QWORD *)(v9[0] + 16LL) )
      {
        v7 = (__int64)&LocaleName;
        v8 = 0LL;
        JsonBuilder::AddValue(a2, &v11, 0, (__int64)&v10, (char *)&v7, 0xF6u, 4u, (char *)&Src);
        v5 = Src;
      }
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v9);
    Src = ++v5;
    result = v5;
  }
  while ( v5 < 5 );
  return result;
}
