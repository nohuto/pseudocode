/*
 * XREFs of ResetFileClassIcon
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ
 *     __security_check_cookie
 */

void __fastcall ResetFileClassIcon(__int64 a1, __int64 a2)
{
  int v2; // ebx
  RTL_SRWLOCK *v3; // rax
  __int64 v4; // rdx
  CByteHashTable **v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rax
  __int64 (__fastcall *v9)(); // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  v2 = a1;
  if ( VerifyFileClassTableIsCurrent(a1, a2) )
  {
    v3 = (RTL_SRWLOCK *)((__int64 (*)(void))Global_WindowsStorage_Untyped_FileClassSRWLock)();
    AcquireSRWLockExclusive(v3);
    v9 = lambda_fef90173d5de2cf8aed46927e0d68cf7_::_lambda_invoker_cdecl_;
    v10 = v2 + 1;
    v5 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v10, v4);
    CByteHashTable::EnumCallback(
      *v5,
      (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CHashTableOfStructs<FILECLASSENTRY>::s_EnumCallback,
      &v9);
    v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v7, v6);
    ReleaseSRWLockExclusive(v8);
  }
}
