/*
 * XREFs of KiTpReadImageData
 * Callers:
 *     KiTpSetupCompletion
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 */

__int64 __fastcall KiTpReadImageData(_KPROCESS *a1, char a2, const void *a3, void *a4, unsigned int Size)
{
  unsigned __int64 v9; // r8
  _OWORD v11[3]; // [rsp+30h] [rbp-58h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( a1 )
  {
    KiStackAttachProcess(a1, 0, (__int64)v11);
  }
  if ( a2 )
  {
    if ( Size )
    {
      v9 = (unsigned __int64)a3 + Size;
      if ( v9 > 0x7FFFFFFF0000LL || v9 < (unsigned __int64)a3 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  memmove(a4, a3, Size);
  if ( a1 )
  {
    KiUnstackDetachProcess((__int64 *)v11, 0);
  }
  return 0LL;
}
