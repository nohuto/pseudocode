/*
 * XREFs of CmpRebuildKcbCacheFromNode
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpCreateChild
 *     CmpCreateTombstone
 *     CmpDoParseKey
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpRebuildKcbCache
 * Callees:
 *     CmpAssignSecurityToKcb
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCleanUpSubKeyInfo
 */

char __fastcall CmpRebuildKcbCacheFromNode(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3, char a4)
{
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  __int16 v11; // ax
  ULONG_PTR v12; // rdx

  *(_BYTE *)(BugCheckParameter3 + 65) = *(_BYTE *)(a2 + 13) & 3;
  CmpCleanUpSubKeyInfo(BugCheckParameter3, 1);
  v8 = *(_DWORD *)(BugCheckParameter3 + 184);
  if ( (v8 & 0x400000) == 0 )
  {
    if ( a4 )
    {
      CmpCleanUpKcbCachedSymlink(BugCheckParameter3, a3);
      v8 = *(_DWORD *)(BugCheckParameter3 + 184);
    }
    v9 = *(_DWORD *)(a2 + 40);
    *(_DWORD *)(BugCheckParameter3 + 96) = *(_DWORD *)(a2 + 36);
    *(_DWORD *)(BugCheckParameter3 + 100) = v9;
  }
  *(_QWORD *)(BugCheckParameter3 + 168) = *(_QWORD *)(a2 + 4);
  *(_WORD *)(BugCheckParameter3 + 176) = *(_WORD *)(a2 + 52);
  *(_WORD *)(BugCheckParameter3 + 178) = *(_WORD *)(a2 + 60);
  *(_DWORD *)(BugCheckParameter3 + 180) = *(_DWORD *)(a2 + 64);
  v10 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)*(_WORD *)(a2 + 54)) & 0xF;
  *(_DWORD *)(BugCheckParameter3 + 184) = v10;
  *(_DWORD *)(BugCheckParameter3 + 184) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)*(_WORD *)(a2 + 54)) & 0xF0;
  *(_BYTE *)(BugCheckParameter3 + 185) = *(_BYTE *)(a2 + 55);
  v11 = *(_WORD *)(a2 + 2);
  *(_WORD *)(BugCheckParameter3 + 186) = v11;
  v12 = *(unsigned int *)(a2 + 44);
  if ( (_DWORD)v12 == -1 )
  {
    *(_QWORD *)(BugCheckParameter3 + 88) = 0LL;
  }
  else
  {
    LOBYTE(v11) = CmpAssignSecurityToKcb(BugCheckParameter3, v12, 0LL, 0, 0);
  }
  return v11;
}
