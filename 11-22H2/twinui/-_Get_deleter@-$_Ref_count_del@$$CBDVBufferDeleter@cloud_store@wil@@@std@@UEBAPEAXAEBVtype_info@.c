/*
 * XREFs of ?_Get_deleter@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18029D850
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x18009C568 (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

__int64 __fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Get_deleter(
        __int64 a1,
        const struct type_info *a2)
{
  return (a1 + 24) & -(__int64)((unsigned int)__crtTypeinfoOperatorEquality_Stub(
                                                a2,
                                                (const struct type_info *)&wil::cloud_store::BufferDeleter `RTTI Type Descriptor') != 0);
}
