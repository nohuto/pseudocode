/*
 * XREFs of ResetFileClassIcon @ 0x1804BBFB8
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802C644C (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x18001E87C (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18002237C (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall ResetFileClassIcon(int a1)
{
  RTL_SRWLOCK *v2; // rax
  __int64 v3; // rdx
  CByteHashTable **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64, __int64); // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  if ( VerifyFileClassTableIsCurrent() )
  {
    v2 = (RTL_SRWLOCK *)((__int64 (*)(void))Global_WindowsStorage_Untyped_FileClassSRWLock)();
    AcquireSRWLockExclusive(v2);
    v8 = lambda_fef90173d5de2cf8aed46927e0d68cf7_::_lambda_invoker_cdecl_;
    v9 = a1 + 1;
    v4 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v9, v3);
    CByteHashTable::EnumCallback(
      *v4,
      (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CHashTableOfStructs<FILECLASSENTRY>::s_EnumCallback,
      &v8);
    v7 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v6, v5);
    ReleaseSRWLockExclusive(v7);
  }
}
