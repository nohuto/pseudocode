/*
 * XREFs of _CompareDisplayMode
 * Callers:
 *     ?SearchIndexdModeList@MODE_UNION_LIST@@AEAAPEAU_D3DKMT_DISPLAYMODE@@AEBU2@AEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareDisplayMode(struct _D3DKMT_DISPLAYMODE *a1, int *a2)
{
  unsigned __int32 Width; // eax
  int v3; // r8d
  D3DDDI_ROTATION DisplayOrientation; // eax
  int v6; // ecx

  Width = a1->Width;
  v3 = *a2;
  if ( a1->Width != *a2 )
  {
    return Width - v3;
  }
  Width = a1->Height;
  v3 = a2[1];
  if ( Width != v3 )
  {
    return Width - v3;
  }
  Width = a1->Format;
  v3 = a2[2];
  if ( Width != v3 )
  {
    return Width - v3;
  }
  Width = (*((_DWORD *)&a1->Flags + 1) >> 4) & 1;
  v3 = ((unsigned int)a2[10] >> 4) & 1;
  if ( Width != v3 )
  {
    return Width - v3;
  }
  Width = a1->IntegerRefreshRate;
  v3 = a2[3];
  if ( Width != v3 )
  {
    return Width - v3;
  }
  Width = a1->ScanLineOrdering;
  v3 = a2[6];
  if ( Width != v3 )
  {
    return Width - v3;
  }
  Width = a1->DisplayFixedOutput;
  v3 = a2[8];
  if ( Width != v3 )
  {
    return Width - v3;
  }
  DisplayOrientation = a1->DisplayOrientation;
  v6 = a2[7];
  if ( DisplayOrientation == v6 )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)(DisplayOrientation - v6);
  }
}
