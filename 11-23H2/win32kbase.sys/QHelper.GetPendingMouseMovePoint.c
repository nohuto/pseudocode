/*
 * XREFs of ?GetPendingMouseMovePoint@QHelper@@YA?AUtagLOGICALPOINT@@AEBVCInputDest@@@Z
 * Callers:
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall QHelper::GetPendingMouseMovePoint(__int64 a1, __int64 a2)
{
  __int64 Queue; // rdi
  int v4; // eax
  int v5; // ecx

  Queue = CInputDest::GetQueue(a2, 2);
  if ( Queue && qword_1C028E108 && (unsigned int)qword_1C028E108() )
  {
    v4 = *(_DWORD *)(Queue + 200);
    *(_QWORD *)a1 = *(_QWORD *)(Queue + 192);
    *(_DWORD *)(a1 + 8) = v4;
  }
  else
  {
    v5 = *((_DWORD *)gpsi + 1241);
    *(_DWORD *)a1 = *((_DWORD *)gpsi + 1240);
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)(a1 + 8) = 18;
  }
  return a1;
}
