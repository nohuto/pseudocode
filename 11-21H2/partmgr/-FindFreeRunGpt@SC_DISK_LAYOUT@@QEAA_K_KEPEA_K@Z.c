/*
 * XREFs of ?FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z @ 0x1C0005098
 * Callers:
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C0005B4C (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000722C (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 */

unsigned __int64 __fastcall SC_DISK_LAYOUT::FindFreeRunGpt(
        SC_DISK_LAYOUT *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  unsigned int v4; // edx
  __int64 v5; // r10
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // r9
  _QWORD *v13; // rsi
  __int64 v14; // r12
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax

  v4 = *((_DWORD *)this + 1);
  v5 = 0LL;
  *a4 = 0LL;
  if ( v4 != *((_DWORD *)this + 10) )
  {
    v7 = *((_QWORD *)this + 3);
    v8 = -1LL;
    v9 = 0LL;
    v10 = v7 + *((_QWORD *)this + 4);
    v11 = v7;
    v12 = v7;
    if ( v4 )
    {
      v13 = (_QWORD *)((char *)this + 64);
      v14 = v4;
      do
      {
        if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)(v13 - 2)) )
        {
          v15 = *(v13 - 1);
          if ( v15 > v12 )
          {
            v18 = v12;
            if ( v15 - v12 >= v8 )
              v18 = v11;
            v11 = v18;
            v19 = v15 - v12;
            if ( v15 - v12 >= v8 )
              v19 = v8;
            v8 = v19;
            if ( v15 - v12 > v9 )
            {
              v7 = v12;
              v9 = v15 - v12;
            }
          }
          v12 = v15 + *v13;
        }
        v13 += 18;
        --v14;
      }
      while ( v14 );
    }
    if ( v10 > v12 )
    {
      v16 = v10 - v12;
      if ( v16 > v9 )
      {
        v7 = v12;
        v9 = v16;
      }
    }
    if ( v9 )
    {
      *a4 = v7;
      return v9;
    }
  }
  return v5;
}
