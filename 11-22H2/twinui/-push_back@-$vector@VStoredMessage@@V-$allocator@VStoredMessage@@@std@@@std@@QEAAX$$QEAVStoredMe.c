/*
 * XREFs of ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMessage@@@Z @ 0x1803CC93C
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803C99F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803CC6D0 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<StoredMessage>::push_back(__int64 *a1, unsigned __int64 a2)
{
  bool v4; // al
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax

  v4 = a2 < a1[1] && *a1 <= a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2 - *a1) >> 3);
    if ( a1[1] == v5 )
      std::vector<StoredMessage>::_Reserve(a1);
    v7 = *a1;
    v8 = 5 * v6;
    v9 = a1[1];
    *(_QWORD *)v9 = *(_QWORD *)(*a1 + 40 * v6);
    v10 = *(_QWORD *)(v7 + 40 * v6 + 8);
    *(_QWORD *)(v7 + 8 * v8) = 0LL;
    *(_QWORD *)(v9 + 8) = v10;
    v11 = *(_QWORD *)(v7 + 40 * v6 + 16);
    *(_QWORD *)(v7 + 8 * v8 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = v11;
    v12 = *(_QWORD *)(v7 + 40 * v6 + 24);
    *(_QWORD *)(v7 + 8 * v8 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = v12;
    *(_QWORD *)(v7 + 8 * v8 + 24) = 0LL;
    result = *(unsigned int *)(v7 + 40 * v6 + 32);
    *(_DWORD *)(v9 + 32) = result;
  }
  else
  {
    if ( a1[1] == v5 )
      std::vector<StoredMessage>::_Reserve(a1);
    v14 = a1[1];
    *(_QWORD *)v14 = *(_QWORD *)a2;
    v15 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(v14 + 8) = v15;
    v16 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = v16;
    v17 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = v17;
    *(_QWORD *)(a2 + 24) = 0LL;
    result = *(unsigned int *)(a2 + 32);
    *(_DWORD *)(v14 + 32) = result;
  }
  a1[1] += 40LL;
  return result;
}
