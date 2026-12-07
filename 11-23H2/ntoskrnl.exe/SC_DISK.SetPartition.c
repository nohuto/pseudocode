/*
 * XREFs of ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 * Callers:
 *     IoSetPartitionInformation
 *     IoSetPartitionInformationEx
 * Callees:
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     ?SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 */

__int64 __fastcall SC_DISK::SetPartition(SC_DISK *this, int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  int v3; // r9d
  struct _SET_PARTITION_INFORMATION_EX *v5; // r10
  int v6; // r11d
  SC_DISK *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 64);
  if ( v3 != *(_DWORD *)a3 )
  {
    return 3221225485LL;
  }
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v7 = this;
      return SC_GPT::SetPartition(&v7, a2, a3);
    }
    else
    {
      return 3221225659LL;
    }
  }
  else
  {
    SC_MBR::Initialize((SC_MBR *)&v7, this);
    return SC_MBR::SetPartition(&v7, v6, v5);
  }
}
