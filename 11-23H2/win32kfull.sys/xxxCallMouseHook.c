/*
 * XREFs of xxxCallMouseHook
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     PhkFirstValid
 */

_BOOL8 __fastcall xxxCallMouseHook(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v5; // ebx
  struct tagHOOK *Valid; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  v5 = a3 == 0 ? 3 : 0;
  Valid = (struct tagHOOK *)PhkFirstValid(gptiCurrent, 7LL);
  return xxxCallHook2(Valid, v5, a1, a2, &v8, 0) != 0;
}
