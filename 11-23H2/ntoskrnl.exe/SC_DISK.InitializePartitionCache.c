/*
 * XREFs of ?InitializePartitionCache@SC_DISK@@QEAAJXZ
 * Callers:
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ
 */

__int64 __fastcall SC_DISK::InitializePartitionCache(SC_DISK *this)
{
  PVOID v2; // rax

  v2 = SC_ENV::Allocate(1 << *((_DWORD *)this + 60));
  *((_QWORD *)this + 33) = v2;
  if ( v2 )
  {
    return SC_DISK::ResetPartitionCache(this);
  }
  else
  {
    return 3221225626LL;
  }
}
