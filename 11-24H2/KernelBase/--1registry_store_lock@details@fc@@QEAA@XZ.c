/*
 * XREFs of ??1registry_store_lock@details@fc@@QEAA@XZ @ 0x18017B198
 * Callers:
 *     ??1registry_store@fc@@QEAA@XZ @ 0x18017B0BC (--1registry_store@fc@@QEAA@XZ.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 */

void __fastcall fc::details::registry_store_lock::~registry_store_lock(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
    CloseHandle(v1);
}
