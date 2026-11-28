/*
 * XREFs of ValidateAppExecutionAliasRedirectPackageIdentity @ 0x18017741C
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateAppExecutionAliasRedirectPackageIdentity(void *a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  wchar_t *i; // rcx
  wchar_t *v5; // rax
  ULONG ReturnedLength; // [rsp+30h] [rbp-B8h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-B0h] BYREF
  _WORD Buffer[72]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = LdrQueryImageFileKeyOption(a1, L"AppExecutionAliasRedirectPackages", 1u, Buffer, 0x82u, &ReturnedLength);
  Buffer[64] = 0;
  if ( v3 >= 0 )
  {
    if ( ReturnedLength >= 4 )
    {
      if ( Buffer[0] == 42 && !Buffer[1] )
      {
        return 0;
      }
      else
      {
        v3 = -1073741790;
        Context = 0LL;
        for ( i = Buffer; ; i = 0LL )
        {
          v5 = wcstok_s(i, L";", &Context);
          if ( !v5 )
            break;
          if ( CompareStringOrdinal(v5, -1, *(LPCWCH *)(a2 + 40), -1, 1) == 2 )
            return 0;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741790;
    }
  }
  return (unsigned int)v3;
}
