/*
 * XREFs of ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMessage@@@Z @ 0x1803CE9B4
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803CBD10 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803CE734 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<StoredMessage>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2 - *a1) >> 3);
    if ( v4 == a1[2] )
    {
      std::vector<StoredMessage>::_Reserve(a1);
      v4 = a1[1];
      v6 = *a1;
    }
    v8 = 5 * v7;
    *(_QWORD *)v4 = *(_QWORD *)(v6 + 40 * v7);
    v9 = *(_QWORD *)(v6 + 40 * v7 + 8);
    *(_QWORD *)(v6 + 8 * v8) = 0LL;
    *(_QWORD *)(v4 + 8) = v9;
    v10 = *(_QWORD *)(v6 + 40 * v7 + 16);
    *(_QWORD *)(v6 + 8 * v8 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = v10;
    v11 = *(_QWORD *)(v6 + 40 * v7 + 24);
    *(_QWORD *)(v6 + 8 * v8 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = v11;
    *(_QWORD *)(v6 + 8 * v8 + 24) = 0LL;
    result = *(unsigned int *)(v6 + 40 * v7 + 32);
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<StoredMessage>::_Reserve(a1);
      v4 = a1[1];
    }
    *(_QWORD *)v4 = *(_QWORD *)a2;
    v13 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(v4 + 8) = v13;
    v14 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = v14;
    v15 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = v15;
    *(_QWORD *)(a2 + 24) = 0LL;
    result = *(unsigned int *)(a2 + 32);
  }
  *(_DWORD *)(v4 + 32) = result;
  a1[1] += 40LL;
  return result;
}
