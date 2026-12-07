/*
 * XREFs of ApiSetEditionLLMouseButtonHook
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionLLMouseButtonHook(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v10; // xmm0_8
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]

  v5 = 0;
  if ( qword_1C028E388 )
  {
    if ( (int)qword_1C028E388() >= 0 )
    {
      v10 = *a4;
      if ( qword_1C028E390 )
      {
        v13 = *((_DWORD *)a4 + 2);
        v12 = v10;
        return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64 *, int))qword_1C028E390)(
                               a1,
                               a2,
                               a3,
                               &v12,
                               a5);
      }
    }
  }
  return v5;
}
