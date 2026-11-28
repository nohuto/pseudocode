/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1802A0760
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x18009C568 (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

__int64 __fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_deleter(
        __int64 a1,
        const struct type_info *a2)
{
  return (a1 + 24) & -(__int64)((unsigned int)__crtTypeinfoOperatorEquality_Stub(
                                                a2,
                                                (const struct type_info *)&bond::blob::deleter<std::shared_ptr<char const>> `RTTI Type Descriptor') != 0);
}
