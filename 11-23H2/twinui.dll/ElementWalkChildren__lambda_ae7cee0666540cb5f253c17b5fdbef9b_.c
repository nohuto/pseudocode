/*
 * XREFs of ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rdi
  __int64 v3; // r8
  _QWORD *v4; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v5 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, (__int64)&v5);
  if ( Children )
  {
    while ( v1 < (*Children & 0xFFFFFFFu) )
    {
      v4 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
      {
        v4 = (_QWORD *)*v4;
      }
      LOBYTE(v3) = 1;
      DUIStopPVLAnimation(v4[v1++], 2LL, v3);
    }
  }
  CValuePtr::Release((CValuePtr *)&v5);
}
