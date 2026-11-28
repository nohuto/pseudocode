/*
 * XREFs of CheckForPackageRequiringLookaside @ 0x18007AEDC
 * Callers:
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 * Callees:
 *     <none>
 */

char __fastcall CheckForPackageRequiringLookaside(_UNICODE_STRING *a1)
{
  _OBJECT_ATTRIBUTES v2; // [rsp+20h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  Handle = 0LL;
  v2.RootDirectory = 0LL;
  v2.ObjectName = a1;
  v2.Length = 48;
  *(_OWORD *)&v2.SecurityDescriptor = 0LL;
  v2.Attributes = 64;
  if ( NtOpenKey(&Handle, 0x80000100, &v2) < 0 )
    return 0;
  NtClose(Handle);
  return 1;
}
