/*
 * XREFs of BasepCopyFileCallback @ 0x1800D1DF0
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 *     BasepCopyCompression @ 0x1800D14E8 (BasepCopyCompression.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800D18A0 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopySecurityInformation @ 0x1800D4478 (BasepCopySecurityInformation.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x1801138A4 (BasepOpenRestartableFile.c)
 * Callees:
 *     BasepCopyFileCallbackNew @ 0x1800D2140 (BasepCopyFileCallbackNew.c)
 *     BasepCopyFileCallbackOld @ 0x1800D2414 (BasepCopyFileCallbackOld.c)
 */

__int64 __fastcall BasepCopyFileCallback(int a1, __int64 a2)
{
  unsigned int v4; // edx
  unsigned int i; // ecx
  __int64 v6; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx

  v4 = 1;
  if ( a2 )
  {
    for ( i = 0; ; ++i )
    {
      v6 = i;
      if ( i >= 0x15 )
        return v4;
      if ( CallbackMapTable[5 * i] == a1 )
        break;
    }
    if ( *(_QWORD *)(a2 + 144) && CallbackMapTable[5 * i + 3] )
    {
      v9 = *(unsigned int *)(a2 + 24);
      v10 = *(unsigned int *)(a2 + 20);
      *(_DWORD *)(a2 + 28) = CallbackMapTable[5 * v6 + 4];
      return (unsigned int)BasepCopyFileCallbackOld(v10, v9, a2);
    }
    if ( *(_QWORD *)(a2 + 152) && CallbackMapTable[5 * i + 1] )
    {
      *(_DWORD *)(a2 + 52) = CallbackMapTable[5 * i + 2];
      return (unsigned int)BasepCopyFileCallbackNew(a2, 1LL);
    }
  }
  return v4;
}
