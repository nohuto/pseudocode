/*
 * XREFs of ??1registry_store_lock@details@fc@@QEAA@XZ @ 0x1800E36E0
 * Callers:
 *     ??1registry_store@fc@@QEAA@XZ @ 0x1800E35FC (--1registry_store@fc@@QEAA@XZ.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

void __fastcall fc::details::registry_store_lock::~registry_store_lock(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
    CloseHandle(v1);
}
