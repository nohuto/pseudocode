/*
 * XREFs of ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callers:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z
 * Callees:
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall SC_GPT::CreatePartitionTable(SC_DISK **this, struct _CREATE_DISK *a2)
{
  __int128 v4; // xmm0
  int v5; // eax
  _QWORD v7[24]; // [rsp+20h] [rbp-D8h] BYREF

  memset(v7, 0, sizeof(v7));
  v4 = *(_OWORD *)((char *)a2 + 4);
  v5 = *((_DWORD *)a2 + 5);
  v7[0] = 1LL;
  *(_OWORD *)&v7[1] = v4;
  LODWORD(v7[5]) = v5;
  return SC_GPT::WritePartitionTable(this, (struct SC_DISK_LAYOUT *)v7, 1);
}
