/*
 * XREFs of PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x180148E34
 * Callers:
 *     PssQuerySnapshot @ 0x180001F30 (PssQuerySnapshot.c)
 * Callees:
 *     PsspMapNtPriorityToWin32 @ 0x180001F08 (PsspMapNtPriorityToWin32.c)
 */

errno_t __fastcall PsspThunkWin32Nt_PROCESS_INFORMATION(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax

  *(_DWORD *)a1 = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 24);
  v2 = PsspMapNtPriorityToWin32(*(_DWORD *)(a2 + 32));
  *(_DWORD *)(v4 + 24) = v2;
  *(_DWORD *)(v4 + 28) = *(_DWORD *)(v3 + 40);
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(v3 + 48);
  *(_DWORD *)(v4 + 36) = *(_DWORD *)(v3 + 56);
  *(_QWORD *)(v4 + 40) = *(_QWORD *)(v3 + 64);
  *(_QWORD *)(v4 + 48) = *(_QWORD *)(v3 + 72);
  *(_QWORD *)(v4 + 56) = *(_QWORD *)(v3 + 80);
  *(_QWORD *)(v4 + 64) = *(_QWORD *)(v3 + 88);
  v5 = 0;
  if ( *(_BYTE *)(v3 + 97) )
  {
    switch ( *(_BYTE *)(v3 + 97) )
    {
      case 1:
        v5 = 64;
        break;
      case 2:
        v5 = 32;
        break;
      case 3:
        v5 = 128;
        break;
      case 4:
        v5 = 256;
        break;
      case 5:
        v5 = 0x4000;
        break;
      case 6:
        v5 = 0x8000;
        break;
    }
  }
  *(_DWORD *)(v4 + 72) = v5;
  *(_QWORD *)(v4 + 80) = *(_QWORD *)(v3 + 104);
  *(_QWORD *)(v4 + 88) = *(_QWORD *)(v3 + 112);
  *(_DWORD *)(v4 + 96) = *(_DWORD *)(v3 + 120);
  *(_QWORD *)(v4 + 104) = *(_QWORD *)(v3 + 128);
  *(_QWORD *)(v4 + 112) = *(_QWORD *)(v3 + 136);
  *(_QWORD *)(v4 + 120) = *(_QWORD *)(v3 + 144);
  *(_QWORD *)(v4 + 128) = *(_QWORD *)(v3 + 152);
  *(_QWORD *)(v4 + 136) = *(_QWORD *)(v3 + 160);
  *(_QWORD *)(v4 + 144) = *(_QWORD *)(v3 + 168);
  *(_QWORD *)(v4 + 152) = *(_QWORD *)(v3 + 176);
  *(_QWORD *)(v4 + 160) = *(_QWORD *)(v3 + 184);
  *(_QWORD *)(v4 + 168) = *(_QWORD *)(v3 + 192);
  *(_DWORD *)(v4 + 176) = *(_DWORD *)(v3 + 232);
  return wcsncpy_s((wchar_t *)(v4 + 180), 0x100uLL, *(const wchar_t **)(v3 + 224), 0xFFFFFFFFFFFFFFFFuLL);
}
