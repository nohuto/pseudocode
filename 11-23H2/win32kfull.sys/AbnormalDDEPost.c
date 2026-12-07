/*
 * XREFs of ?AbnormalDDEPost@@YAKPEAUtagDDECONV@@K@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     _PostMessage
 */

__int64 __fastcall AbnormalDDEPost(struct tagDDECONV *a1, int a2)
{
  unsigned int v2; // ebx
  __int64 *v4; // rax
  __int64 v5; // r8

  v2 = 0;
  if ( (*((_DWORD *)a1 + 20) & 2) == 0 )
  {
    v4 = (__int64 *)*((_QWORD *)a1 + 5);
    v5 = 0LL;
    if ( v4 )
    {
      v5 = *v4;
    }
    PostMessage(*((_QWORD *)a1 + 6), 993LL, v5, 0LL);
  }
  LOBYTE(v2) = a2 == 993;
  return v2;
}
