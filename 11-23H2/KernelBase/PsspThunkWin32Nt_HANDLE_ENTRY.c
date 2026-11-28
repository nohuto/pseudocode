/*
 * XREFs of PsspThunkWin32Nt_HANDLE_ENTRY @ 0x180001D00
 * Callers:
 *     PssWalkSnapshot @ 0x180001AD0 (PssWalkSnapshot.c)
 * Callees:
 *     PsspMapNtPriorityToWin32 @ 0x180001F08 (PsspMapNtPriorityToWin32.c)
 */

__int64 __fastcall PsspThunkWin32Nt_HANDLE_ENTRY(__int64 a1, unsigned int *a2)
{
  int v2; // r9d
  _DWORD *v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r10
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r10
  int v20; // eax
  _DWORD *v21; // r8
  _DWORD *v22; // r10

  v2 = 0;
  *(_QWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 8) = *((unsigned __int8 *)a2 + 4);
  *(_DWORD *)(a1 + 12) = *((unsigned __int8 *)a2 + 5);
  *(_QWORD *)(a1 + 16) = *((_QWORD *)a2 + 1);
  v4 = (_DWORD *)*((_QWORD *)a2 + 6);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 24) = *v4;
    *(_DWORD *)(a1 + 28) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL);
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 8LL);
    *(_DWORD *)(a1 + 36) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 12LL);
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 16LL);
    *(_DWORD *)(a1 + 44) = *(_DWORD *)(*((_QWORD *)a2 + 6) + 20LL);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(*((_QWORD *)a2 + 6) + 48LL);
  }
  *(_WORD *)(a1 + 56) = *((_WORD *)a2 + 8);
  *(_QWORD *)(a1 + 64) = *((_QWORD *)a2 + 3);
  *(_WORD *)(a1 + 72) = *((_WORD *)a2 + 16);
  result = *((_QWORD *)a2 + 5);
  *(_QWORD *)(a1 + 80) = result;
  switch ( *((_BYTE *)a2 + 5) )
  {
    case 1:
      v19 = *((_QWORD *)a2 + 8);
      if ( v19 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)(v19 + 8);
        *(_QWORD *)(a1 + 96) = *(_QWORD *)(v19 + 16);
        *(_QWORD *)(a1 + 104) = *(_QWORD *)(v19 + 24);
        v20 = PsspMapNtPriorityToWin32(*(unsigned int *)(v19 + 32), a2, a1, 0LL);
        v21[28] = v20;
        v21[29] = v22[10];
        v21[30] = v22[12];
        result = (unsigned int)v22[14];
        v21[31] = result;
      }
      break;
    case 2:
      v10 = *((_QWORD *)a2 + 8);
      if ( v10 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)v10;
        *(_QWORD *)(a1 + 96) = *(_QWORD *)(v10 + 8);
        *(_DWORD *)(a1 + 104) = *(_DWORD *)(v10 + 16);
        *(_DWORD *)(a1 + 108) = *(_DWORD *)(v10 + 24);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)(v10 + 32);
        v11 = PsspMapNtPriorityToWin32(*(unsigned int *)(v10 + 40), a2, a1, 0LL);
        *(_DWORD *)(v12 + 120) = v11;
        v16 = PsspMapNtPriorityToWin32(*(unsigned int *)(v13 + 44), v14, v12, v15);
        *(_DWORD *)(v17 + 124) = v16;
        result = *(_QWORD *)(v18 + 48);
        *(_QWORD *)(v17 + 128) = result;
      }
      break;
    case 3:
      v9 = *((_QWORD *)a2 + 8);
      if ( v9 )
      {
        *(_DWORD *)(a1 + 88) = *(_DWORD *)v9;
        LOBYTE(v2) = *(_BYTE *)(v9 + 5) != 0;
        *(_DWORD *)(a1 + 92) = v2;
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(v9 + 8);
        result = *(unsigned int *)(v9 + 16);
        *(_DWORD *)(a1 + 100) = result;
      }
      break;
    case 4:
      v6 = *((_QWORD *)a2 + 8);
      if ( v6 )
      {
        result = **((_DWORD **)a2 + 8) == 0;
        *(_DWORD *)(a1 + 88) = result;
        LOBYTE(v2) = *(_DWORD *)(v6 + 4) != 0;
        *(_DWORD *)(a1 + 92) = v2;
      }
      break;
    case 5:
      v8 = *((_QWORD *)a2 + 8);
      if ( v8 )
      {
        *(_QWORD *)(a1 + 88) = *(_QWORD *)v8;
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(v8 + 8);
        result = *(_QWORD *)(v8 + 16);
        *(_QWORD *)(a1 + 104) = result;
      }
      break;
    case 6:
      v7 = (_DWORD *)*((_QWORD *)a2 + 8);
      if ( v7 )
      {
        *(_DWORD *)(a1 + 88) = *v7;
        result = (unsigned int)v7[1];
        *(_DWORD *)(a1 + 92) = result;
      }
      break;
  }
  return result;
}
