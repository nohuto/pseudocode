/*
 * XREFs of ?AudioSrvStatusChangedCallback@CAudioSrvMonitor@@SAXKPEAX@Z @ 0x180092AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAudioSrvMonitor::AudioSrvStatusChangedCallback(int a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  bool v3; // zf

  v2 = 4;
  if ( a1 != 8 )
    v2 = 1;
  v3 = a2[16] == 0;
  *((_DWORD *)a2 + 5) = v2;
  if ( v3 )
    (***((void (__fastcall ****)(_QWORD, _QWORD))a2 + 1))(*((_QWORD *)a2 + 1), v2);
  else
    a2[16] = 0;
}
