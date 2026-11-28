/*
 * XREFs of DirtyPageRoutine @ 0x1C0026490
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 */

void __fastcall DirtyPageRoutine(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PLARGE_INTEGER OldestLsn,
        PLARGE_INTEGER NewestLsn,
        PVOID Context1,
        LARGE_INTEGER *Context2)
{
  __int64 QuadPart; // r13
  _DWORD *v12; // rax
  ULONG v13; // edi
  ULONG i; // esi
  DWORD RestartTableIndex; // eax
  unsigned __int16 *v16; // r8
  DWORD v17; // ebp
  __int64 v18; // rdx
  int v19; // eax
  LONGLONG v20; // r8
  void *v21; // rcx
  _DWORD *Context2a; // [rsp+80h] [rbp+38h]

  Context2a = (_DWORD *)FileObject[5];
  QuadPart = Context2->QuadPart;
  if ( *(Context2a - 3) )
  {
    v12 = (_DWORD *)Context2[5].QuadPart;
    v13 = Length >> 12;
    if ( v12 )
      *v12 += v13;
    if ( LOBYTE(Context2[4].LowPart)
      || **(unsigned __int16 **)(QuadPart + 208) * (v13 + *(unsigned __int16 *)(*(_QWORD *)(QuadPart + 208) + 4LL)) + 24 > 0xF000 )
    {
      LOBYTE(Context2[4].LowPart) = 1;
    }
    else
    {
      for ( i = 0; i < v13; ++i )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)Context1, QuadPart);
        v16 = *(unsigned __int16 **)(QuadPart + 208);
        v17 = RestartTableIndex;
        if ( (v16[3] & 1) != 0 )
          v18 = (__int64)v16 + (RestartTableIndex - 1) * *v16 + 24;
        else
          v18 = (__int64)v16 + RestartTableIndex;
        *(_DWORD *)(v18 + 4) = *(Context2a - 3);
        v19 = 4096;
        if ( Length - (i << 12) < 0x1000 )
          v19 = Length - (i << 12);
        *(_DWORD *)(v18 + 8) = v19;
        v20 = FileOffset->QuadPart + (i << 12);
        if ( *(_DWORD *)(*((_QWORD *)Context2a + 3) + 4892LL) )
        {
          *(_QWORD *)(v18 + 16) = v20;
          *(LARGE_INTEGER *)(v18 + 24) = *OldestLsn;
        }
        else
        {
          *(_QWORD *)(v18 + 20) = v20;
          *(LARGE_INTEGER *)(v18 + 28) = *OldestLsn;
        }
        if ( OldestLsn->QuadPart && OldestLsn->QuadPart < Context2[3].QuadPart )
        {
          v21 = (void *)Context2[2].QuadPart;
          if ( v21 )
            ObfDereferenceObject(v21);
          Context2[1].LowPart = v17;
          Context2[2].QuadPart = (LONGLONG)FileObject;
          Context2[3] = *OldestLsn;
          ObfReferenceObject(FileObject);
        }
      }
    }
  }
}
