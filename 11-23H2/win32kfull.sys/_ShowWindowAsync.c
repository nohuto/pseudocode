/*
 * XREFs of ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 * Callers:
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     NtUserShowWindowAsync
 *     xxxSetWindowPlacement
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall _ShowWindowAsync(struct tagTHREADINFO **a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  return PostEventMessageEx(
           a1[2],
           *((struct tagQ **)a1[2] + 55),
           1u,
           (struct tagWND *)a1,
           a2,
           a4,
           a3 | (unsigned __int64)(gdwPUDFlags & 0x10000),
           0LL);
}
