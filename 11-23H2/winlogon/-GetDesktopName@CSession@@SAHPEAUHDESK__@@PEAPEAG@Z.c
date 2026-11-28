/*
 * XREFs of ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140039FF4
 * Callers:
 *     _lambda_98887b0312f75a4da1aee871a7ce0ce4_::operator() @ 0x14005454C (_lambda_98887b0312f75a4da1aee871a7ce0ce4_--operator().c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 */

__int64 __fastcall CSession::GetDesktopName(HDESK hObj, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v5; // rax
  DWORD nLength; // [rsp+48h] [rbp+10h] BYREF
  DWORD nLengthNeeded; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  nLength = 0;
  *a2 = 0LL;
  GetUserObjectInformationW(hObj, 2, 0LL, 0, &nLength);
  if ( nLength )
  {
    v5 = (unsigned __int16 *)WLAlloc(nLength);
    *a2 = v5;
    if ( v5 && GetUserObjectInformationW(hObj, 2, v5, nLength, &nLengthNeeded) )
    {
      return 1;
    }
    else if ( *a2 )
    {
      UHHeapFree((void **)a2);
    }
  }
  return v2;
}
