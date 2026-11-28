/*
 * XREFs of UdpTlProviderIoControlCalloutRoutine @ 0x1C0159390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UdpTlProviderIoControlCalloutRoutine(_DWORD *Parameter)
{
  int v1; // eax

  if ( *(_DWORD *)(*(_QWORD *)Parameter + 16LL) == 8 )
  {
    v1 = 0;
    qword_1C0221800 = **(_QWORD **)(*(_QWORD *)Parameter + 24LL);
  }
  else
  {
    v1 = -1073741822;
  }
  Parameter[2] = v1;
}
