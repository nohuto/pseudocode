/*
 * XREFs of GetErrorMode @ 0x18003DA80
 * Callers:
 *     SetErrorMode @ 0x18003DA10 (SetErrorMode.c)
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

UINT __stdcall GetErrorMode()
{
  int v0; // eax
  int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  v0 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDefaultHardErrorMode,
         &ProcessInformation,
         4u,
         0LL);
  if ( v0 < 0 )
  {
    sub_18002BF60(v0);
    return 0;
  }
  else if ( (ProcessInformation & 1) != 0 )
  {
    return ProcessInformation & 0xFFFFFFFE;
  }
  else
  {
    return ProcessInformation | 1;
  }
}
