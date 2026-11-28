/*
 * XREFs of _wil::cloud_store::buffer_to_blob_::_1_::dtor$7 @ 0x18023B0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store::buffer_to_blob_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter(*(wil::cloud_store::BufferDeleter **)(a2 + 48));
}
