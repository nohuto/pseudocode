/*
 * XREFs of GlobalReAlloc @ 0x18006A810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

HGLOBAL __stdcall GlobalReAlloc(HGLOBAL hMem, SIZE_T dwBytes, UINT uFlags)
{
  char v3; // r14
  _RTL_HANDLE_TABLE_ENTRY *v4; // rdi
  UINT v6; // r15d
  UINT v7; // ebx
  char v8; // r12
  int v9; // esi
  int v10; // r12d
  ULONG v11; // esi
  _RTL_HANDLE_TABLE_ENTRY *v12; // rbx
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v14; // esi
  unsigned int v15; // esi
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v17; // rax
  __int16 Flags; // ax
  __int16 v19; // ax
  int v20; // eax
  PRTL_HANDLE_TABLE_ENTRY Handle; // rbx
  SIZE_T v22; // r12
  _RTL_HANDLE_TABLE_ENTRY *v23; // rax
  __int16 v24; // ax
  PVOID UserValue; // [rsp+88h] [rbp+20h] BYREF

  v3 = uFlags;
  v4 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFF800D) == 0 )
  {
    v6 = uFlags & 0x100;
    if ( (uFlags & 0x100) == 0 || (uFlags & 0x80u) != 0 )
    {
      v7 = (uFlags >> 3) & 8;
      v8 = uFlags;
      RtlLockHeap(::Heap);
      v9 = v7 | 0x10;
      v10 = v8 & 2;
      if ( v10 )
        v9 = v7;
      v11 = v9 | 1;
      if ( ((unsigned __int8)v4 & 8) != 0 )
      {
        v12 = v4 - 1;
        if ( !RtlIsValidHandle(qword_1803833F8, v4 - 1) )
        {
          RtlSetLastWin32Error(6u);
          v4 = 0LL;
          goto LABEL_45;
        }
        if ( v3 < 0 )
        {
          Flags = v12->Flags;
          if ( v6 )
            v19 = Flags | 4;
          else
            v19 = Flags & 0xFFFB;
          LOWORD(v12->Flags) = v19;
          goto LABEL_45;
        }
        NextFree = v4->NextFree;
        if ( !dwBytes )
        {
          v4 = 0LL;
          if ( NextFree )
          {
            if ( !v10 )
              goto LABEL_45;
            if ( WORD1(v12->NextFree) )
              goto LABEL_45;
            LOBYTE(v20) = RtlFreeHeap(::Heap, v11, NextFree);
            if ( !v20 )
              goto LABEL_45;
            *(_QWORD *)hMem = 0LL;
            LOWORD(v12->Flags) |= 8u;
          }
          v4 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
LABEL_45:
          RtlUnlockHeap(::Heap);
          return v4;
        }
        v14 = v11 | 0x300;
        if ( NextFree )
        {
          if ( v10 || !WORD1(v12->NextFree) )
            v15 = v14 & 0xFFFFFFEF;
          else
            v15 = v14 | 0x10;
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(::Heap, v15 | (::Flags + 0x100000), NextFree, dwBytes);
        }
        else
        {
          v17 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(::Heap, v14 | (::Flags + 0x100000), dwBytes);
          Heap = v17;
          if ( v17 )
            RtlSetUserValueHeap(::Heap, 1u, v17, v4);
        }
        if ( Heap )
        {
          v4->NextFree = Heap;
          LOWORD(v12->Flags) &= ~8u;
          goto LABEL_45;
        }
        v4 = 0LL;
      }
      else if ( v3 >= 0 )
      {
        v4 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(::Heap, v11 | (::Flags + 0x100000), v4, dwBytes);
        if ( v4 )
          goto LABEL_45;
      }
      else
      {
        if ( !v10 )
          goto LABEL_45;
        UserValue = v4;
        if ( !RtlGetUserInfoHeap(::Heap, 1u, v4, &UserValue, 0LL) )
          goto LABEL_45;
        Handle = RtlAllocateHandle(qword_1803833F8, 0LL);
        if ( Handle )
        {
          v22 = RtlSizeHeap(::Heap, 1u, v4);
          v23 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(::Heap, v11 | 0x300 | (::Flags + 0x100000), v22);
          Handle[1].NextFree = v23;
          if ( v23 )
          {
            memmove(v23, v4, v22);
            RtlFreeHeap(::Heap, 1u, v4);
            v4 = Handle + 1;
            Handle->Flags = 3;
            v24 = 3;
            if ( v6 )
            {
              v24 = 7;
              LOWORD(Handle->Flags) = 7;
            }
            if ( ((unsigned __int16)UserValue & 0x2000) != 0 )
              LOWORD(Handle->Flags) = v24 | 0x8000;
            RtlSetUserValueHeap(::Heap, 1u, Handle[1].NextFree, &Handle[1]);
            goto LABEL_45;
          }
          LOWORD(Handle->Flags) = 1;
          RtlFreeHandle(qword_1803833F8, Handle);
        }
        v4 = 0LL;
      }
      RtlSetLastWin32Error(8u);
      goto LABEL_45;
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
