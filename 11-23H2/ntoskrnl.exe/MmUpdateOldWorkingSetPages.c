/*
 * XREFs of MmUpdateOldWorkingSetPages
 * Callers:
 *     PfpDeprioritizeOldPagesInWs
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MiLockWorkingSetShared
 *     MiTbFlushType
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmUpdateOldWorkingSetPages(ULONG_PTR BugCheckParameter1, int a2, char a3)
{
  int v6; // r14d
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  _KPROCESS *v10; // rcx
  bool v11; // zf
  _QWORD v13[28]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v14[22]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v15[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  _DWORD v16[68]; // [rsp+1E0h] [rbp+E0h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v13, 0, 0xD8uLL);
  memset(v14, 0, sizeof(v14));
  memset(v16, 0, 0x108uLL);
  if ( KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)BugCheckParameter1 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v15);
  }
  v7 = v13[0];
  v8 = 0;
  if ( (a3 & 2) != 0 )
  {
    v7 = LODWORD(v13[0]) | 1;
    LODWORD(v13[0]) |= 1u;
  }
  if ( (a3 & 1) != 0 )
  {
    LODWORD(v13[0]) = v7 | 2;
  }
  HIDWORD(v13[4]) = 0;
  HIDWORD(v13[0]) = a2;
  v9 = MiTbFlushType(BugCheckParameter1 + 1664);
  v13[5] = 0LL;
  v13[6] = 0LL;
  v11 = (*(_BYTE *)(BugCheckParameter1 + 1848) & 7) == 0;
  LODWORD(v13[3]) = v9;
  WORD2(v13[3]) = 4;
  LODWORD(v13[4]) = 20;
  if ( v11 && *(_QWORD *)(BugCheckParameter1 + 2288) )
  {
    v16[1] = 32;
    v13[26] = v16;
  }
  v14[5] = -1LL;
  v14[21] = v13;
  v14[19] = MiUpdateOldPte;
  v14[20] = MiUpdateOldWorkingSetPagesTail;
  LODWORD(v14[0]) = 6;
  v14[3] = BugCheckParameter1 + 1664;
  BYTE5(v14[0]) = 6;
  HIBYTE(v14[0]) = MiLockWorkingSetShared(v10);
  if ( (*(_DWORD *)(BugCheckParameter1 + 1124) & 0x20) != 0 )
  {
    v8 = -1073741558;
  }
  else
  {
    v13[1] = *(_QWORD *)(BugCheckParameter1 + 1752);
    if ( v13[1] )
    {
      MiWalkPageTables((__int64)v14);
    }
  }
  MiUnlockWorkingSetShared(BugCheckParameter1 + 1664, HIBYTE(v14[0]));
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64 *)v15, 0);
  }
  return v8;
}
