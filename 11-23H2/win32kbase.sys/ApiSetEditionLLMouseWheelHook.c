/*
 * XREFs of ApiSetEditionLLMouseWheelHook
 * Callers:
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionLLMouseWheelHook(__int64 a1, unsigned int a2, __int64 *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 v9; // xmm0_8
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]

  v4 = 0;
  if ( qword_1C028E378 )
  {
    if ( (int)qword_1C028E378() >= 0 )
    {
      v9 = *a3;
      if ( qword_1C028E380 )
      {
        v12 = *((_DWORD *)a3 + 2);
        v11 = v9;
        return (unsigned int)qword_1C028E380(a1, a2, &v11, a4);
      }
    }
  }
  return v4;
}
