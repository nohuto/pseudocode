/*
 * XREFs of ?IsShellManaged@CWindowData@@QEBA_NXZ
 * Callers:
 *     ?HasNonTrivialRepresentation@CWindowData@@QEBA_NXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     <none>
 */

bool __fastcall CWindowData::IsShellManaged(CWindowData *this)
{
  bool result; // al

  result = *((_BYTE *)this + 676) >> 7;
  if ( *((char *)this + 676) < 0 )
  {
    return GetPropW(*((HWND *)this + 5), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow") == 0LL;
  }
  return result;
}
