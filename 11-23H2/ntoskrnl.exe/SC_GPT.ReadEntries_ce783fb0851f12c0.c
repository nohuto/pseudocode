/*
 * XREFs of ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 */

__int64 __fastcall SC_GPT::ReadEntries(SC_DISK **this, struct GPT_HEADER *a2, struct GPT_ENTRY **a3)
{
  SC_DISK *v3; // rax
  int v6; // ecx
  struct GPT_ENTRY *v8; // rax
  struct GPT_ENTRY *v9; // rdi
  int Entries; // ebx

  v3 = *this;
  v6 = *((_DWORD *)a2 + 20) * *((_DWORD *)a2 + 21);
  *a3 = 0LL;
  v8 = (struct GPT_ENTRY *)SC_ENV::Allocate(-*((_DWORD *)v3 + 59) & (unsigned int)(*((_DWORD *)v3 + 59) + v6 - 1));
  v9 = v8;
  if ( v8 )
  {
    Entries = SC_GPT::ReadEntries(this, a2, v8);
    if ( Entries < 0 )
    {
      SC_ENV::Free(v9);
    }
    else
    {
      *a3 = v9;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Entries;
}
