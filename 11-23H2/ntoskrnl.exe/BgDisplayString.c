/*
 * XREFs of BgDisplayString
 * Callers:
 *     BgkDrawText
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     BgpTxtDisplayString
 */

__int64 __fastcall BgDisplayString(__int64 a1)
{
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h]

  if ( KeGetCurrentIrql() > 2u )
  {
    return 3221225473LL;
  }
  BgpFwAcquireLock();
  if ( (dword_140C0E4B0 & 1) == 0 || (dword_140C0E4B0 & 0x100) != 0 )
  {
    v5 = -1073741823;
  }
  else if ( qword_140C0E560 && qword_140C0E578 )
  {
    v5 = BgpTxtDisplayString((__int64)qword_140C0E578, a1, v3, v4, v6);
  }
  else
  {
    v5 = -1073741670;
  }
  BgpFwReleaseLock();
  return v5;
}
