/*
 * XREFs of BasepCopyFileCallback @ 0x18004FF10
 * Callers:
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004F270 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopySecurityInformation @ 0x18004F774 (BasepCopySecurityInformation.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x1800AFF8C (BasepCopyCompression.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1801263F4 (BasepCopySetContextAndCheckCallback.c)
 *     BasepOpenRestartableFile @ 0x1801273D4 (BasepOpenRestartableFile.c)
 * Callees:
 *     BasepCopyFileCallbackOld @ 0x1800AF14C (BasepCopyFileCallbackOld.c)
 */

__int64 __fastcall BasepCopyFileCallback(unsigned int a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  unsigned int v5; // ecx
  _DWORD *i; // rdx
  int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = a1;
  result = 1LL;
  if ( a2 )
  {
    v5 = 0;
    for ( i = CallbackMapTable; *i != (_DWORD)v3; i += 5 )
    {
      if ( ++v5 >= 0x15 )
        return result;
    }
    if ( *(_QWORD *)(a2 + 144) && CallbackMapTable[5 * v5 + 3] )
    {
      v7 = CallbackMapTable[5 * v5 + 4];
      v8 = *(unsigned int *)(a2 + 24);
      v9 = *(unsigned int *)(a2 + 20);
      *(_DWORD *)(a2 + 28) = v7;
      return BasepCopyFileCallbackOld(v9, v8, a2);
    }
    else if ( *(_QWORD *)(a2 + 152) )
    {
      if ( CallbackMapTable[5 * v5 + 1] )
      {
        *(_DWORD *)(a2 + 52) = CallbackMapTable[5 * v5 + 2];
        return BasepCopyFileCallbackNew(a2, v5, v3, 0LL);
      }
    }
  }
  return result;
}
