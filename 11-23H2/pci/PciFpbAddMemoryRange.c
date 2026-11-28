/*
 * XREFs of PciFpbAddMemoryRange @ 0x1C00740F8
 * Callers:
 *     PciFpbResourceDescriptorSetRange @ 0x1C00736B8 (PciFpbResourceDescriptorSetRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0074254 (PciFpbCopyMemoryRange.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x1C002413C (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C00241E8 (PciFpbGetNextMemoryRange.c)
 *     PciFpbpAllocateMemoryRange @ 0x1C00745B4 (PciFpbpAllocateMemoryRange.c)
 *     PciFpbpCleanUpMemoryRange @ 0x1C0074664 (PciFpbpCleanUpMemoryRange.c)
 */

__int64 __fastcall PciFpbAddMemoryRange(_QWORD *a1, unsigned __int64 a2)
{
  unsigned int MemoryRange; // ebx
  char v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  __int64 v7; // r15
  unsigned __int64 v9; // r11
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  bool v13; // cf
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  bool v16; // cf
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  MemoryRange = 0;
  v18 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  PciFpbGetFirstMemoryRange(a1, &v18);
  v10 = v18;
  if ( v18 )
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + 24);
      v12 = *(_QWORD *)(v10 + 32);
      if ( v4 )
      {
        if ( v6 + 1 == v11 )
          goto LABEL_34;
        v16 = v5 < v11;
        if ( v5 > v11 )
        {
          if ( v12 < v5 )
            goto LABEL_32;
          v16 = v5 < v11;
        }
        if ( v16 && v6 < v11 )
          goto LABEL_32;
        if ( v12 > v6 )
        {
LABEL_34:
          *(_QWORD *)(v7 + 32) = v12;
          *(_BYTE *)(v10 + 16) = 0;
          goto LABEL_32;
        }
        *(_BYTE *)(v10 + 16) = 0;
        if ( v12 == v6 )
          goto LABEL_32;
        v5 = v12 + 1;
        goto LABEL_28;
      }
      if ( v9 == v11 - 1 )
      {
        *(_QWORD *)(v10 + 24) = a2;
        goto LABEL_32;
      }
      if ( v12 + 1 != a2 )
        break;
      *(_QWORD *)(v10 + 32) = v9;
      v4 = 1;
      v5 = a2;
      v6 = v9;
      v7 = v10;
LABEL_28:
      PciFpbGetNextMemoryRange((__int64)a1, (__int64 *)v10, &v18, 0);
      v10 = v18;
      if ( !v18 )
      {
        if ( v4 )
          goto LABEL_32;
        goto LABEL_30;
      }
    }
    v13 = a2 < v11;
    if ( a2 > v11 )
    {
      if ( v12 < a2 )
      {
LABEL_11:
        if ( v11 > v9 )
          goto LABEL_31;
        goto LABEL_28;
      }
      v13 = a2 < v11;
    }
    if ( !v13 || v9 >= v11 )
    {
      v14 = a2;
      v4 = 1;
      v7 = v10;
      if ( v11 < a2 )
        v14 = *(_QWORD *)(v10 + 24);
      *(_QWORD *)(v10 + 24) = v14;
      v15 = v9;
      if ( v12 > v9 )
        v15 = v12;
      *(_QWORD *)(v10 + 32) = v15;
      if ( v12 >= v9 )
        goto LABEL_32;
      v5 = v12 + 1;
      v6 = v9;
      goto LABEL_28;
    }
    goto LABEL_11;
  }
LABEL_30:
  v10 = 0LL;
LABEL_31:
  MemoryRange = PciFpbpAllocateMemoryRange(a1, v10, a2, v9);
LABEL_32:
  PciFpbpCleanUpMemoryRange(a1);
  return MemoryRange;
}
