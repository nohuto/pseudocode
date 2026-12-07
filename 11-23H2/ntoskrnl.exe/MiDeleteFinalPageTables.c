/*
 * XREFs of MiDeleteFinalPageTables
 * Callers:
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     KeFlushProcessTb
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteProcessShadow
 *     MiDeleteTopLevelPage
 *     MiDeleteVadBitmap
 *     MiDeleteVirtualAddresses
 *     MiUnlinkProcessFromSession
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiDeleteFinalPageTables(_KPROCESS *BugCheckParameter2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rdi
  struct _KTHREAD *CurrentThread; // r15
  int i; // r14d
  unsigned __int64 v6; // rsi
  ULONG_PTR BugCheckParameter4; // rax
  __int64 v8; // rcx
  bool v9; // zf
  __int64 result; // rax
  _OWORD v11[3]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+60h] [rbp-9h]
  _OWORD v13[3]; // [rsp+68h] [rbp-1h] BYREF

  v12 = 0LL;
  v2 = BugCheckParameter2->DirectoryTableBase >> 12;
  memset(v13, 0, sizeof(v13));
  v3 = 48 * v2;
  memset(v11, 0, sizeof(v11));
  CurrentThread = KeGetCurrentThread();
  KiStackAttachProcess(BugCheckParameter2, 0, (__int64)v13);
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      v6 = qword_140C65AF8;
      if ( !qword_140C65AF8 )
      {
        continue;
      }
    }
    else
    {
      v6 = 2147352576LL;
    }
    if ( MI_READ_PTE_LOCK_FREE(8 * ((v6 >> 39) & 0x1FF) - 0x90482413000LL) )
    {
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)BugCheckParameter2);
      MiDeleteVirtualAddresses(0LL, v6, v6, 0, v11);
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)BugCheckParameter2);
    }
  }
  MiDeleteVadBitmap(BugCheckParameter2);
  BugCheckParameter4 = *(_QWORD *)(v3 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL;
  if ( BugCheckParameter4 != 2 )
  {
    KeBugCheckEx(0x1Au, 0x3453uLL, (ULONG_PTR)BugCheckParameter2, 0xAAAAAAAAAAAAAAABuLL * (v3 >> 4), BugCheckParameter4);
  }
  MiDeleteProcessShadow((__int64)BugCheckParameter2, 1);
  KiUnstackDetachProcess((__int64 *)v13, 0);
  _interlockedbittestandset((volatile signed __int32 *)&BugCheckParameter2->632, 0xBu);
  MiUnlinkProcessFromSession((__int64)BugCheckParameter2);
  KeFlushProcessTb(BugCheckParameter2->DirectoryTableBase);
  v9 = (unsigned int)MiDeleteTopLevelPage(v8, BugCheckParameter2->DirectoryTableBase >> 12) == 3;
  result = *((_QWORD *)&v11[0] + 1);
  if ( v9 )
  {
    return *((_QWORD *)&v11[0] + 1) + 1LL;
  }
  return result;
}
