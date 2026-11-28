/*
 * XREFs of _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802CD2CC
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA228 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802CD078 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802CE8D8 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 */

__int64 __fastcall anonymous_namespace_::GetScreenCenterLocationForNote(
        __int64 a1,
        _DWORD *a2,
        int *a3,
        __int64 a4,
        __int64 a5)
{
  _DWORD *v5; // rbp
  int v8; // edi
  int v9; // esi
  unsigned __int64 NoteMinSize; // rax
  int v11; // edx
  int v12; // r8d
  unsigned __int64 v14; // rax
  unsigned int v15; // r8d
  int v16; // edx
  __int64 result; // rax
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+24h] [rbp-24h]
  int v22; // [rsp+28h] [rbp-20h]
  int v23; // [rsp+2Ch] [rbp-1Ch]
  __int64 v24; // [rsp+58h] [rbp+10h]
  __int64 v25; // [rsp+58h] [rbp+10h]
  __int64 v26; // [rsp+70h] [rbp+28h]

  v5 = a2 + 5;
  v8 = (a2[5] + a2[7]) / 2;
  v9 = (a2[6] + a2[8]) / 2;
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(a1);
  v11 = *a3;
  v12 = a3[1];
  if ( v11 <= (int)NoteMinSize )
    v11 = NoteMinSize;
  v14 = HIDWORD(NoteMinSize);
  LODWORD(v24) = v11;
  if ( v12 <= (int)v14 )
    v12 = v14;
  HIDWORD(v24) = v12;
  *(_QWORD *)a4 = v24;
  LODWORD(v25) = v8 - v11 / 2;
  HIDWORD(v25) = v9 - v12 / 2;
  *(_QWORD *)a5 = v25;
  v15 = *(_DWORD *)(a5 + 4);
  v22 = *(_DWORD *)a4 + v25;
  v16 = *(_DWORD *)(a4 + 4);
  v21 = v15;
  v23 = v15 + v16;
  v20 = v25;
  result = anonymous_namespace_::MoveIntoRectIfNeeded(v5, a4, a5, &v20);
  if ( (_BYTE)result )
  {
    v18 = v20;
    v19 = v21;
    LODWORD(v26) = v22 - v20;
    HIDWORD(v26) = v23 - v21;
    *(_QWORD *)a4 = v26;
    result = __PAIR64__(v19, v18);
    *(_QWORD *)a5 = __PAIR64__(v19, v18);
  }
  return result;
}
