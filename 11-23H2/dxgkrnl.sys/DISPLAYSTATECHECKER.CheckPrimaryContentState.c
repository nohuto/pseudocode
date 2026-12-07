/*
 * XREFs of ?CheckPrimaryContentState@DISPLAYSTATECHECKER@@QEAAJXZ
 * Callers:
 *     DxgkCheckDisplayState
 * Callees:
 *     ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 *     ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 */

__int64 __fastcall DISPLAYSTATECHECKER::CheckPrimaryContentState(DISPLAYSTATECHECKER *this)
{
  unsigned int i; // ebx
  struct DISPLAYDIAGNOSTICADAPTERDATA *DisplayAdapterDiagData; // rax
  __int64 v4; // rdx
  struct DISPLAYDIAGNOSTICADAPTERDATA *v5; // rsi
  unsigned int v6; // edi
  VIDPNSOURCEINFO *v7; // rcx

  for ( i = 0; i < *((_DWORD *)this + 3522); ++i )
  {
    DisplayAdapterDiagData = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(this, i);
    v5 = DisplayAdapterDiagData;
    if ( DisplayAdapterDiagData )
    {
      v6 = 0;
      if ( *((_DWORD *)DisplayAdapterDiagData + 240) )
      {
        do
        {
          if ( v6 < 4 )
          {
            v7 = (struct DISPLAYDIAGNOSTICADAPTERDATA *)((char *)v5 + 224 * v6 + 64);
            if ( v7 )
            {
              VIDPNSOURCEINFO::CheckPrimaryContent(v7, v4);
            }
          }
          ++v6;
        }
        while ( v6 < *((_DWORD *)v5 + 240) );
      }
    }
  }
  return 0LL;
}
