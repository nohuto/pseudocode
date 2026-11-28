/*
 * XREFs of ?Contains@CharClass@re2@@QEAA_NH@Z @ 0x18028AA70
 * Callers:
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x18029EE60 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::CharClass::Contains(re2::CharClass *this)
{
  __int64 v1; // r9
  int v2; // r8d
  int v3; // eax

  v1 = *((_QWORD *)this + 1);
  v2 = *((_DWORD *)this + 4);
  while ( v2 > 0 )
  {
    v3 = v2 / 2;
    if ( *(int *)(v1 + 8LL * (v2 / 2) + 4) >= 65534 )
    {
      if ( *(int *)(v1 + 8LL * v3) <= 65534 )
        return 1;
      v2 /= 2;
    }
    else
    {
      v2 += -1 - v3;
      v1 += 8LL * (v3 + 1);
    }
  }
  return 0;
}
