/*
 * XREFs of ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveMonitorManager::s_SortMonitorCallback(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  int v3; // eax

  if ( *((_BYTE *)p1 + 33) )
  {
    if ( *((_BYTE *)p2 + 33) )
    {
      v3 = p1[12] + (p1[14] - p1[12]) / 2 - (p2[14] - p2[12]) / 2 - p2[12];
      if ( !v3 )
      {
        return p1[13] + (p1[15] - p1[13]) / 2 - (p2[15] - p2[13]) / 2 - p2[13];
      }
    }
    else
    {
      LOBYTE(v3) = -1;
    }
  }
  else
  {
    LOBYTE(v3) = *((_BYTE *)p2 + 33) != 0;
  }
  return v3;
}
