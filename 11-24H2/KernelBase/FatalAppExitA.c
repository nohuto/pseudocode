/*
 * XREFs of FatalAppExitA @ 0x180190C30
 * Callers:
 *     <none>
 * Callees:
 *     FatalAppExitW @ 0x180190CC0 (FatalAppExitW.c)
 */

void __stdcall FatalAppExitA(UINT uAction, LPCSTR lpMessageText)
{
  struct _TEB *v3; // rbx
  int inited; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v3 = NtCurrentTeb();
  inited = RtlInitAnsiStringEx(&DestinationString, lpMessageText);
  if ( inited < 0 )
    RtlRaiseStatus(inited);
  if ( RtlAnsiStringToUnicodeString(&v3->StaticUnicodeString, &DestinationString, 0) < 0 )
    RtlExitUserProcess(0);
  FatalAppExitW(uAction, v3->StaticUnicodeString.Buffer);
}
