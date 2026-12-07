/*
 * XREFs of ?IsPTPAllowedOnThread@@YAHPEAUtagTHREADINFO@@I_K@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 *     GetPTPShellListener
 *     IsTouchpadPointerInputMessage
 */

__int64 __fastcall IsPTPAllowedOnThread(struct tagTHREADINFO *a1, int a2, __int64 a3)
{
  __int16 v3; // si
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v3 = a3;
  v6 = *((_WORD *)a1 + 641) & 1;
  if ( !v6 && (unsigned int)IsPointerMessageTouchpad(a1, 0LL, a3) && IsTouchpadPointerInputMessage(a2) )
  {
    v6 = 0;
    if ( FindThreadPointerData((struct _LIST_ENTRY *)a1 + 71, v3) )
    {
      v8 = GetPTPShellListener() ? *(_QWORD *)GetPTPShellListener() : 0LL;
      if ( *(_QWORD *)(v7 + 40) == v8 )
      {
        return 1;
      }
    }
  }
  return v6;
}
