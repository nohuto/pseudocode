/*
 * XREFs of C2Idle
 * Callers:
 *     <none>
 * Callees:
 *     IssueVerw
 *     ReadGenAddr
 *     WriteGenAddr
 */

unsigned __int64 __fastcall C2Idle(__int64 a1, int a2)
{
  int GenAddr; // eax
  int v5; // eax
  unsigned __int64 result; // rax

  if ( _InterlockedExchange(&ProcBmRldSet, 0) == 1 )
  {
    GenAddr = ReadGenAddr((__int64)&dword_14001558C);
    WriteGenAddr((unsigned __int8 *)&dword_14001558C, GenAddr & 0xFFFFFFFD);
    if ( qword_14001559C )
    {
      v5 = ReadGenAddr((__int64)&dword_140015598);
      WriteGenAddr((unsigned __int8 *)&dword_140015598, v5 & 0xFFFFFFFD);
    }
  }
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( HIWORD(a2) )
  {
    IssueVerw(SHIWORD(a2));
  }
  result = ReadGenAddr(a1);
  if ( (_WORD)a2 )
  {
    result = (unsigned __int16)a2;
    __writemsr(0x48u, (unsigned __int16)a2);
  }
  else
  {
    _mm_lfence();
  }
  return result;
}
