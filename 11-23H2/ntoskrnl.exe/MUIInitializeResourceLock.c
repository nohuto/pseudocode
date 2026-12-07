/*
 * XREFs of MUIInitializeResourceLock
 * Callers:
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 * Callees:
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 __fastcall MUIInitializeResourceLock(volatile signed __int64 *a1)
{
  _ERESOURCE *Pool2; // rax
  _ERESOURCE *v3; // rbx
  unsigned int v4; // edi

  if ( a1 )
  {
    if ( *a1 )
    {
      return 0;
    }
    else
    {
      Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'muiP');
      v3 = Pool2;
      if ( Pool2 )
      {
        v4 = ExInitializeResourceLite(Pool2);
        if ( (v4 & 0xC0000000) == 0xC0000000 )
        {
          goto LABEL_11;
        }
        if ( _InterlockedCompareExchange64(a1, (signed __int64)v3, 0LL) )
        {
          ExDeleteResourceLite(v3);
        }
        else
        {
          v3 = 0LL;
        }
        v4 = 0;
        if ( v3 )
        {
LABEL_11:
          ExFreePoolWithTag(v3, 0);
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
