/*
 * XREFs of C3Idle
 * Callers:
 *     <none>
 * Callees:
 *     IssueVerw
 *     ReadGenAddr
 *     WriteGenAddr
 */

void __fastcall C3Idle(__int64 a1, int a2)
{
  unsigned int GenAddr; // eax
  unsigned int v5; // eax
  unsigned __int64 v6; // rdi

  _InterlockedExchange(&ProcBmRldSet, 1);
  GenAddr = ReadGenAddr((__int64)&dword_1C0012E1C);
  WriteGenAddr(&dword_1C0012E1C, GenAddr | 2LL);
  if ( qword_1C0012E2C )
  {
    v5 = ReadGenAddr((__int64)&dword_1C0012E28);
    WriteGenAddr(&dword_1C0012E28, v5 | 2LL);
  }
  v6 = (unsigned int)ReadGenAddr((__int64)&dword_1C0012E34);
  WriteGenAddr(&dword_1C0012E34, v6 | 1);
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( HIWORD(a2) )
  {
    IssueVerw(SHIWORD(a2));
  }
  ReadGenAddr(a1);
  WriteGenAddr(&dword_1C0012E34, v6);
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, (unsigned __int16)a2);
  }
  else
  {
    _mm_lfence();
  }
}
