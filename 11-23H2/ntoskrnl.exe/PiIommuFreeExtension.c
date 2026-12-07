/*
 * XREFs of PiIommuFreeExtension
 * Callers:
 *     PiIommuAllocateExtension
 *     PipDmgDestroyIommuExtension
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 */

void __fastcall PiIommuFreeExtension(ULONG_PTR BugCheckParameter2)
{
  void *v2; // rcx

  if ( (*(_BYTE *)(BugCheckParameter2 + 16) & 2) != 0 )
  {
    KeBugCheckEx(0xCAu, 0x11uLL, BugCheckParameter2, *(unsigned __int16 *)(BugCheckParameter2 + 16), 0x1001uLL);
  }
  v2 = *(void **)BugCheckParameter2;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'dpnP');
    *(_QWORD *)BugCheckParameter2 = 0LL;
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 'dpnP');
}
