/*
 * XREFs of SetThreadIdealProcessor @ 0x1800AF140
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall SetThreadIdealProcessor(HANDLE hThread, DWORD dwIdealProcessor)
{
  NTSTATUS v2; // eax
  DWORD v3; // ebx
  DWORD ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = dwIdealProcessor;
  v2 = NtSetInformationThread(hThread, ThreadIdealProcessor, &ThreadInformation, 4u);
  if ( v2 >= 0 )
    return v2;
  v3 = -1;
  sub_18002BF60(v2);
  return v3;
}
