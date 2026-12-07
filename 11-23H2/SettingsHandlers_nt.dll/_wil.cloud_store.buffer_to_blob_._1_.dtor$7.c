/*
 * XREFs of _wil::cloud_store::buffer_to_blob_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferDeleter@cloud_store@wil@@QEAA@XZ
 */

void __fastcall wil::cloud_store::buffer_to_blob_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter(*(__int64 **)(a2 + 64));
}
