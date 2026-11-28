/*
 * XREFs of ?StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z @ 0x1802D533C
 * Callers:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802D4AA0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1802D4290 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?mark@Workq@DFA@re2@@QEAAXXZ @ 0x1802D597C (-mark@Workq@DFA@re2@@QEAAXXZ.c)
 */

void __fastcall re2::DFA::StateToWorkq(re2::DFA *this, struct re2::DFA::State *a2, struct re2::DFA::Workq *a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v8; // rdi
  int v9; // r8d

  v3 = *((_DWORD *)a3 + 10);
  v4 = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 12) = v3;
  if ( *((int *)a2 + 2) > 0 )
  {
    v8 = 0LL;
    do
    {
      v9 = *(_DWORD *)(v8 + *(_QWORD *)a2);
      if ( v9 == -1 )
      {
        re2::DFA::Workq::mark(a3);
      }
      else
      {
        if ( v9 == -2 )
          return;
        re2::DFA::AddToQueue(this, a3, v9, *((unsigned __int8 *)a2 + 12));
      }
      ++v4;
      v8 += 4LL;
    }
    while ( v4 < *((_DWORD *)a2 + 2) );
  }
}
