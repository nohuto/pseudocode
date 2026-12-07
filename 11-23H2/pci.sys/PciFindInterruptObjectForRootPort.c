/*
 * XREFs of PciFindInterruptObjectForRootPort
 * Callers:
 *     PciSynchronizedUnlinkDeviceFromParent
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindInterruptObjectForRootPort(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 144);
  v2 = 0LL;
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 104);
      if ( v3 && !*(_QWORD *)(v3 + 144) )
      {
        break;
      }
      v1 = *(_QWORD *)(v1 + 104);
    }
    while ( v3 );
    if ( v1 )
    {
      v4 = *(_QWORD *)(v1 + 144);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 992);
        if ( v5 )
        {
          if ( *(_BYTE *)(v5 + 1856) )
          {
            if ( *(_DWORD *)(v5 + 1860) == 2 )
            {
              return *(_QWORD *)(v5 + 1912);
            }
            if ( *(_DWORD *)(v5 + 1860) != 3 )
            {
              return v2;
            }
            v6 = *(_QWORD *)(v5 + 1912);
            if ( *(_DWORD *)(v6 + 4) == 1 )
            {
              return *(_QWORD *)(v6 + 24);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
