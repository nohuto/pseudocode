/*
 * XREFs of ?FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z @ 0x1C00105C4
 * Callers:
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C0005B4C (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000722C (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 */

unsigned __int64 __fastcall SC_DISK_LAYOUT::FindFreeRunMbr(
        SC_DISK_LAYOUT *this,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned __int64 *a6)
{
  unsigned __int64 *v6; // rbx
  __int64 v7; // r9
  unsigned int v8; // esi
  unsigned __int64 v9; // r15
  __int64 v10; // rbp
  char v11; // r13
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r11
  __int64 v14; // r12
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rdi
  _QWORD *v17; // rbx
  __int64 v18; // r14
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdi

  v6 = a6;
  v7 = 0LL;
  v8 = *((_DWORD *)this + 1);
  v9 = -1LL;
  v10 = 0x100000LL;
  v11 = 0;
  v12 = 0xFFFFFFFFLL * a3;
  *a6 = 0LL;
  v13 = 0LL;
  v14 = 0x100000LL;
  v15 = 0x100000LL;
  if ( a2 < v12 )
    v12 = a2;
  v16 = v12 - 0x100000;
  if ( v8 >= 4 )
  {
    v8 = 4;
  }
  else if ( !v8 )
  {
    goto LABEL_20;
  }
  v17 = (_QWORD *)((char *)this + 64);
  v18 = v8;
  do
  {
    if ( SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)(v17 - 2)) )
    {
      v11 = 1;
    }
    else
    {
      v19 = *(v17 - 1);
      if ( v19 > v15 )
      {
        v20 = v15;
        if ( v19 - v15 >= v9 )
          v20 = v14;
        v14 = v20;
        v21 = v19 - v15;
        if ( v19 - v15 >= v9 )
          v21 = v9;
        v9 = v21;
        if ( v19 - v15 > v13 )
        {
          v10 = v15;
          v13 = v19 - v15;
        }
      }
      v15 = v19 + *v17;
    }
    v17 += 18;
    --v18;
  }
  while ( v18 );
  v6 = a6;
LABEL_20:
  if ( v16 > v15 )
  {
    v22 = v16 - v15;
    if ( v22 > v13 )
    {
      v10 = v15;
      v13 = v22;
    }
  }
  if ( !v8 || v11 )
  {
    if ( v13 )
    {
      *v6 = v10;
      return v13;
    }
  }
  return v7;
}
