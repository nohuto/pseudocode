/*
 * XREFs of sub_1C0028C50 @ 0x1C0028C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 */

void __fastcall sub_1C0028C50(_QWORD *IoObject, __int64 *Context, PIO_WORKITEM IoWorkItem)
{
  ULONG_PTR v3; // rbx

  v3 = IoObject[8];
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  _InterlockedExchange((volatile __int32 *)(v3 + 5016), 0);
  sub_1C00289F4((__int64)IoObject, Context, 1);
}
