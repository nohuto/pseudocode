/*
 * XREFs of MiActOnPatchInAllSessions
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     MiAttachSessionGlobal
 *     MiDereferenceSessionGlobal
 *     MiDetachSessionGlobal
 *     MiFindEntryInImportList
 *     MiFreeLoadedImportList
 *     MiGetNextSessionGlobal
 *     MiInvokePatchCallback
 *     MiLogHotPatchOperationStatus
 *     MiMapAndApplyPatchInSession
 *     MiRemoveEntryFromImportList
 *     MiSessionLookupImage
 *     MiUnloadSystemImage
 */

__int64 __fastcall MiActOnPatchInAllSessions(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int64 v8; // r12
  signed int v9; // ebx
  __int64 *v10; // rdi
  __int64 *NextSessionGlobal; // rax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // r14
  _QWORD *v15; // rbp
  __int64 v16; // rax

  v4 = a1;
  v8 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
  MiDetachSessionGlobal((_DWORD *)&xmmword_140C69918 + 2, a2);
  v9 = 0;
  v10 = 0LL;
  while ( 1 )
  {
    NextSessionGlobal = MiGetNextSessionGlobal(v10);
    v10 = NextSessionGlobal;
    if ( !NextSessionGlobal )
    {
      break;
    }
    if ( NextSessionGlobal != (__int64 *)v8 )
    {
      MiAttachSessionGlobal((unsigned __int64)NextSessionGlobal, *((unsigned int *)&xmmword_140C69918 + 2));
      v12 = MiSessionLookupImage(*(_QWORD *)(v4 + 48));
      v14 = v12;
      if ( v12 )
      {
        if ( a3 )
        {
          v15 = (_QWORD *)v12[11];
          if ( a3 == 3 )
          {
            v9 = MiInvokePatchCallback(a2, a4);
          }
          else if ( (unsigned int)MiFindEntryInImportList(v12[11], a2) )
          {
            v16 = MiRemoveEntryFromImportList(v15, a2);
            if ( (_QWORD *)v16 != v15 )
            {
              v14[11] = v16;
              MiFreeLoadedImportList(v15);
            }
            if ( *(_QWORD *)(a4 + 48) )
            {
              *(_DWORD *)(a4 + 56) = 2;
              MiInvokePatchCallback(a2, a4 + 48);
            }
            MiUnloadSystemImage(a2, -1);
          }
          v4 = a1;
        }
        else
        {
          v9 = MiMapAndApplyPatchInSession(a2, (__int64)v12, a4);
          MiLogHotPatchOperationStatus(*(_DWORD *)(v4 + 120), *(_DWORD *)(v4 + 156), (UNICODE_STRING *)(a2 + 72), v9, 3);
        }
      }
      MiDetachSessionGlobal((_DWORD *)&xmmword_140C69918 + 2, v13);
    }
    if ( v9 < 0 )
    {
      MiDereferenceSessionGlobal(v10);
      break;
    }
  }
  MiAttachSessionGlobal(v8, *((unsigned int *)&xmmword_140C69918 + 2));
  return (unsigned int)v9;
}
