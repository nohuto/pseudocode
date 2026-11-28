/*
 * XREFs of DestroyHashItemTableCallback @ 0x1802483D0
 * Callers:
 *     ??1CIconCache@@AEAA@XZ @ 0x18031EA34 (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     EnumHashItems @ 0x18024849C (EnumHashItems.c)
 */

void __fastcall DestroyHashItemTableCallback(void **hMem)
{
  __int64 v2; // rdx
  void *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = 0LL;
  v4[1] = 0LL;
  EnterCriticalSection(&g_csHashTable);
  if ( hMem && (v3 = *hMem) != 0LL || ::hMem && (v3 = *(void **)::hMem, hMem = (void **)::hMem, ::hMem = 0LL, v3) )
  {
    EnumHashItems(hMem, v2, v4);
    LocalFree(v3);
  }
  if ( hMem )
    LocalFree(hMem);
  LeaveCriticalSection(&g_csHashTable);
}
