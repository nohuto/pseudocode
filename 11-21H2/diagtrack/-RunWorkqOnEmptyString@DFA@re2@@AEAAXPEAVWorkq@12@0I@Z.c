/*
 * XREFs of ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x180298528
 * Callers:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802980C8 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180297884 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 */

void __fastcall re2::DFA::RunWorkqOnEmptyString(
        re2::DFA *this,
        struct re2::DFA::Workq *a2,
        struct re2::DFA::Workq *a3,
        int a4)
{
  int *v7; // rbx
  int v9; // r8d

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 12) = *((_DWORD *)a3 + 10);
  v7 = (int *)*((_QWORD *)a2 + 4);
  if ( v7 != &v7[*(int *)a2] )
  {
    do
    {
      v9 = *v7;
      if ( *v7 >= *((_DWORD *)a2 + 10) )
        v9 = -1;
      re2::DFA::AddToQueue(this, a3, v9, a4);
      ++v7;
    }
    while ( v7 != (int *)(*((_QWORD *)a2 + 4) + 4LL * *(int *)a2) );
  }
}
