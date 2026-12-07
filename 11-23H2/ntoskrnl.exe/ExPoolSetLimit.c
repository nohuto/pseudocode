/*
 * XREFs of ExPoolSetLimit
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTrackTableInsertLimit
 *     ExSystemExceptionFilter
 *     memmove
 *     RtlRunOnceExecuteOnce
 *     RtlULongLongMult
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExPoolSetLimit(void *Src, size_t Size, KPROCESSOR_MODE PreviousMode)
{
  _DWORD *v5; // rdi
  int inserted; // ebx
  _DWORD *Pool2; // rax
  int v8; // eax
  unsigned __int64 v9; // r8
  _BYTE *v10; // rcx
  int v11; // eax
  __int64 v12; // r9
  _BYTE *v13; // rdx
  ULONGLONG pullResult; // [rsp+58h] [rbp+20h] BYREF

  pullResult = 0LL;
  v5 = 0LL;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
  {
    inserted = -1073741727;
    goto LABEL_27;
  }
  if ( Size < 0x38 )
  {
    goto LABEL_5;
  }
  inserted = RtlRunOnceExecuteOnce(&ExpPlInitOnceVar, ExpPlRunOnceInit, 0LL, 0LL);
  if ( inserted >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Size, 'looP');
    v5 = Pool2;
    if ( !Pool2 )
    {
      inserted = -1073741670;
      goto LABEL_27;
    }
    memmove(Pool2, Src, Size);
    if ( *v5 != 1 )
    {
      goto LABEL_10;
    }
    v8 = v5[1];
    if ( !v8 )
    {
      goto LABEL_10;
    }
    inserted = RtlULongLongMult((unsigned int)(v8 - 1), 0x30uLL, &pullResult);
    if ( inserted < 0 )
    {
      goto LABEL_27;
    }
    if ( pullResult >= 0xFFFFFFFFFFFFFFC8uLL )
    {
      inserted = -1073741675;
      goto LABEL_27;
    }
    if ( pullResult + 56 > Size )
    {
LABEL_5:
      inserted = -1073741820;
      goto LABEL_27;
    }
    v9 = 0LL;
    if ( v5[1] )
    {
      v10 = v5 + 4;
LABEL_18:
      v11 = *((_DWORD *)v10 - 2);
      if ( v11 != 1819242320 && v11 )
      {
        v12 = 0LL;
        v13 = v10;
        while ( (*v13 & 0xF) == 0 && (v13[8] & 0xF) == 0 )
        {
          ++v12;
          v13 += 16;
          if ( v12 >= 2 )
          {
            ++v9;
            v10 += 48;
            if ( v9 < (unsigned int)v5[1] )
            {
              goto LABEL_18;
            }
            goto LABEL_25;
          }
        }
      }
LABEL_10:
      inserted = -1073741811;
      goto LABEL_27;
    }
LABEL_25:
    inserted = ExpTrackTableInsertLimit((__int64)v5);
    if ( inserted >= 0 )
    {
      inserted = 0;
    }
  }
LABEL_27:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)inserted;
}
