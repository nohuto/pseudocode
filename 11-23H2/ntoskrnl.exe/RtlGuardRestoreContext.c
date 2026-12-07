/*
 * XREFs of RtlGuardRestoreContext
 * Callers:
 *     RtlUnwindEx
 * Callees:
 *     bsearch_s
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlFailFast2
 *     RtlGuardCheckLongJumpTarget
 *     RtlpControlFlowGuardEnforced
 *     RtlPcToFileHeader
 *     RtlRestoreContext
 */

void __fastcall RtlGuardRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord, BOOL *a3)
{
  void *Rip; // rsi
  PVOID v6; // rdi
  _DWORD *Config; // rax
  const void **v8; // rdx
  rsize_t v9; // r8
  unsigned int v10; // eax
  int Key; // [rsp+58h] [rbp+10h] BYREF
  PVOID BaseOfImage; // [rsp+60h] [rbp+18h] BYREF

  if ( ExceptionRecord )
  {
    if ( ExceptionRecord->ExceptionCode == -2147483610 )
    {
      if ( !(_BYTE)KiKernelCetEnabled )
      {
        RtlGuardCheckLongJumpTarget(
          *(PVOID *)(ExceptionRecord->ExceptionInformation[0] + 80),
          (BOOL)ExceptionRecord,
          a3);
      }
    }
    else if ( ExceptionRecord->ExceptionCode == -1073741785 && !(_BYTE)KiKernelCetEnabled )
    {
      Rip = (void *)ContextRecord->Rip;
      BaseOfImage = 0LL;
      if ( (unsigned int)RtlpControlFlowGuardEnforced() )
      {
        RtlPcToFileHeader(Rip, &BaseOfImage);
        v6 = BaseOfImage;
        if ( BaseOfImage )
        {
          Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage);
          v8 = (const void **)Config;
          if ( Config )
          {
            if ( *Config >= 0x118u && (Config[36] & 0x400000) != 0 && *((_QWORD *)Config + 33) > (unsigned __int64)v6 )
            {
              Key = (_DWORD)Rip - (_DWORD)v6;
              v9 = *((_QWORD *)Config + 34);
              v10 = (Config[36] >> 28) + 4;
              if ( !v9 || !bsearch_s(&Key, v8[33], v9, v10, RtlpTargetCompare, 0LL) )
              {
                RtlFailFast2(0x26u, (__int64)Rip);
              }
            }
          }
        }
      }
    }
  }
  RtlRestoreContext(ContextRecord, ExceptionRecord);
}
